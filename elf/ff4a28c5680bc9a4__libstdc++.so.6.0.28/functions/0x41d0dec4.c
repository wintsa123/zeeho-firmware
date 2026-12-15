// 功能：实现 _M_cache：构造异常对象并抛出异常；调用 block、use_facet<std::numpunct<wchar_t>>、std::string::string、operator_new__、std::string::copy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_cache
// 地址：0x41d0dec4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d0e0fa) */
/* WARNING: Removing unreachable block (ram,0x41d0e106) */
/* WARNING: Removing unreachable block (ram,0x41d0e0ee) */
/* std::__numpunct_cache<wchar_t>::_M_cache(std::locale const&) */

void __thiscall
std::__numpunct_cache<wchar_t>::_M_cache(__numpunct_cache<wchar_t> *this,locale *param_1)

{
  bool bVar1;
  numpunct *pnVar2;
  uint uVar3;
  char *pcVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  ctype *pcVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  __numpunct_cache<wchar_t> _Var12;
  allocator aaStack_38 [4];
  int local_34;
  int local_30;
  int local_2c [2];

  pnVar2 = use_facet<std::numpunct<wchar_t>>(param_1);
  if (*(code **)(*(int *)pnVar2 + 0x10) == numpunct<wchar_t>::do_grouping) {
    std::string::string((string *)&local_34,*(char **)(*(int *)(pnVar2 + 8) + 8),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(*(int *)pnVar2 + 0x10))(&local_34,pnVar2);
  }
  uVar3 = *(uint *)(local_34 + -0xc);
  *(uint *)(this + 0xc) = uVar3;
  pcVar4 = operator_new__(uVar3);
  std::string::copy((string *)&local_34,pcVar4,*(uint *)(this + 0xc),0);
  _Var12 = (__numpunct_cache<wchar_t>)0x0;
  if (*(int *)(this + 0xc) != 0) {
    if (*pcVar4 < '\x01') {
      _Var12 = (__numpunct_cache<wchar_t>)0x0;
    }
    else {
      _Var12 = (__numpunct_cache<wchar_t>)0x1;
    }
  }
  iVar9 = *(int *)pnVar2;
  this[0x10] = _Var12;
  if (*(code **)(iVar9 + 0x14) == numpunct<wchar_t>::do_truename) {
    std::wstring::wstring
              ((wstring *)&local_30,*(wchar_t **)(*(int *)(pnVar2 + 8) + 0x14),(allocator *)local_2c
              );
  }
  else {
    (**(code **)(iVar9 + 0x14))(&local_30,pnVar2);
  }
  uVar3 = *(uint *)(local_30 + -0xc);
  *(uint *)(this + 0x18) = uVar3;
  if (0x1ffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar5 = operator_new__(uVar3 << 2);
  std::wstring::copy((wstring *)&local_30,pwVar5,*(uint *)(this + 0x18),0);
  if (*(code **)(*(int *)pnVar2 + 0x18) == numpunct<wchar_t>::do_falsename) {
    std::wstring::wstring((wstring *)local_2c,*(wchar_t **)(*(int *)(pnVar2 + 8) + 0x1c),aaStack_38)
    ;
  }
  else {
    (**(code **)(*(int *)pnVar2 + 0x18))(local_2c,pnVar2);
  }
  uVar3 = *(uint *)(local_2c[0] + -0xc);
  *(uint *)(this + 0x20) = uVar3;
  if (0x1ffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar6 = operator_new__(uVar3 << 2);
  std::wstring::copy((wstring *)local_2c,pwVar6,*(uint *)(this + 0x20),0);
  iVar9 = *(int *)pnVar2;
  if (*(code **)(iVar9 + 8) == numpunct<wchar_t>::do_decimal_point) {
    uVar7 = *(undefined4 *)(*(int *)(pnVar2 + 8) + 0x24);
  }
  else {
    uVar7 = (**(code **)(iVar9 + 8))(pnVar2);
    iVar9 = *(int *)pnVar2;
  }
  pcVar10 = *(code **)(iVar9 + 0xc);
  *(undefined4 *)(this + 0x24) = uVar7;
  if (pcVar10 == numpunct<wchar_t>::do_thousands_sep) {
    uVar7 = *(undefined4 *)(*(int *)(pnVar2 + 8) + 0x28);
  }
  else {
    uVar7 = (*pcVar10)(pnVar2);
  }
  *(undefined4 *)(this + 0x28) = uVar7;
  pcVar8 = use_facet<std::ctype<wchar_t>>(param_1);
  (**(code **)(*(int *)pcVar8 + 0x2c))
            (pcVar8,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x2c);
  (**(code **)(*(int *)pcVar8 + 0x2c))
            (pcVar8,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0xbc);
  *(char **)(this + 8) = pcVar4;
  *(wchar_t **)(this + 0x14) = pwVar5;
  *(wchar_t **)(this + 0x1c) = pwVar6;
  this[0x124] = (__numpunct_cache<wchar_t>)0x1;
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  if ((allocator *)(local_30 + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
    }
  }
  if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_34 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar9 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
    }
  }
  return;
}
