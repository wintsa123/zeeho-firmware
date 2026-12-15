// 功能：实现 _M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>：处理相关业务逻辑；调用 block、std::pair<std::__cxx11::string, CarbitECSDK::AEvent::Item> >、operator_new、_Rb_tree_decrement、memcmp，操作全局量 LAB_00188d8c、LAB_00188dc4，根据条件分支处理，包含循环遍历。
// 名称：_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>
// 地址：0x188c50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00188e4c) */
/* WARNING: Removing unreachable block (ram,0x00188e58) */
/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, CarbitECSDK::AEvent::Item>
   >, bool> std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   CarbitECSDK::AEvent::Item>, std::_Select1st<std::pair<std::__cxx11::string const,
   CarbitECSDK::AEvent::Item> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, CarbitECSDK::AEvent::Item> >
   >::_M_emplace_unique<std::pair<std::__cxx11::string, CarbitECSDK::AEvent::Item>
   >(std::pair<std::__cxx11::string, CarbitECSDK::AEvent::Item>&&) */

pair * std::
       _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
       ::_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>(pair *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  int in_r1;
  int *in_r2;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  int *piVar6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  void *__s2;
  size_t __n;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  void *__s1;
  _Rb_tree_node_base *local_40;

  p_Var2 = operator_new(0x58);
  piVar3 = in_r2 + 2;
  piVar6 = (int *)*in_r2;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  if (piVar6 == piVar3) {
    iVar4 = in_r2[3];
    *(int *)(p_Var2 + 0x18) = *piVar3;
    iVar7 = in_r2[4];
    iVar9 = in_r2[5];
    *(int *)(p_Var2 + 0x1c) = iVar4;
    *(int *)(p_Var2 + 0x20) = iVar7;
    *(int *)(p_Var2 + 0x24) = iVar9;
  }
  else {
    iVar4 = in_r2[2];
    *(int **)(p_Var2 + 0x10) = piVar6;
    *(int *)(p_Var2 + 0x18) = iVar4;
  }
  iVar4 = in_r2[6];
  iVar7 = in_r2[7];
  *in_r2 = (int)piVar3;
  piVar3 = (int *)in_r2[10];
  *(int *)(p_Var2 + 0x14) = in_r2[1];
  piVar6 = in_r2 + 0xc;
  *(int *)(p_Var2 + 0x28) = iVar4;
  *(int *)(p_Var2 + 0x2c) = iVar7;
  iVar4 = in_r2[9];
  in_r2[1] = 0;
  *(int *)(p_Var2 + 0x30) = in_r2[8];
  *(int *)(p_Var2 + 0x34) = iVar4;
  *(undefined1 *)(in_r2 + 2) = 0;
  in_r2[8] = 0;
  in_r2[9] = 0;
  *(_Rb_tree_node_base **)(p_Var2 + 0x38) = p_Var2 + 0x40;
  if (piVar3 == piVar6) {
    iVar4 = in_r2[0xd];
    iVar7 = in_r2[0xe];
    *(int *)(p_Var2 + 0x40) = *piVar6;
    iVar9 = in_r2[0xf];
    *(int *)(p_Var2 + 0x44) = iVar4;
    *(int *)(p_Var2 + 0x48) = iVar7;
    *(int *)(p_Var2 + 0x4c) = iVar9;
  }
  else {
    iVar4 = in_r2[0xc];
    *(int **)(p_Var2 + 0x38) = piVar3;
    *(int *)(p_Var2 + 0x40) = iVar4;
  }
  p_Var5 = (_Rb_tree_node_base *)(in_r1 + 4);
  *(undefined1 *)(in_r2 + 0xc) = 0;
  p_Var10 = *(_Rb_tree_node_base **)(in_r1 + 8);
  iVar4 = in_r2[0xb];
  in_r2[0xb] = 0;
  iVar7 = in_r2[0x10];
  in_r2[10] = (int)piVar6;
  *(int *)(p_Var2 + 0x3c) = iVar4;
  *(int *)(p_Var2 + 0x50) = iVar7;
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var5;
LAB_00188d8c:
    local_40 = *(_Rb_tree_node_base **)(in_r1 + 0xc);
    if (local_40 == p_Var8) goto LAB_00188dc4;
    p_Var10 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var8);
    uVar13 = *(uint *)(p_Var2 + 0x14);
    uVar12 = *(uint *)(p_Var10 + 0x14);
    __s2 = *(void **)(p_Var10 + 0x10);
    __s1 = *(void **)(p_Var2 + 0x10);
    local_40 = p_Var8;
    __n = uVar13;
    if (uVar12 <= uVar13) {
      __n = uVar12;
    }
  }
  else {
    __s1 = *(void **)(p_Var2 + 0x10);
    uVar13 = *(uint *)(p_Var2 + 0x14);
    while( true ) {
      uVar12 = *(uint *)(p_Var10 + 0x14);
      __s2 = *(void **)(p_Var10 + 0x10);
      __n = uVar13;
      if (uVar12 <= uVar13) {
        __n = uVar12;
      }
      if ((__n == 0) || (iVar4 = memcmp(__s1,__s2,__n), iVar4 == 0)) {
        iVar4 = uVar13 - uVar12;
      }
      if (iVar4 < 0) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var10 + 8);
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
      }
      if (p_Var8 == (_Rb_tree_node_base *)0x0) break;
      p_Var10 = p_Var8;
    }
    p_Var8 = p_Var10;
    local_40 = p_Var10;
    if (iVar4 < 0) goto LAB_00188d8c;
  }
  if ((__n == 0) || (iVar4 = memcmp(__s2,__s1,__n), iVar4 == 0)) {
    iVar4 = uVar12 - uVar13;
  }
  if ((-1 < iVar4) || (p_Var10 = (_Rb_tree_node_base *)0x0, local_40 == (_Rb_tree_node_base *)0x0))
  {
    if (p_Var2 + 0x40 != *(_Rb_tree_node_base **)(p_Var2 + 0x38)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x38));
    }
    piVar3 = *(int **)(p_Var2 + 0x34);
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar3 + 8))(piVar3);
        DataMemoryBarrier(0x1b);
        piVar6 = piVar3 + 2;
        do {
          ExclusiveAccess(piVar6);
          iVar4 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          (**(code **)(*piVar3 + 0xc))(piVar3);
        }
      }
    }
    if (p_Var2 + 0x18 != *(_Rb_tree_node_base **)(p_Var2 + 0x10)) {
      operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
    }
    operator_delete(p_Var2);
    *(_Rb_tree_node_base **)param_1 = p_Var10;
    param_1[4] = 0;
    return param_1;
  }
LAB_00188dc4:
  if (p_Var5 == local_40) {
    bVar1 = true;
  }
  else {
    uVar12 = *(uint *)(local_40 + 0x14);
    uVar11 = *(uint *)(p_Var2 + 0x14);
    uVar13 = uVar11;
    if (uVar12 <= uVar11) {
      uVar13 = uVar12;
    }
    if ((uVar13 == 0) ||
       (iVar4 = memcmp(*(void **)(p_Var2 + 0x10),*(void **)(local_40 + 0x10),uVar13), iVar4 == 0)) {
      iVar4 = uVar11 - uVar12;
    }
    bVar1 = SUB41((uint)iVar4 >> 0x1f,0);
  }
  _Rb_tree_insert_and_rebalance(bVar1,p_Var2,local_40,p_Var5);
  iVar4 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  param_1[4] = 1;
  *(int *)(in_r1 + 0x14) = iVar4 + 1;
  return param_1;
}
