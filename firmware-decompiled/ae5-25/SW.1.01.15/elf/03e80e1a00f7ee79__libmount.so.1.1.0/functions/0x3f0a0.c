// 功能：功能未能确认；可见对 strrchr、strlen 的调用。
// 名称：FUN_0003f0a0
// 地址：0x3f0a0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0003f0a0(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char acStack_1010 [4096];

  iVar1 = FUN_0003dc54(param_1,acStack_1010,0xfff,0);
  if (-1 < iVar1) {
    acStack_1010[iVar1] = '\0';
    pcVar2 = strrchr(acStack_1010,0x2f);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2 + 1);
      if (sVar3 + 1 <= param_3) {
        memcpy(param_2,pcVar2 + 1,sVar3 + 1);
        while (pcVar2 = strchr(param_2,0x21), pcVar2 != (char *)0x0) {
          *pcVar2 = '/';
        }
        return param_2;
      }
    }
  }
  return (char *)0x0;
}
