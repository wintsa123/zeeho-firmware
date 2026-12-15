// 功能：析构 vtable 0x2a7ec 对应的映射对象：重设虚表并调用 0x15da4(_M_erase) 释放 +4 起红黑树中以 +0xc 为根的节点。
// 名称：FUN_00015dcc
// 地址：0x15dcc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015dcc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015dcc_1_0002a7ec;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
              *)(param_1 + 1),(_Rb_tree_node *)param_1[3]);
  return param_1;
}
