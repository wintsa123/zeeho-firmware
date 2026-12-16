// 功能：实现 Delete：清理、释放相关资源或注销对象；调用 neb::CJsonObject::Delete、std::__cxx11::string::_M_replace、FUN_00014ac8、std::_Rb_tree_increment、_M_erase_aux，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Delete
// 地址：0x1817c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Delete(int) */

undefined4 __thiscall neb::CJsonObject::Delete(CJsonObject *this,int param_1)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;

  piVar1 = *(int **)(this + 4);
  iVar3 = *piVar1;
  if ((iVar3 == 0) && (iVar3 = piVar1[1], iVar3 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
  }
  else {
    if (*(int *)(iVar3 + 0xc) == 6) {
      FUN_00014ac8(iVar3,param_1);
      iVar3 = *(int *)(this + 4);
      p_Var4 = *(_Rb_tree_node_base **)(iVar3 + 0x30);
      if (p_Var4 != (_Rb_tree_node_base *)(iVar3 + 0x28)) {
        do {
          while ((uint)param_1 <= *(uint *)(p_Var4 + 0x10)) {
            piVar1 = *(int **)(p_Var4 + 0x14);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
              iVar3 = *(int *)(this + 4);
              *(undefined4 *)(p_Var4 + 0x14) = 0;
            }
            p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
            std::
            _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
            ::_M_erase_aux((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
                            *)(iVar3 + 0x24),p_Var4);
            iVar3 = *(int *)(this + 4);
            p_Var4 = p_Var2;
            if (p_Var2 == (_Rb_tree_node_base *)(iVar3 + 0x28)) {
              return 1;
            }
          }
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
        } while (p_Var4 != (_Rb_tree_node_base *)(iVar3 + 0x28));
      }
      return 1;
    }
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x195b8);
  }
  return 0;
}
