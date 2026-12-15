// 功能：通过过程链接表转发对 std::vector::_Temporary_value::_Temporary_value 的调用。
// 名称：_Temporary_value<unsigned_char_const&>
// 地址：0x1680e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::
_Temporary_value<unsigned_char_const&>(_Temporary_value *this,vector *param_1,uchar *param_2)

{
  _Temporary_value<unsigned_char_const&>(this,param_1,param_2);
  return;
}
