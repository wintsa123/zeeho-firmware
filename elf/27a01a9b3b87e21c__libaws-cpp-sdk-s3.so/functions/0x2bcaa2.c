// 功能：实现 emplace<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>：处理相关业务逻辑；调用 emplace<std::__cxx11::string const&, std::shared_ptr<std::mutex>&>、_M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>。
// 名称：emplace<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x2bcaa2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, bool> std::map<std::__cxx11::string,
   std::shared_ptr<std::mutex>, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >
   >::emplace<std::__cxx11::string const&, std::shared_ptr<std::mutex>&>(std::__cxx11::string
   const&, std::shared_ptr<std::mutex>&) */

string * std::
         map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
         ::emplace<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
                   (string *param_1,shared_ptr *param_2)

{
  type *in_r2;
  type *in_r3;

  forward<std::__cxx11::string_const&>(in_r2);
  forward<std::shared_ptr<std::mutex>&>(in_r3);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
  ::_M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>(param_1,param_2);
  return param_1;
}
