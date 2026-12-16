// 功能：Dictionary：执行赋值操作。
// 名称：operator=
// 地址：0x17294
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::TEMPNAMEPLACEHOLDERVALUE(PList::Dictionary&) */

Dictionary * __thiscall PList::Dictionary::operator=(Dictionary *this,Dictionary *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;

  p_Var4 = (_Rb_tree_node_base *)(this + 0x10);
  for (p_Var3 = *(_Rb_tree_node_base **)(this + 0x18); p_Var3 != p_Var4;
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    Node::GetPlist(*(Node **)(p_Var3 + 0x28));
    plist_free();
    piVar2 = *(int **)(p_Var3 + 0x28);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
              *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(_Rb_tree_node_base **)(this + 0x18) = p_Var4;
  *(_Rb_tree_node_base **)(this + 0x1c) = p_Var4;
  Node::GetPlist((Node *)param_1);
  uVar1 = plist_copy();
  *(undefined4 *)(this + 4) = uVar1;
  FUN_00016fd4(this,(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
                     *)(this + 0xc),uVar1);
  return this;
}
