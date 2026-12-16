// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x306758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>>
     ::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
               (allocator *param_1,pair *param_2)

{
  destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
            (param_1,param_2);
  return;
}
