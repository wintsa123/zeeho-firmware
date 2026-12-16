// 功能：通过过程链接表转发对 std::_Rb_tree::_M_construct_node 的调用。
// 名称：_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x2f3994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  _M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
            (this,param_1,param_2);
  return;
}
