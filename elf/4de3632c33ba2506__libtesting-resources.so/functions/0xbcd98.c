// 功能：ForkingDeathTest：设置 child_pid。
// 名称：set_child_pid
// 地址：0xbcd98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ForkingDeathTest::set_child_pid(int) */

void __thiscall
testing::internal::ForkingDeathTest::set_child_pid(ForkingDeathTest *this,int param_1)

{
  *(int *)(this + 0x2c) = param_1;
  return;
}
