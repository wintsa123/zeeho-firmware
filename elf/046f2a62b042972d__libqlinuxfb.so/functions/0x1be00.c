// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::handle。
// 名称：FUN_0001be00
// 地址：0x1be00
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001be00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)QWindow::handle();
                    /* WARNING: Could not recover jumptable at 0x0001be16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x98))(piVar1,param_3);
  return;
}
