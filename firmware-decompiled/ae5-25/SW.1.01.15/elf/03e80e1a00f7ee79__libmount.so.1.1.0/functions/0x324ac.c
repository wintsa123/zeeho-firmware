// 功能：功能未能确认；可见对 strrchr、strncmp 的调用。
// 名称：FUN_000324ac
// 地址：0x324ac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000324ac(char *param_1,undefined4 *param_2)

{
  char *__s1;
  int iVar1;
  ushort **ppuVar2;
  undefined4 uVar3;
  stat64 sStack_78;

  __s1 = strrchr(param_1,0x2f);
  *param_2 = 0;
  if ((((__s1 == (char *)0x0) || (iVar1 = strncmp(__s1,"/dm-",4), iVar1 != 0)) ||
      (ppuVar2 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar2)[__s1[4]] << 0x14))) ||
     ((iVar1 = __xstat64(3,param_1,&sStack_78), iVar1 != 0 ||
      ((sStack_78.st_mode & 0xf000) != 0x6000)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *param_2 = __s1 + 1;
  }
  return uVar3;
}
