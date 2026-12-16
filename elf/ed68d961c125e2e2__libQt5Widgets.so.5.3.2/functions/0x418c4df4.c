// 功能：通过表中偏移 200 处的函数指针转发调用。
// 名称：FUN_418c4df4
// 地址：0x418c4df4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4df4(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x418c4e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 200))();
  return;
}
