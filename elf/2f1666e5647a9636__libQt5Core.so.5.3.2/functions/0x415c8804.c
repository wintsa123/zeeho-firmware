// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：FUN_415c8804
// 地址：0x415c8804
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c8804(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x415c880a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x34))();
  return;
}
