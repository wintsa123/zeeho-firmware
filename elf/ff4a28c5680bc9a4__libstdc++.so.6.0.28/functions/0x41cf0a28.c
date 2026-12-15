// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：FUN_41cf0a28
// 地址：0x41cf0a28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cf0a28(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41cf0a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}
