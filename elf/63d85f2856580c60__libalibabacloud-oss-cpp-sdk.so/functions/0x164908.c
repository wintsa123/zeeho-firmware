// 功能：通过过程链接表转发对 std::allocator_traits::allocate 的调用。
// 名称：allocate
// 地址：0x164908
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>>::
     allocate(allocator *param_1,uint param_2)

{
  allocate(param_1,param_2);
  return;
}
