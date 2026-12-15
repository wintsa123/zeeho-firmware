// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x239758
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >*> >::allocate(std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*>&,
   unsigned int) */

undefined4
std::allocator_traits<std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>>::
allocate(allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>::
          allocate((uint)param_1,(void *)param_2);
  return uVar1;
}
