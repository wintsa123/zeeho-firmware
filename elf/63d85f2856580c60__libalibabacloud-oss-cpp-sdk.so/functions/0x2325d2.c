// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2325d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__detail::_State<char>*,
   std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
::operator++(__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
             *this)

{
  *(int *)this = *(int *)this + 0x18;
  return this;
}
