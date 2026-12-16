// 功能：通过过程链接表转发对 std::num_get::_M_extract_int 的调用。
// 名称：_M_extract_int<unsigned_short>
// 地址：0xe0290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
     _M_extract_int<unsigned_short>(void)

{
  _M_extract_int<unsigned_short>();
  return;
}
