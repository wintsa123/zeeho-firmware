// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x1b0470
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::_M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
           *this,string *param_1,shared_ptr *param_2)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
                     (this,param_1,param_2);
  return p_Var1;
}
