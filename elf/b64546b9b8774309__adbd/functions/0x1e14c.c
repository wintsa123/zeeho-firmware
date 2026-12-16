// 功能：通过表中偏移 0x48 处的函数指针转发调用。
// 名称：FUN_0001e14c
// 地址：0x1e14c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001e14c(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e14e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x48))();
  return;
}
