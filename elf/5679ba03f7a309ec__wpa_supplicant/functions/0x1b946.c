// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_0001f824、FUN_0001a2f0、memmove、FUN_000204c8，使用字符串 "%s: addr=%02x:%02x:%02x:%02x:%02x:%02x mask=%…"，并访问全局量 LAB_0001b9b2，根据条件分支处理。
// 名称：FUN_0001b946
// 地址：0x1b946
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0001b946(undefined4 param_1,char *param_2,undefined4 *param_3,int *param_4,undefined4 param_5,
            char param_6,undefined1 param_7)

{
  char *__s;
  int iVar1;
  char *pcVar2;
  uint *__src;
  int iVar3;
  uint *__ptr;
  uint local_34;
  undefined4 local_30;
  uint local_2c;

  pcVar2 = param_2;
  iVar3 = 0;
  __ptr = (uint *)0x0;
  do {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      free((void *)*param_3);
      *param_3 = __ptr;
      *param_4 = iVar3;
      return 0;
    }
    do {
      __s = pcVar2;
      pcVar2 = __s + 1;
    } while (*__s == ' ');
    iVar1 = FUN_0001f824(__s,&local_34,(int)&local_30 + 2,param_7);
    if (iVar1 == 0) {
      iVar1 = iVar3 + 1;
      __src = (uint *)FUN_0001a2f0(__ptr,iVar1,0xc);
      if (__src == (uint *)0x0) goto LAB_0001b9b2;
      memmove(__src + 3,__src,iVar3 * 0xc);
      __src[1] = local_30;
      *__src = local_34;
      __src[2] = local_2c;
      FUN_000204c8(1,"%s: addr=%02x:%02x:%02x:%02x:%02x:%02x mask=%02x:%02x:%02x:%02x:%02x:%02x",
                   param_5,local_34 & 0xff,local_34 >> 8 & 0xff,local_34 >> 0x10 & 0xff,
                   local_34 >> 0x18,local_30 & 0xff,local_30 >> 8 & 0xff,local_30 >> 0x10 & 0xff,
                   local_30 >> 0x18,local_2c & 0xff,local_2c >> 8 & 0xff,local_2c >> 0x10 & 0xff,
                   local_2c >> 0x18);
    }
    else {
      if ((param_6 != '\0') || (iVar3 == 0)) {
        FUN_000204c8(5,"Line %d: Invalid %s address \'%s\'",param_1,param_5,param_2);
LAB_0001b9b2:
        free(__ptr);
        return 0xffffffff;
      }
      FUN_000204c8(3,"Line %d: Ignore likely truncated %s address \'%s\'",param_1,param_5,__s);
      iVar1 = iVar3;
      __src = __ptr;
    }
    pcVar2 = strchr(__s,0x20);
    iVar3 = iVar1;
    __ptr = __src;
  } while( true );
}
