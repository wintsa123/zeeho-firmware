// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7e32c，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_3 + 8 处的函数指针间接调用。
// 名称：FUN_41b7e3ca
// 地址：0x41b7e3ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7e3ca(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_41b7e32c(param_2,param_1,*(int *)(param_3 + 0x40) + 0x24);
  if (iVar1 < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41b7e3ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 8))(iVar1,param_2,param_3);
  return;
}
