// 功能：实现 _M_cache：构造异常对象并抛出异常；调用 use_facet<std::moneypunct<wchar_t,false>>、std::string::string、operator_new__、std::string::copy、std::wstring::wstring，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_cache
// 地址：0x41d0e6d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__moneypunct_cache<wchar_t, false>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<wchar_t,false>::_M_cache
          (__moneypunct_cache<wchar_t,false> *this,locale *param_1)

{
  moneypunct *pmVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  ctype *pcVar8;
  code *pcVar9;
  __moneypunct_cache<wchar_t,false> _Var10;
  int iVar11;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  pmVar1 = use_facet<std::moneypunct<wchar_t,false>>(param_1);
  iVar11 = *(int *)pmVar1;
  if (*(code **)(iVar11 + 8) == moneypunct<wchar_t,false>::do_decimal_point) {
    uVar2 = *(undefined4 *)(*(int *)(pmVar1 + 8) + 0x14);
  }
  else {
    uVar2 = (**(code **)(iVar11 + 8))();
    iVar11 = *(int *)pmVar1;
  }
  pcVar9 = *(code **)(iVar11 + 0xc);
  *(undefined4 *)(this + 0x14) = uVar2;
  if (pcVar9 == moneypunct<wchar_t,false>::do_thousands_sep) {
    uVar2 = *(undefined4 *)(*(int *)(pmVar1 + 8) + 0x18);
  }
  else {
    uVar2 = (*pcVar9)(pmVar1);
    iVar11 = *(int *)pmVar1;
  }
  pcVar9 = *(code **)(iVar11 + 0x20);
  *(undefined4 *)(this + 0x18) = uVar2;
  if (pcVar9 == moneypunct<wchar_t,false>::do_frac_digits) {
    uVar2 = *(undefined4 *)(*(int *)(pmVar1 + 8) + 0x34);
  }
  else {
    uVar2 = (*pcVar9)(pmVar1);
    iVar11 = *(int *)pmVar1;
  }
  pcVar9 = *(code **)(iVar11 + 0x10);
  *(undefined4 *)(this + 0x34) = uVar2;
  if (pcVar9 == moneypunct<wchar_t,false>::do_grouping) {
    std::string::string((string *)&local_4c,*(char **)(*(int *)(pmVar1 + 8) + 8),
                        (allocator *)local_2c);
  }
  else {
    (*pcVar9)(&local_4c,pmVar1);
  }
  uVar3 = *(uint *)(local_4c + -0xc);
  *(uint *)(this + 0xc) = uVar3;
  pcVar4 = operator_new__(uVar3);
  std::string::copy((string *)&local_4c,pcVar4,*(uint *)(this + 0xc),0);
  _Var10 = (__moneypunct_cache<wchar_t,false>)0x0;
  if (*(int *)(this + 0xc) != 0) {
    if (*pcVar4 < '\x01') {
      _Var10 = (__moneypunct_cache<wchar_t,false>)0x0;
    }
    else {
      _Var10 = (__moneypunct_cache<wchar_t,false>)0x1;
    }
  }
  iVar11 = *(int *)pmVar1;
  this[0x10] = _Var10;
  if (*(code **)(iVar11 + 0x14) == moneypunct<wchar_t,false>::do_curr_symbol) {
    std::wstring::wstring
              ((wstring *)&local_48,*(wchar_t **)(*(int *)(pmVar1 + 8) + 0x1c),(allocator *)local_2c
              );
  }
  else {
    (**(code **)(iVar11 + 0x14))(&local_48,pmVar1);
  }
  uVar3 = *(uint *)(local_48 + -0xc);
  *(uint *)(this + 0x20) = uVar3;
  if (0x1ffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar5 = operator_new__(uVar3 << 2);
  std::wstring::copy((wstring *)&local_48,pwVar5,*(uint *)(this + 0x20),0);
  if (*(code **)(*(int *)pmVar1 + 0x18) == moneypunct<wchar_t,false>::do_positive_sign) {
    std::wstring::wstring
              ((wstring *)&local_44,*(wchar_t **)(*(int *)(pmVar1 + 8) + 0x24),(allocator *)local_2c
              );
  }
  else {
    (**(code **)(*(int *)pmVar1 + 0x18))(&local_44,pmVar1);
  }
  uVar3 = *(uint *)(local_44 + -0xc);
  *(uint *)(this + 0x28) = uVar3;
  if (0x1ffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar6 = operator_new__(uVar3 << 2);
  std::wstring::copy((wstring *)&local_44,pwVar6,*(uint *)(this + 0x28),0);
  if (*(code **)(*(int *)pmVar1 + 0x1c) == moneypunct<wchar_t,false>::do_negative_sign) {
    std::wstring::wstring
              ((wstring *)&local_40,*(wchar_t **)(*(int *)(pmVar1 + 8) + 0x2c),(allocator *)local_2c
              );
  }
  else {
    (**(code **)(*(int *)pmVar1 + 0x1c))(&local_40,pmVar1);
  }
  uVar3 = *(uint *)(local_40 + -0xc);
  *(uint *)(this + 0x30) = uVar3;
  if (0x1ffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar7 = operator_new__(uVar3 << 2);
  std::wstring::copy((wstring *)&local_40,pwVar7,*(uint *)(this + 0x30),0);
  if (*(code **)(*(int *)pmVar1 + 0x24) == moneypunct<wchar_t,false>::do_pos_format) {
    local_3c = *(undefined4 *)(*(int *)(pmVar1 + 8) + 0x38);
    local_30 = local_3c;
  }
  else {
    local_3c = (**(code **)(*(int *)pmVar1 + 0x24))(pmVar1);
  }
  local_2c[0] = local_3c;
  *(undefined4 *)(this + 0x38) = local_3c;
  if (*(code **)(*(int *)pmVar1 + 0x28) == moneypunct<wchar_t,false>::do_neg_format) {
    local_34 = *(undefined4 *)(*(int *)(pmVar1 + 8) + 0x3c);
    local_2c[0] = local_34;
  }
  else {
    local_34 = (**(code **)(*(int *)pmVar1 + 0x28))(pmVar1);
  }
  *(undefined4 *)(this + 0x3c) = local_34;
  local_38 = local_34;
  pcVar8 = use_facet<std::ctype<wchar_t>>(param_1);
  (**(code **)(*(int *)pcVar8 + 0x2c))
            (pcVar8,money_base::_S_atoms,money_base::_S_atoms + 0xb,this + 0x40);
  *(char **)(this + 8) = pcVar4;
  *(wchar_t **)(this + 0x1c) = pwVar5;
  *(wchar_t **)(this + 0x24) = pwVar6;
  *(wchar_t **)(this + 0x2c) = pwVar7;
  this[0x6c] = (__moneypunct_cache<wchar_t,false>)0x1;
  if ((undefined1 *)(local_40 + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_41d0b848((undefined1 *)(local_40 + -0xc),&local_38);
  }
  if ((undefined1 *)(local_44 + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_41d0b848((undefined1 *)(local_44 + -0xc),&local_38);
  }
  if ((undefined1 *)(local_48 + -0xc) != std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_41d0b848((undefined1 *)(local_48 + -0xc),&local_38);
  }
  if ((undefined1 *)(local_4c + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_41d0b7f4((undefined1 *)(local_4c + -0xc),&local_38);
  return;
}
