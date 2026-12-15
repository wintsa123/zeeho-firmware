// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：FUN_41d0b7b0
// 地址：0x41d0b7b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41d0b7b0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41d0b7b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}
