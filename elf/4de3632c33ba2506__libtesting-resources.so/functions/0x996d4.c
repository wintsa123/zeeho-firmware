// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::__cxx11::string>
// 地址：0x996d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::
destroy<std::__cxx11::string>
          (new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> *this,string *param_1
          )

{
  destroy<std::__cxx11::string>(this,param_1);
  return;
}
