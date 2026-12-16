// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a9454，反编译提示：通过 *piVar1 + 0x88 处的函数指针间接调用。
// 名称：FUN_418a99d2
// 地址：0x418a99d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a99d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = (int *)FUN_418a9454();
                    /* WARNING: Could not recover jumptable at 0x418a99fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x88))(piVar1,param_2,param_3,param_4);
  return;
}
