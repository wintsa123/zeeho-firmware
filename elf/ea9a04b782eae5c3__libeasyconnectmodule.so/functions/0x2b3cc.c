// 功能：_Sp_counted_ptr：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x2b3cc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<ECModuleState*, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr<ECModuleState*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
          (_Sp_counted_ptr<ECModuleState*,(__gnu_cxx::_Lock_policy)2> *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = &PTR_type_00048be4;
  puVar1[5] = &PTR_type_00048bcc;
  _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
              *)(puVar1 + 7),(_Rb_tree_node *)puVar1[9]);
  operator_delete(puVar1);
  return;
}
