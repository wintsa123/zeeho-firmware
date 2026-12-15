// 功能：通过过程链接表转发对 std::vector::_S_nothrow_relocate 的调用。
// 名称：_S_nothrow_relocate
// 地址：0x15ae58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_S_nothrow_relocate(void)

{
  _S_nothrow_relocate();
  return;
}
