// 功能：实现 emplace<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>：处理相关业务逻辑；调用 std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>。
// 名称：emplace<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x2c0b8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, bool> std::map<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::emplace<std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>
   >(std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>&&) */

pair * std::
       map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
       ::emplace<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(pair *param_1)

{
  type *in_r2;

  forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(in_r2);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>(param_1);
  return param_1;
}
