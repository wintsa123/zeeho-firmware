// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x2325f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__detail::_State<char>*,
   std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
::operator*(__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
            *this)

{
  return *(undefined4 *)this;
}
