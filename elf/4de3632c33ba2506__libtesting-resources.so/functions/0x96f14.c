// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
// 地址：0x96f14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::
     construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  construct<std::pair<char,char_const*>,std::pair<char,char_const*>>(param_1,param_2,param_3);
  return;
}
