// 功能：std::_List_node_header::_M_init：把头节点的 next/prev 指针都指向自身并把节点计数清 0，建立空链表哨兵。
// 名称：_M_init
// 地址：0x34a924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_List_node_header::_M_init() */

void __thiscall std::__detail::_List_node_header::_M_init(_List_node_header *this)

{
  *(_List_node_header **)(this + 4) = this;
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 8) = 0;
  return;
}
