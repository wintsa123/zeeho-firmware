// 功能：实现 push：设置、写入或发送数据；调用 move<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&>、push_back。
// 名称：push
// 地址：0x23247a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > > >
   >::push(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&&) */

void __thiscall
std::
stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
::push(stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
       *this,_StateSeq *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&>(param_1);
  deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
  ::push_back((deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
               *)this,(_StateSeq *)ptVar1);
  return;
}
