// 功能：重置红黑树哨兵头节点：清除左右子节点与父节点并把节点计数清零
// 名称：_M_reset
// 地址：0x3145ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_header::_M_reset() */

void __thiscall std::_Rb_tree_header::_M_reset(_Rb_tree_header *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(_Rb_tree_header **)(this + 8) = this;
  *(_Rb_tree_header **)(this + 0xc) = this;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
