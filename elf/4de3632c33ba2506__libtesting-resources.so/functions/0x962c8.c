// 功能：通过过程链接表转发对 std::vector::_Temporary_value::_Temporary_value 的调用。
// 名称：_Temporary_value<testing::TestSuite*const&>
// 地址：0x962c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Temporary_value::
_Temporary_value<testing::TestSuite*const&>
          (_Temporary_value *this,vector *param_1,TestSuite **param_2)

{
  _Temporary_value<testing::TestSuite*const&>(this,param_1,param_2);
  return;
}
