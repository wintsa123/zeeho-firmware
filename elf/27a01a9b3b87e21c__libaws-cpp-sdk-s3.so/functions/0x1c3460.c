// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x1c3460
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::
construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
           *this,pair *param_1,string *param_2,shared_ptr *param_3)

{
  construct<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
            (this,param_1,param_2,param_3);
  return;
}
