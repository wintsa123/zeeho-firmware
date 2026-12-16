// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：FUN_0009c3aa
// 地址：0x9c3aa
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c3aa(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0009c3ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))();
  return;
}
