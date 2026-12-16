// 功能：new_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0x3d9aa6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true> >::allocate(unsigned int,
   void const*) */

void * __gnu_cxx::
       new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
       ::allocate(uint param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)max_size();
  if (pvVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar1 = operator_new((int)param_2 * 0x24);
  return pvVar1;
}
