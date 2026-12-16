// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x308258
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::
construct<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
           *this,pair *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  construct<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
            (this,param_1,param_2,param_3,param_4);
  return;
}
