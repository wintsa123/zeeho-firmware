// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：ModeaddOperator
// 地址：0x11de1a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::ModeaddOperator(OperatorWidget*) */

void Music::ModeaddOperator(OperatorWidget *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0011de22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))();
  return;
}
