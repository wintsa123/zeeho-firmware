// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4、FUN_000379e4、FUN_000379a8，使用字符串 "%s cannot use variables"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037930
// 地址：0x37930
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00037930(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  while( true ) {
    if (*param_2 == -0x79) {
      if (*(char *)(*(int *)*param_1 + 0x99) == '\0') {
        FUN_000355e4((int *)*param_1,"%s cannot use variables",param_1[4],0,param_4);
        return 1;
      }
      uVar2 = *(uint *)(param_2 + 4);
      *param_2 = 'e';
    }
    else {
      uVar2 = *(uint *)(param_2 + 4);
    }
    if ((uVar2 & 0x804000) != 0) break;
    if ((int)(uVar2 << 0x14) < 0) {
      iVar1 = FUN_000379e4(param_1,*(undefined4 *)(param_2 + 0x14));
    }
    else {
      iVar1 = FUN_000379a8();
    }
    if ((iVar1 != 0) || (iVar1 = FUN_00037930(param_1,*(undefined4 *)(param_2 + 0x10)), iVar1 != 0))
    {
      return 1;
    }
    param_2 = *(char **)(param_2 + 0xc);
    if (param_2 == (char *)0x0) {
      return 0;
    }
  }
  return 0;
}
