// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_001935c4、memcmp、_M_get_insert_unique_pos、operator_delete，操作全局量 LAB_00193aa2、LAB_00193a90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00193968
// 地址：0x193968
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_Rb_tree_node_base * FUN_00193968(int param_1,_Rb_tree_node_base *param_2,int *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  void *__s2;
  uint uVar5;
  int iVar6;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  uint uVar9;
  _Rb_tree_node_base *local_40;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var2 = operator_new(0x30);
  param_3 = (int *)*param_3;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  iVar6 = *param_3;
  FUN_001935c4(p_Var2 + 0x10,iVar6,param_3[1] + iVar6);
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 4);
  *(undefined4 *)(p_Var2 + 0x28) = 0;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  if (p_Var8 == param_2) {
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      uVar7 = *(uint *)(p_Var2 + 0x14);
      uVar9 = *(uint *)(p_Var3 + 0x14);
      uVar5 = uVar9;
      if (uVar7 <= uVar9) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 0) ||
         (iVar6 = memcmp(*(void **)(p_Var3 + 0x10),*(void **)(p_Var2 + 0x10),uVar5), iVar6 == 0)) {
        iVar6 = uVar9 - uVar7;
      }
      if (iVar6 < 0) {
        local_30 = (_Rb_tree_node_base *)0x0;
        goto LAB_00193aa2;
      }
    }
LAB_00193a90:
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
    ::_M_get_insert_unique_pos((string *)&local_30);
    p_Var3 = p_Stack_2c;
    if (p_Stack_2c == (_Rb_tree_node_base *)0x0) {
      local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
      param_2 = local_30;
LAB_001939d2:
      if (p_Var2 + 0x18 != local_40) {
        operator_delete(local_40);
      }
      operator_delete(p_Var2);
      return param_2;
    }
LAB_00193aa2:
    bVar1 = true;
    if (local_30 != (_Rb_tree_node_base *)0x0 || p_Var8 == p_Var3) goto LAB_00193ab8;
    local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar9 = *(uint *)(p_Var2 + 0x14);
  }
  else {
    uVar9 = *(uint *)(p_Var2 + 0x14);
    uVar7 = *(uint *)(param_2 + 0x14);
    local_40 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    __s2 = *(void **)(param_2 + 0x10);
    uVar5 = uVar9;
    if (uVar7 <= uVar9) {
      uVar5 = uVar7;
    }
    if (uVar5 == 0) {
      if (-1 < (int)(uVar9 - uVar7)) {
LAB_001939ca:
        iVar6 = uVar7 - uVar9;
        goto joined_r0x001939d0;
      }
LAB_00193ad0:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == param_2) {
        p_Var3 = param_2;
        local_30 = param_2;
      }
      else {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar7 = *(uint *)(p_Var4 + 0x14);
        uVar5 = uVar9;
        if (uVar7 <= uVar9) {
          uVar5 = uVar7;
        }
        if ((uVar5 == 0) || (iVar6 = memcmp(*(void **)(p_Var4 + 0x10),local_40,uVar5), iVar6 == 0))
        {
          iVar6 = uVar7 - uVar9;
        }
        if (-1 < iVar6) goto LAB_00193a90;
        p_Var3 = param_2;
        local_30 = param_2;
        if (*(int *)(p_Var4 + 0xc) == 0) {
          local_30 = (_Rb_tree_node_base *)0x0;
          p_Var3 = p_Var4;
        }
      }
      goto LAB_00193aa2;
    }
    iVar6 = memcmp(local_40,__s2,uVar5);
    if (iVar6 == 0) {
      iVar6 = uVar9 - uVar7;
    }
    if (iVar6 < 0) goto LAB_00193ad0;
    iVar6 = memcmp(__s2,local_40,uVar5);
    if (iVar6 == 0) goto LAB_001939ca;
joined_r0x001939d0:
    if (-1 < iVar6) goto LAB_001939d2;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      uVar7 = *(uint *)(p_Var3 + 0x14);
      uVar5 = uVar9;
      if (uVar7 <= uVar9) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 0) || (iVar6 = memcmp(local_40,*(void **)(p_Var3 + 0x10),uVar5), iVar6 == 0)) {
        iVar6 = uVar9 - uVar7;
      }
      if (-1 < iVar6) goto LAB_00193a90;
      local_30 = p_Var3;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_00193aa2;
    }
    p_Var3 = param_2;
  }
  uVar7 = *(uint *)(p_Var3 + 0x14);
  uVar5 = uVar9;
  if (uVar7 <= uVar9) {
    uVar5 = uVar7;
  }
  if ((uVar5 == 0) || (iVar6 = memcmp(local_40,*(void **)(p_Var3 + 0x10),uVar5), iVar6 == 0)) {
    iVar6 = uVar9 - uVar7;
  }
  bVar1 = SUB41((uint)iVar6 >> 0x1f,0);
LAB_00193ab8:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var3,p_Var8);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
