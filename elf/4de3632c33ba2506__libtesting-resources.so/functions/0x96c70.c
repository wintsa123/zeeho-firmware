// 功能：通过过程链接表转发对 std::vector::_Temporary_value::~_Temporary_value 的调用。
// 名称：~_Temporary_value
// 地址：0x96c70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Temporary_value::
~_Temporary_value(_Temporary_value *this)

{
  ~_Temporary_value(this);
  return;
}
