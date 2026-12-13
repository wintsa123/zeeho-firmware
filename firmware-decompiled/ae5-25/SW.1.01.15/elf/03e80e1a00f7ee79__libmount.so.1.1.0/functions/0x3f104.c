// 功能：功能未能确认；可见对 snprintf、dirfd 的调用。
// 名称：FUN_0003f104
// 地址：0x3f104
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_0003f104(DIR *param_1,int param_2,char *param_3)

{
  char cVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  ushort **ppuVar4;
  ushort *puVar5;
  char *__s;
  char acStack_120 [268];

  if (*(byte *)(param_2 + 0x12) == 10 || (*(byte *)(param_2 + 0x12) & 0xfb) == 0) {
    if (param_3 == (char *)0x0) {
      snprintf(acStack_120,0x106,"%s/start",(char *)(param_2 + 0x13));
      iVar3 = dirfd(param_1);
      iVar3 = faccessat(iVar3,acStack_120,4,0);
      return (uint)(iVar3 == 0);
    }
    if (*param_3 == '/') {
      param_3 = strrchr(param_3,0x2f);
      if (param_3 == (char *)0x0) {
        return 0;
      }
      param_3 = param_3 + 1;
    }
    __s = (char *)(param_2 + 0x13);
    __n = strlen(param_3);
    sVar2 = strlen(__s);
    if ((__n < sVar2) && (iVar3 = strncmp(param_3,__s,__n), iVar3 == 0)) {
      cVar1 = __s[__n];
      if (cVar1 == 0x70) {
        ppuVar4 = __ctype_b_loc();
        puVar5 = *ppuVar4;
        if ((int)((uint)puVar5[__s[__n + 1]] << 0x14) < 0) {
          return 1;
        }
      }
      else {
        ppuVar4 = __ctype_b_loc();
        puVar5 = *ppuVar4;
      }
      return (puVar5[cVar1] & 0xfff) >> 0xb;
    }
  }
  return 0;
}
