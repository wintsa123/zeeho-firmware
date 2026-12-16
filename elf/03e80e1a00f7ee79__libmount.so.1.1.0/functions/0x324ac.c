// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strrchr、strncmp、__ctype_b_loc、__xstat64，使用字符串 "/dm-"，根据条件分支处理，读写参数对象字段。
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
