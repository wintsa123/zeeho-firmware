// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
// 地址：0x2f6790
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::shared_ptr<std::mutex> > > > >::destroy<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::shared_ptr<std::mutex> > > >&, std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>>
     ::destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
  ::destroy<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
              *)param_1,param_2);
  return;
}
