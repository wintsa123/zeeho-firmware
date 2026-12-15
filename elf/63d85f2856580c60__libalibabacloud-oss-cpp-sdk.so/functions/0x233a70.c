// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x233a70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >*> >::deallocate(std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*>&,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**, unsigned int) */

void std::
     allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>>::
     deallocate(allocator *param_1,_StateSeq **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::deallocate
            ((_StateSeq **)param_1,(uint)param_2);
  return;
}
