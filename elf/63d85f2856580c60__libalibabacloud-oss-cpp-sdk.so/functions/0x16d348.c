// 功能：通过过程链接表转发对 std::_Vector_base::get_allocator 的调用。
// 名称：get_allocator
// 地址：0x16d348
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::get_allocator(void)

{
  get_allocator();
  return;
}
