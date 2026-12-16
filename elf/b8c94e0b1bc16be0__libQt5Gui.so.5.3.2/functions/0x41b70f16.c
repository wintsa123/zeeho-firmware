// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：FUN_41b70f16
// 地址：0x41b70f16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70f16(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41b70f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,2);
  return;
}
