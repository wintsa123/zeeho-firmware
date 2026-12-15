// 功能：调用 _M_ptr 并返回其结果。
// 名称：_M_val
// 地址：0x1a57ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_Temporary_value::_M_val() */

undefined4 __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::_M_val
          (_Temporary_value *this)

{
  undefined4 uVar1;

  uVar1 = _M_ptr(this);
  return uVar1;
}
