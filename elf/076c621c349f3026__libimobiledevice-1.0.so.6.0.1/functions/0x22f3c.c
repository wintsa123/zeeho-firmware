// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、FUN_00023f78、strlen、free，使用字符串 "/var/lib"，并访问全局量 DAT_00027f50，根据条件分支处理。
// 名称：FUN_00022f3c
// 地址：0x22f3c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

char * FUN_00022f3c(void)

{
  char *__ptr;
  char *__s;
  size_t sVar1;
  undefined4 in_r3;
  char *pcVar2;

  __ptr = strdup("/var/lib");
  __s = (char *)FUN_00023f78(__ptr,&DAT_00027f50,"lockdown",0,in_r3);
  DAT_000394c0 = __s;
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), 0 < (int)(sVar1 - 1))) {
    pcVar2 = __s + sVar1;
    do {
      pcVar2 = pcVar2 + -1;
      if (*pcVar2 != '/') break;
      *pcVar2 = '\0';
    } while (pcVar2 != __s + 1);
  }
  free(__ptr);
  return __s;
}
