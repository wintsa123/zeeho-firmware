// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
// 地址：0x2fc03e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > > >::destroy<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >(std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex>
   >*) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>::~pair
            ((pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>> *)param_1);
  return;
}
