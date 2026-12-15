// 功能：通过过程链接表转发对 std::__alloc_neq::_S_do_it 的调用。
// 名称：_S_do_it
// 地址：0x98f60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::__alloc_neq<std::allocator<std::_List_node<std::pair<char,char_const*>>>,true>::_S_do_it
               (allocator *param_1,allocator *param_2)

{
  _S_do_it(param_1,param_2);
  return;
}
