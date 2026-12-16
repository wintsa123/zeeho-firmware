// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::__cxx11::stringstream>
// 地址：0x30130c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<std::__cxx11::stringstream>(allocator *param_1)

{
  allocator<std::__cxx11::stringstream>(param_1);
  return;
}
