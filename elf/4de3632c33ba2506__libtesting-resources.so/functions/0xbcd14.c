// 功能：DeathTestImpl：设置 outcome。
// 名称：set_outcome
// 地址：0xbcd14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::set_outcome(testing::internal::DeathTestOutcome) */

void __thiscall
testing::internal::DeathTestImpl::set_outcome(DeathTestImpl *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x20) = param_2;
  return;
}
