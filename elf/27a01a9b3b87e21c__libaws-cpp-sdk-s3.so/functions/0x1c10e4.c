// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
// 地址：0x1c10e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
           *this,pair *param_1)

{
  destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>(this,param_1);
  return;
}
