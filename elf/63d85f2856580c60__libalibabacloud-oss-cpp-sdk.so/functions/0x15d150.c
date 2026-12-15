// 功能：通过过程链接表转发对 std::_Vector_base::get_allocator 的调用。
// 名称：get_allocator
// 地址：0x15d150
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
     ::get_allocator(void)

{
  get_allocator();
  return;
}
