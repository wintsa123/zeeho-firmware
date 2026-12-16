// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x1b2a20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
     ::_M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
               (string *param_1,shared_ptr *param_2)

{
  _M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>(param_1,param_2);
  return;
}
