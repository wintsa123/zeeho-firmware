// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::allocate 的调用。
// 名称：allocate
// 地址：0x16a6bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
     allocate(uint param_1,void *param_2)

{
  allocate(param_1,param_2);
  return;
}
