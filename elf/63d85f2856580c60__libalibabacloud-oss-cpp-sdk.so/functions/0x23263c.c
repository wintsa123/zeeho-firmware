// 功能：实现 _M_destroy_nodes：清理、释放相关资源或注销对象；调用 _M_deallocate_node，包含循环遍历。
// 名称：_M_destroy_nodes
// 地址：0x23263c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_destroy_nodes(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

void __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_destroy_nodes(_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                   *this,_StateSeq **param_1,_StateSeq **param_2)

{
  _StateSeq **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    _M_deallocate_node(this,*local_c);
  }
  return;
}
