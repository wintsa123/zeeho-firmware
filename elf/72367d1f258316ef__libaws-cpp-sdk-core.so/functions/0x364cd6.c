// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x364cd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Utils::Event::EventHeaderValue> > > >::destroy<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > >&, std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>>
     ::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              *)param_1,param_2);
  return;
}
