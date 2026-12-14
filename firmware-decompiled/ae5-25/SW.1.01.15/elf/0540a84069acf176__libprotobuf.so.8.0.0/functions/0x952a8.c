// 功能：实现 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::…：处理相关业务逻辑；调用 std::tuple<std::__cxx11::string&&>, std::tuple<> >、std::tuple<std::__cxx11::string&&>,std::tuple<>>、operator_new、_M_get_insert_unique_pos、opera…
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
// 地址：0x952a8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string&&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::piecewise_construct_t const&, std::tuple<std::__cxx11::string&&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
          (int param_1,_Rb_tree_node_base *param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  void *__s2;
  uint uVar9;
  uint uVar10;
  int iVar11;
  _Rb_tree_node_base *p_Var12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  uint local_50;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var2 = operator_new(0x40);
  piVar8 = (int *)*param_4;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  piVar6 = piVar8 + 2;
  if ((int *)*piVar8 == piVar6) {
    iVar11 = piVar8[3];
    iVar5 = piVar8[4];
    iVar14 = piVar8[5];
    *(int *)(p_Var2 + 0x18) = *piVar6;
    *(int *)(p_Var2 + 0x1c) = iVar11;
    *(int *)(p_Var2 + 0x20) = iVar5;
    *(int *)(p_Var2 + 0x24) = iVar14;
  }
  else {
    iVar5 = piVar8[2];
    *(int **)(p_Var2 + 0x10) = (int *)*piVar8;
    *(int *)(p_Var2 + 0x18) = iVar5;
  }
  p_Var12 = (_Rb_tree_node_base *)(param_1 + 4);
  *piVar8 = (int)piVar6;
  *(int *)(p_Var2 + 0x14) = piVar8[1];
  piVar8[1] = 0;
  *(undefined1 *)(piVar8 + 2) = 0;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  p_Var2[0x30] = (_Rb_tree_node_base)0x0;
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x30;
  if (p_Var12 == param_2) {
    if (*(int *)(param_1 + 0x14) == 0) {
LAB_0009544e:
      _M_get_insert_unique_pos((string *)&local_30);
      param_2 = local_30;
      p_Var4 = p_Stack_2c;
      if (p_Stack_2c == (_Rb_tree_node_base *)0x0) {
        if (p_Var2 + 0x30 != *(_Rb_tree_node_base **)(p_Var2 + 0x28)) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x28));
        }
        local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
LAB_0009535e:
        if (p_Var2 + 0x18 != local_40) {
          operator_delete(local_40);
        }
        operator_delete(p_Var2);
        return param_2;
      }
      goto LAB_000953bc;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    uVar13 = *(uint *)(p_Var2 + 0x14);
    uVar9 = *(uint *)(p_Var3 + 0x14);
    uVar7 = uVar9;
    if (uVar13 <= uVar9) {
      uVar7 = uVar13;
    }
    if ((uVar7 == 0) ||
       (iVar5 = memcmp(*(void **)(p_Var3 + 0x10),*(void **)(p_Var2 + 0x10),uVar7), iVar5 == 0)) {
      iVar5 = uVar9 - uVar13;
    }
    if (-1 < iVar5) goto LAB_0009544e;
LAB_0009540e:
    bVar15 = p_Var12 == p_Var3;
    p_Var4 = p_Var3;
joined_r0x0009541a:
    bVar1 = true;
    if (bVar15) goto LAB_000953cc;
    local_50 = *(uint *)(p_Var4 + 0x14);
    uVar13 = *(uint *)(p_Var2 + 0x14);
    local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar7 = local_50;
    if (uVar13 <= local_50) {
      uVar7 = uVar13;
    }
    __s2 = *(void **)(p_Var4 + 0x10);
    param_2 = p_Var4;
  }
  else {
    local_50 = *(uint *)(param_2 + 0x14);
    uVar13 = *(uint *)(p_Var2 + 0x14);
    local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar7 = local_50;
    if (uVar13 <= local_50) {
      uVar7 = uVar13;
    }
    __s2 = *(void **)(param_2 + 0x10);
    p_Var4 = param_2;
    if (uVar7 != 0) {
      iVar5 = memcmp(local_40,__s2,uVar7);
      if (iVar5 == 0) {
        iVar5 = uVar13 - local_50;
      }
      if (-1 < iVar5) {
        iVar5 = memcmp(__s2,local_40,uVar7);
        if (iVar5 == 0) goto LAB_00095350;
        goto LAB_00095356;
      }
LAB_00095382:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != param_2) {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar9 = *(uint *)(p_Var3 + 0x14);
        uVar7 = uVar13;
        if (uVar9 <= uVar13) {
          uVar7 = uVar9;
        }
        if ((uVar7 == 0) || (iVar5 = memcmp(*(void **)(p_Var3 + 0x10),local_40,uVar7), iVar5 == 0))
        {
          iVar5 = uVar9 - uVar13;
        }
        if (-1 < iVar5) goto LAB_0009544e;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_0009540e;
      }
LAB_000953bc:
      bVar15 = p_Var12 == p_Var4 || param_2 != (_Rb_tree_node_base *)0x0;
      goto joined_r0x0009541a;
    }
    if ((int)(uVar13 - local_50) < 0) goto LAB_00095382;
LAB_00095350:
    iVar5 = local_50 - uVar13;
LAB_00095356:
    if (-1 < iVar5) goto LAB_0009535e;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) {
      param_2 = (_Rb_tree_node_base *)0x0;
      goto LAB_000953bc;
    }
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    uVar10 = *(uint *)(p_Var4 + 0x14);
    uVar9 = uVar10;
    if (uVar13 <= uVar10) {
      uVar9 = uVar13;
    }
    if ((uVar9 == 0) || (iVar5 = memcmp(local_40,*(void **)(p_Var4 + 0x10),uVar9), iVar5 == 0)) {
      iVar5 = uVar13 - uVar10;
    }
    if (-1 < iVar5) goto LAB_0009544e;
    if (*(int *)(param_2 + 0xc) != 0) {
      bVar1 = true;
      goto LAB_000953cc;
    }
  }
  p_Var4 = param_2;
  if ((uVar7 == 0) || (iVar5 = memcmp(local_40,__s2,uVar7), iVar5 == 0)) {
    iVar5 = uVar13 - local_50;
  }
  bVar1 = SUB41((uint)iVar5 >> 0x1f,0);
LAB_000953cc:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var4,p_Var12);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
