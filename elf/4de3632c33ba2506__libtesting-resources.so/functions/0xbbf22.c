// 功能：UnitTestImpl：设置 catch_exceptions。
// 名称：set_catch_exceptions
// 地址：0xbbf22
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::set_catch_exceptions(bool) */

void __thiscall
testing::internal::UnitTestImpl::set_catch_exceptions(UnitTestImpl *this,bool param_1)

{
  this[0x160] = (UnitTestImpl)param_1;
  return;
}
