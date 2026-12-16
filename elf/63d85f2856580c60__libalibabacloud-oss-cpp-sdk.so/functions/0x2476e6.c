// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
// 地址：0x2476e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >** std::__copy_move_backward<false,
   true,
   std::random_access_iterator_tag>::__copy_move_b<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >*>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >* const*,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >* const*,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

_StateSeq **
std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
__copy_move_b<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
          (_StateSeq **param_1,_StateSeq **param_2,_StateSeq **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  }
  return param_3 + -iVar1;
}
