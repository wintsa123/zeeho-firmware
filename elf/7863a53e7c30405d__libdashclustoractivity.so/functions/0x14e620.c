// 功能：连接页下键：把按键转发给内部子控件，调用其虚表偏移 0xcc 的下键处理。
// 名称：DownOperator
// 地址：0x14e620
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::DownOperator(OperatorWidget*) */

void Connection::DownOperator(OperatorWidget *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0014e62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xcc))(piVar1,0);
  return;
}
