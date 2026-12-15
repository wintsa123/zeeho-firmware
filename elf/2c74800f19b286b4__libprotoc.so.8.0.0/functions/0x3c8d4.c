// 功能：实现 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,…：处理相关业务逻辑；调用 std::tuple<std::__cxx11::string const&>, std::tuple<> >、std::tuple<std::__cxx11::string_const&>,std::tuple<>>、operator_new、__cxx11::string::_M_…
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x3c8d4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo> >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,
   std::_Select1st<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo> >
   >::_M_emplace_hint_unique<std::piecewise_construct_t const&, std::tuple<std::__cxx11::string
   const&>, std::tuple<> >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   google::protobuf::compiler::CommandLineInterface::GeneratorInfo> >, std::piecewise_construct_t
   const&, std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::compiler::CommandLineInterface::GeneratorInfo>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (int param_1,_Rb_tree_node_base *param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  void *__s2;
  uint uVar8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  bool bVar12;
  uint local_54;
  void *local_50;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var2 = operator_new(0x74);
  piVar6 = (int *)*param_4;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  iVar5 = *piVar6;
  __cxx11::string::_M_construct<char*>(p_Var2 + 0x10,iVar5,piVar6[1] + iVar5,0);
  p_Var10 = (_Rb_tree_node_base *)(param_1 + 4);
  memset(p_Var2 + 0x28,0,0x4c);
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x30;
  p_Var2[0x30] = (_Rb_tree_node_base)0x0;
  p_Var2[0x48] = (_Rb_tree_node_base)0x0;
  p_Var2[100] = (_Rb_tree_node_base)0x0;
  *(_Rb_tree_node_base **)(p_Var2 + 0x40) = p_Var2 + 0x48;
  *(_Rb_tree_node_base **)(p_Var2 + 0x5c) = p_Var2 + 100;
  if (p_Var10 == param_2) {
    if (*(int *)(param_1 + 0x14) == 0) {
LAB_0003caa0:
      _M_get_insert_unique_pos((string *)&local_30);
      param_2 = local_30;
      p_Var4 = p_Stack_2c;
      if (p_Stack_2c == (_Rb_tree_node_base *)0x0) {
        if (p_Var2 + 100 != *(_Rb_tree_node_base **)(p_Var2 + 0x5c)) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x5c));
        }
LAB_0003c99a:
        if (p_Var2 + 0x48 != *(_Rb_tree_node_base **)(p_Var2 + 0x40)) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x40));
        }
        if (p_Var2 + 0x30 != *(_Rb_tree_node_base **)(p_Var2 + 0x28)) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x28));
        }
        if (p_Var2 + 0x18 != *(_Rb_tree_node_base **)(p_Var2 + 0x10)) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
        }
        operator_delete(p_Var2);
        return param_2;
      }
      goto LAB_0003ca0e;
    }
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    uVar11 = *(uint *)(p_Var2 + 0x14);
    uVar8 = *(uint *)(p_Var3 + 0x14);
    uVar7 = uVar8;
    if (uVar11 <= uVar8) {
      uVar7 = uVar11;
    }
    if ((uVar7 == 0) ||
       (iVar5 = memcmp(*(void **)(p_Var3 + 0x10),*(void **)(p_Var2 + 0x10),uVar7), iVar5 == 0)) {
      iVar5 = uVar8 - uVar11;
    }
    if (-1 < iVar5) goto LAB_0003caa0;
LAB_0003ca60:
    bVar12 = p_Var10 == p_Var3;
    p_Var4 = p_Var3;
joined_r0x0003ca6c:
    bVar1 = true;
    if (bVar12) goto LAB_0003ca1e;
    local_54 = *(uint *)(p_Var4 + 0x14);
    uVar11 = *(uint *)(p_Var2 + 0x14);
    local_50 = *(void **)(p_Var2 + 0x10);
    uVar7 = local_54;
    if (uVar11 <= local_54) {
      uVar7 = uVar11;
    }
    __s2 = *(void **)(p_Var4 + 0x10);
    param_2 = p_Var4;
  }
  else {
    local_54 = *(uint *)(param_2 + 0x14);
    uVar11 = *(uint *)(p_Var2 + 0x14);
    local_50 = *(void **)(p_Var2 + 0x10);
    uVar7 = local_54;
    if (uVar11 <= local_54) {
      uVar7 = uVar11;
    }
    __s2 = *(void **)(param_2 + 0x10);
    p_Var4 = param_2;
    if (uVar7 != 0) {
      iVar5 = memcmp(local_50,__s2,uVar7);
      if (iVar5 == 0) {
        iVar5 = uVar11 - local_54;
      }
      if (-1 < iVar5) {
        iVar5 = memcmp(__s2,local_50,uVar7);
        if (iVar5 == 0) goto LAB_0003c98c;
        goto LAB_0003c992;
      }
LAB_0003c9d6:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != param_2) {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar8 = *(uint *)(p_Var3 + 0x14);
        uVar7 = uVar11;
        if (uVar8 <= uVar11) {
          uVar7 = uVar8;
        }
        if ((uVar7 == 0) || (iVar5 = memcmp(*(void **)(p_Var3 + 0x10),local_50,uVar7), iVar5 == 0))
        {
          iVar5 = uVar8 - uVar11;
        }
        if (-1 < iVar5) goto LAB_0003caa0;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_0003ca60;
      }
LAB_0003ca0e:
      bVar12 = p_Var10 == p_Var4 || param_2 != (_Rb_tree_node_base *)0x0;
      goto joined_r0x0003ca6c;
    }
    if ((int)(uVar11 - local_54) < 0) goto LAB_0003c9d6;
LAB_0003c98c:
    iVar5 = local_54 - uVar11;
LAB_0003c992:
    if (-1 < iVar5) goto LAB_0003c99a;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) {
      param_2 = (_Rb_tree_node_base *)0x0;
      goto LAB_0003ca0e;
    }
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    uVar9 = *(uint *)(p_Var4 + 0x14);
    uVar8 = uVar9;
    if (uVar11 <= uVar9) {
      uVar8 = uVar11;
    }
    if ((uVar8 == 0) || (iVar5 = memcmp(local_50,*(void **)(p_Var4 + 0x10),uVar8), iVar5 == 0)) {
      iVar5 = uVar11 - uVar9;
    }
    if (-1 < iVar5) goto LAB_0003caa0;
    if (*(int *)(param_2 + 0xc) != 0) {
      bVar1 = true;
      goto LAB_0003ca1e;
    }
  }
  p_Var4 = param_2;
  if ((uVar7 == 0) || (iVar5 = memcmp(local_50,__s2,uVar7), iVar5 == 0)) {
    iVar5 = uVar11 - local_54;
  }
  bVar1 = SUB41((uint)iVar5 >> 0x1f,0);
LAB_0003ca1e:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var4,p_Var10);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
