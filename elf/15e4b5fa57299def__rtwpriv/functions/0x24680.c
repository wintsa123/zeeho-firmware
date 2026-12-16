// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024164、FUN_00024630、FUN_00024438，操作全局量 DAT_0003ef2c，根据条件分支处理，返回处理结果。
// 名称：FUN_00024680
// 地址：0x24680
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00024680(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_2;
  iVar1 = FUN_00024164();
  if (iVar1 == 0) {
    iVar1 = FUN_00024630(param_1,param_2,param_3);
    return iVar1;
  }
  iVar1 = iVar1 + DAT_0003ef2c * 0x1000;
  FUN_00024438(param_1,iVar1,param_2,1,param_3,uVar2);
  return iVar1;
}
