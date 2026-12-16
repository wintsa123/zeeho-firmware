// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 popen、builtin_strncpy、fread、ferror、strcat，使用字符串 "netstat -n | grep -E \':5000|:7000\' | grep E…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002156c
// 地址：0x2156c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002156c(char *param_1)

{
  FILE *__stream;
  size_t sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char local_24 [16];

  __stream = popen("netstat -n | grep -E \':5000|:7000\' | grep ESTABLISHED | grep tcp|awk \'{print $5}\' | cut -d: -f1-6"
                   ,"r");
  if (__stream == (FILE *)0x0) {
    uVar4 = 0;
  }
  else {
    builtin_strncpy(local_24,"%apple_usb0",0xc);
    sVar1 = fread(param_1,1,0x1d,__stream);
    iVar2 = ferror(__stream);
    if ((iVar2 == 0) && (sVar1 != 0)) {
      param_1[sVar1 - 1] = '\0';
      strcat(param_1,local_24);
      uVar4 = 0;
    }
    else {
      uVar4 = 0xffffffff;
      iVar2 = ferror(__stream);
      __android_log_print(6,"PlatformControlImpl","%s:%d fread error %d len %d\n",
                          "NET_GET_AppleAddr",0x546,iVar2,sVar1);
    }
    iVar2 = pclose(__stream);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      uVar4 = 0xffffffff;
      __android_log_print(6,"PlatformControlImpl","%s:%d pclose error %d\n","NET_GET_AppleAddr",
                          0x54e,*piVar3);
    }
  }
  return uVar4;
}
