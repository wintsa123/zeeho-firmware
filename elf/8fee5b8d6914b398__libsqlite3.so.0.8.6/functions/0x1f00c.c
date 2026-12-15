// 功能：通过表中偏移 0x3c 处的函数指针转发调用。
// 名称：FUN_0001f00c
// 地址：0x1f00c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f00c(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001f010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3c))();
  return;
}
