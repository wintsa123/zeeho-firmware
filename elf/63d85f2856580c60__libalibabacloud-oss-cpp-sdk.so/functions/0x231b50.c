// 功能：构造 _State_info 对象。
// 名称：_State_info
// 地址：0x231b50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   true>::_State_info<std::integral_constant<bool, true>,
   std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > > >::_State_info(long, unsigned int) */

long std::__detail::
     _Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,true>
     ::
     _State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
     ::_State_info(long param_1,uint param_2)

{
  *(uint *)param_1 = param_2;
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator
            ((__normal_iterator<char_const*,std::__cxx11::string> *)(param_1 + 4));
  return param_1;
}
