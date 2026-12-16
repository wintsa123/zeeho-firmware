// 功能：实现 _M_cache：处理相关业务逻辑；调用 block、use_facet<std::numpunct<char>>、std::string::string、operator_new__、std::string::copy，操作全局量 LAB_41cf3392、LAB_41cf33d8，根据条件分支处理，包含循环遍历。
// 名称：_M_cache
// 地址：0x41cf3238
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cf34e0) */
/* std::__numpunct_cache<char>::_M_cache(std::locale const&) */

void __thiscall std::__numpunct_cache<char>::_M_cache(__numpunct_cache<char> *this,locale *param_1)

{
  bool bVar1;
  __numpunct_cache<char> _Var2;
  numpunct *pnVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  ctype *this_00;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  __numpunct_cache<char> *p_Var16;
  __numpunct_cache<char> *p_Var17;
  allocator aaStack_38 [4];
  int local_34;
  int local_30;
  int local_2c [2];

  pnVar3 = use_facet<std::numpunct<char>>(param_1);
  if (*(code **)(*(int *)pnVar3 + 0x10) == numpunct<char>::do_grouping) {
    std::string::string((string *)&local_34,*(char **)(*(int *)(pnVar3 + 8) + 8),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(*(int *)pnVar3 + 0x10))(&local_34,pnVar3);
  }
  uVar4 = *(uint *)(local_34 + -0xc);
  *(uint *)(this + 0xc) = uVar4;
  pcVar5 = operator_new__(uVar4);
  std::string::copy((string *)&local_34,pcVar5,*(uint *)(this + 0xc),0);
  _Var2 = (__numpunct_cache<char>)0x0;
  if (*(int *)(this + 0xc) != 0) {
    if (*pcVar5 < '\x01') {
      _Var2 = (__numpunct_cache<char>)0x0;
    }
    else {
      _Var2 = (__numpunct_cache<char>)0x1;
    }
  }
  iVar8 = *(int *)pnVar3;
  this[0x10] = _Var2;
  if (*(code **)(iVar8 + 0x14) == numpunct<char>::do_truename) {
    std::string::string((string *)&local_30,*(char **)(*(int *)(pnVar3 + 8) + 0x14),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(iVar8 + 0x14))(&local_30,pnVar3);
  }
  uVar4 = *(uint *)(local_30 + -0xc);
  *(uint *)(this + 0x18) = uVar4;
  pcVar6 = operator_new__(uVar4);
  std::string::copy((string *)&local_30,pcVar6,*(uint *)(this + 0x18),0);
  if (*(code **)(*(int *)pnVar3 + 0x18) == numpunct<char>::do_falsename) {
    std::string::string((string *)local_2c,*(char **)(*(int *)(pnVar3 + 8) + 0x1c),aaStack_38);
  }
  else {
    (**(code **)(*(int *)pnVar3 + 0x18))(local_2c,pnVar3);
  }
  uVar4 = *(uint *)(local_2c[0] + -0xc);
  *(uint *)(this + 0x20) = uVar4;
  pcVar7 = operator_new__(uVar4);
  std::string::copy((string *)local_2c,pcVar7,*(uint *)(this + 0x20),0);
  if (*(code **)(*(int *)pnVar3 + 8) == numpunct<char>::do_decimal_point) {
    _Var2 = *(__numpunct_cache<char> *)(*(int *)(pnVar3 + 8) + 0x24);
  }
  else {
    _Var2 = (__numpunct_cache<char>)(**(code **)(*(int *)pnVar3 + 8))(pnVar3);
  }
  this[0x24] = _Var2;
  if (*(code **)(*(int *)pnVar3 + 0xc) == numpunct<char>::do_thousands_sep) {
    _Var2 = *(__numpunct_cache<char> *)(*(int *)(pnVar3 + 8) + 0x25);
  }
  else {
    _Var2 = (__numpunct_cache<char>)(**(code **)(*(int *)pnVar3 + 0xc))(pnVar3);
  }
  this[0x25] = _Var2;
  this_00 = use_facet<std::ctype<char>>(param_1);
  puVar15 = __num_base::_S_atoms_out;
  p_Var16 = this + 0x26;
  if (this_00[0x1c] == (ctype)0x1) {
    puVar13 = __num_base::_S_atoms_out + 8;
    do {
      puVar14 = puVar15 + 4;
      uVar9 = puVar15[1];
      p_Var17 = p_Var16 + 0x10;
      uVar10 = puVar15[2];
      uVar11 = puVar15[3];
      *(undefined4 *)p_Var16 = *puVar15;
      *(undefined4 *)(p_Var16 + 4) = uVar9;
      *(undefined4 *)(p_Var16 + 8) = uVar10;
      *(undefined4 *)(p_Var16 + 0xc) = uVar11;
      puVar15 = puVar14;
      p_Var16 = p_Var17;
    } while (puVar14 != puVar13);
LAB_41cf3392:
    *(undefined4 *)p_Var17 = *puVar14;
  }
  else {
    if (this_00[0x1c] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this_00);
    }
    if (*(code **)(*(int *)this_00 + 0x1c) == ctype<char>::do_widen) {
      puVar13 = puVar15;
      do {
        puVar14 = puVar13 + 4;
        uVar9 = puVar13[1];
        p_Var17 = p_Var16 + 0x10;
        uVar10 = puVar13[2];
        uVar11 = puVar13[3];
        *(undefined4 *)p_Var16 = *puVar13;
        *(undefined4 *)(p_Var16 + 4) = uVar9;
        *(undefined4 *)(p_Var16 + 8) = uVar10;
        *(undefined4 *)(p_Var16 + 0xc) = uVar11;
        puVar13 = puVar14;
        p_Var16 = p_Var17;
      } while (puVar14 != puVar15 + 8);
      goto LAB_41cf3392;
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,puVar15,puVar15 + 9,p_Var16);
  }
  puVar15 = __num_base::_S_atoms_in;
  if (this_00[0x1c] != (ctype)0x1) {
    if (this_00[0x1c] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this_00);
    }
    if (*(code **)(*(int *)this_00 + 0x1c) != ctype<char>::do_widen) {
      (**(code **)(*(int *)this_00 + 0x1c))(this_00,puVar15,(int)puVar15 + 0x1a,this + 0x4a);
      goto LAB_41cf33d8;
    }
  }
  uVar11 = puVar15[1];
  uVar9 = puVar15[2];
  uVar10 = puVar15[3];
  *(undefined4 *)(this + 0x4a) = *puVar15;
  *(undefined4 *)(this + 0x4e) = uVar11;
  *(undefined4 *)(this + 0x52) = uVar9;
  *(undefined4 *)(this + 0x56) = uVar10;
  uVar9 = puVar15[4];
  *(undefined4 *)(this + 0x5e) = puVar15[5];
  *(undefined4 *)(this + 0x5a) = uVar9;
  *(undefined2 *)(this + 0x62) = *(undefined2 *)(puVar15 + 6);
LAB_41cf33d8:
  *(char **)(this + 8) = pcVar5;
  *(char **)(this + 0x14) = pcVar6;
  *(char **)(this + 0x1c) = pcVar7;
  this[100] = (__numpunct_cache<char>)0x1;
  if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41cf09d4((undefined1 *)(local_2c[0] + -0xc),aaStack_38);
  }
  if ((undefined1 *)(local_30 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41cf09d4((undefined1 *)(local_30 + -0xc),aaStack_38);
  }
  if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar12 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar8 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
    }
  }
  return;
}
