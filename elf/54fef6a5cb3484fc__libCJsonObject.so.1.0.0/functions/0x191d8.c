// 功能：实现 _M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<std::__cxx11::string, neb::CJsonObject*> >、operator_new、std::_Rb_tree_decrement、memcmp、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_000192f4、LAB_…
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>
// 地址：0x191d8
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, neb::CJsonObject*> >,
   bool> std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   neb::CJsonObject*>, std::_Select1st<std::pair<std::__cxx11::string const, neb::CJsonObject*> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   neb::CJsonObject*> > >::_M_emplace_unique<std::pair<std::__cxx11::string, neb::CJsonObject*>
   >(std::pair<std::__cxx11::string, neb::CJsonObject*>&&) */

pair_conflict *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
::_M_emplace_unique<std::pair<std::__cxx11::string,neb::CJsonObject*>>(pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  int iVar3;
  int *in_r2;
  int *piVar4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  int *piVar7;
  void *__s2;
  _Rb_tree_node_base *p_Var8;
  uint uVar9;
  uint uVar10;
  size_t __n;
  _Rb_tree_node_base *__s1;
  uint uVar11;
  int iVar12;
  _Rb_tree_node_base *local_34;

  p_Var2 = operator_new(0x2c);
  piVar7 = in_r2 + 2;
  piVar4 = (int *)*in_r2;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  if (piVar4 == piVar7) {
    iVar12 = in_r2[3];
    *(int *)(p_Var2 + 0x18) = *piVar7;
    iVar3 = in_r2[4];
    iVar6 = in_r2[5];
    *(int *)(p_Var2 + 0x1c) = iVar12;
    *(int *)(p_Var2 + 0x20) = iVar3;
    *(int *)(p_Var2 + 0x24) = iVar6;
  }
  else {
    iVar3 = in_r2[2];
    *(int **)(p_Var2 + 0x10) = piVar4;
    *(int *)(p_Var2 + 0x18) = iVar3;
  }
  uVar10 = in_r2[1];
  iVar3 = in_r2[6];
  *(undefined1 *)(in_r2 + 2) = 0;
  p_Var8 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *in_r2 = (int)piVar7;
  in_r2[1] = 0;
  *(uint *)(p_Var2 + 0x14) = uVar10;
  *(int *)(p_Var2 + 0x28) = iVar3;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    local_34 = (_Rb_tree_node_base *)(in_r1 + 4);
LAB_000192f4:
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == local_34) goto LAB_000192c8;
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_34);
    __s1 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar11 = *(uint *)(p_Var8 + 0x14);
    __s2 = *(void **)(p_Var8 + 0x10);
    __n = uVar10;
    if (uVar11 <= uVar10) {
      __n = uVar11;
    }
  }
  else {
    __s1 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    while( true ) {
      uVar11 = *(uint *)(p_Var8 + 0x14);
      __s2 = *(void **)(p_Var8 + 0x10);
      __n = uVar10;
      if (uVar11 <= uVar10) {
        __n = uVar11;
      }
      if ((__n == 0) || (iVar3 = memcmp(__s1,__s2,__n), iVar3 == 0)) {
        iVar3 = uVar10 - uVar11;
      }
      if (iVar3 < 0) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 8);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var8 = p_Var5;
    }
    local_34 = p_Var8;
    if (iVar3 < 0) goto LAB_000192f4;
  }
  if ((__n == 0) || (iVar3 = memcmp(__s2,__s1,__n), iVar3 == 0)) {
    iVar3 = uVar11 - uVar10;
  }
  if (iVar3 < 0) {
    if (local_34 != (_Rb_tree_node_base *)0x0) {
LAB_000192c8:
      if ((_Rb_tree_node_base *)(in_r1 + 4) == local_34) {
        bVar1 = true;
      }
      else {
        uVar9 = *(uint *)(local_34 + 0x14);
        uVar11 = uVar10;
        if (uVar9 <= uVar10) {
          uVar11 = uVar9;
        }
        if ((uVar11 == 0) ||
           (iVar3 = memcmp(*(void **)(p_Var2 + 0x10),*(void **)(local_34 + 0x10),uVar11), iVar3 == 0
           )) {
          iVar3 = uVar10 - uVar9;
        }
        bVar1 = SUB41((uint)iVar3 >> 0x1f,0);
      }
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,local_34,(_Rb_tree_node_base *)(in_r1 + 4));
      iVar3 = *(int *)(in_r1 + 0x14);
      *(_Rb_tree_node_base **)param_1 = p_Var2;
      param_1[4] = (pair_conflict)0x1;
      *(int *)(in_r1 + 0x14) = iVar3 + 1;
      return param_1;
    }
    p_Var8 = (_Rb_tree_node_base *)0x0;
  }
  if (__s1 != p_Var2 + 0x18) {
    operator_delete(__s1);
  }
  operator_delete(p_Var2);
  *(_Rb_tree_node_base **)param_1 = p_Var8;
  param_1[4] = (pair_conflict)0x0;
  return param_1;
}
