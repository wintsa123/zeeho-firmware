// 功能：实现 _M_cache：构造异常对象并抛出异常；调用 use_facet<std::numpunct<wchar_t>>、std::string::string、operator_new__、std::string::copy、std::wstring::wstring，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_cache
// 地址：0x273544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__numpunct_cache<wchar_t>::_M_cache(std::locale const&) */

void __thiscall
std::__numpunct_cache<wchar_t>::_M_cache(__numpunct_cache<wchar_t> *this,locale *param_1)

{
  numpunct *pnVar1;
  uint uVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  undefined4 uVar6;
  ctype *pcVar7;
  int iVar8;
  __numpunct_cache<wchar_t> _Var9;
  allocator aaStack_3c [4];
  allocator aaStack_38 [4];
  int local_34;
  int local_30;
  int local_2c [2];

  pnVar1 = use_facet<std::numpunct<wchar_t>>(param_1);
  if (*(code **)(*(int *)pnVar1 + 0x10) == numpunct<wchar_t>::do_grouping) {
    std::string::string((string *)&local_34,*(char **)(*(int *)(pnVar1 + 8) + 8),
                        (allocator *)local_2c);
  }
  else {
    (**(code **)(*(int *)pnVar1 + 0x10))(&local_34,pnVar1);
  }
  uVar2 = *(uint *)(local_34 + -0xc);
  *(uint *)(this + 0xc) = uVar2;
  pcVar3 = operator_new__(uVar2);
  std::string::copy((string *)&local_34,pcVar3,*(uint *)(this + 0xc),0);
  _Var9 = (__numpunct_cache<wchar_t>)0x0;
  if (*(int *)(this + 0xc) != 0) {
    if (*pcVar3 < '\x01') {
      _Var9 = (__numpunct_cache<wchar_t>)0x0;
    }
    else {
      _Var9 = (__numpunct_cache<wchar_t>)0x1;
    }
  }
  iVar8 = *(int *)pnVar1;
  this[0x10] = _Var9;
  if (*(code **)(iVar8 + 0x14) == numpunct<wchar_t>::do_truename) {
    std::wstring::wstring
              ((wstring *)&local_30,*(wchar_t **)(*(int *)(pnVar1 + 8) + 0x14),aaStack_3c);
  }
  else {
    (**(code **)(iVar8 + 0x14))(&local_30,pnVar1);
  }
  uVar2 = *(uint *)(local_30 + -0xc);
  *(uint *)(this + 0x18) = uVar2;
  if (0x1ffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__(uVar2 << 2);
  std::wstring::copy((wstring *)&local_30,pwVar4,*(uint *)(this + 0x18),0);
  if (*(code **)(*(int *)pnVar1 + 0x18) == numpunct<wchar_t>::do_falsename) {
    std::wstring::wstring((wstring *)local_2c,*(wchar_t **)(*(int *)(pnVar1 + 8) + 0x1c),aaStack_38)
    ;
  }
  else {
    (**(code **)(*(int *)pnVar1 + 0x18))(local_2c,pnVar1);
  }
  uVar2 = *(uint *)(local_2c[0] + -0xc);
  *(uint *)(this + 0x20) = uVar2;
  if (0x1ffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar5 = operator_new__(uVar2 << 2);
  std::wstring::copy((wstring *)local_2c,pwVar5,*(uint *)(this + 0x20),0);
  iVar8 = *(int *)pnVar1;
  if (*(code **)(iVar8 + 8) == numpunct<wchar_t>::do_decimal_point) {
    uVar6 = *(undefined4 *)(*(int *)(pnVar1 + 8) + 0x24);
  }
  else {
    uVar6 = (**(code **)(iVar8 + 8))(pnVar1);
    iVar8 = *(int *)pnVar1;
  }
  *(undefined4 *)(this + 0x24) = uVar6;
  if (*(code **)(iVar8 + 0xc) == numpunct<wchar_t>::do_thousands_sep) {
    uVar6 = *(undefined4 *)(*(int *)(pnVar1 + 8) + 0x28);
  }
  else {
    uVar6 = (**(code **)(iVar8 + 0xc))(pnVar1);
  }
  *(undefined4 *)(this + 0x28) = uVar6;
  pcVar7 = use_facet<std::ctype<wchar_t>>(param_1);
  (**(code **)(*(int *)pcVar7 + 0x2c))
            (pcVar7,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,this + 0x2c);
  (**(code **)(*(int *)pcVar7 + 0x2c))
            (pcVar7,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,this + 0xbc);
  *(char **)(this + 8) = pcVar3;
  *(wchar_t **)(this + 0x14) = pwVar4;
  *(wchar_t **)(this + 0x1c) = pwVar5;
  this[0x124] = (__numpunct_cache<wchar_t>)0x1;
  if ((undefined1 *)(local_2c[0] + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_00271578((undefined1 *)(local_2c[0] + -0xc),aaStack_38);
  }
  if ((undefined1 *)(local_30 + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_00271578((undefined1 *)(local_30 + -0xc),aaStack_38);
  }
  if ((undefined1 *)(local_34 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_002716b8((undefined1 *)(local_34 + -0xc),aaStack_38);
  }
  return;
}
