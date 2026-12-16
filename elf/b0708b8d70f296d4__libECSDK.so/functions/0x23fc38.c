// 功能：实现 _M_cache：处理相关业务逻辑；调用 use_facet<std::moneypunct<char,false>>、std::string::string、operator_new__、std::string::copy、use_facet<std::ctype<char>>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_cache
// 地址：0x23fc38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__moneypunct_cache<char, false>::_M_cache(std::locale const&) */

void __thiscall
std::__moneypunct_cache<char,false>::_M_cache(__moneypunct_cache<char,false> *this,locale *param_1)

{
  __moneypunct_cache<char,false> _Var1;
  moneypunct *pmVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  ctype *this_00;
  allocator aaStack_5c [4];
  allocator aaStack_58 [4];
  allocator aaStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;

  pmVar2 = use_facet<std::moneypunct<char,false>>(param_1);
  if (*(code **)(*(int *)pmVar2 + 8) == moneypunct<char,false>::do_decimal_point) {
    _Var1 = *(__moneypunct_cache<char,false> *)(*(int *)(pmVar2 + 8) + 0x11);
  }
  else {
    _Var1 = (__moneypunct_cache<char,false>)(**(code **)(*(int *)pmVar2 + 8))();
  }
  this[0x11] = _Var1;
  if (*(code **)(*(int *)pmVar2 + 0xc) == moneypunct<char,false>::do_thousands_sep) {
    _Var1 = *(__moneypunct_cache<char,false> *)(*(int *)(pmVar2 + 8) + 0x12);
  }
  else {
    _Var1 = (__moneypunct_cache<char,false>)(**(code **)(*(int *)pmVar2 + 0xc))(pmVar2);
  }
  this[0x12] = _Var1;
  if (*(code **)(*(int *)pmVar2 + 0x20) == moneypunct<char,false>::do_frac_digits) {
    uVar3 = *(undefined4 *)(*(int *)(pmVar2 + 8) + 0x2c);
  }
  else {
    uVar3 = (**(code **)(*(int *)pmVar2 + 0x20))(pmVar2);
  }
  *(undefined4 *)(this + 0x2c) = uVar3;
  if (*(code **)(*(int *)pmVar2 + 0x10) == moneypunct<char,false>::do_grouping) {
    std::string::string((string *)&local_50,*(char **)(*(int *)(pmVar2 + 8) + 8),
                        (allocator *)&local_44);
  }
  else {
    (**(code **)(*(int *)pmVar2 + 0x10))(&local_50,pmVar2);
  }
  uVar4 = *(uint *)(local_50 + -0xc);
  *(uint *)(this + 0xc) = uVar4;
  pcVar5 = operator_new__(uVar4);
  std::string::copy((string *)&local_50,pcVar5,*(uint *)(this + 0xc),0);
  _Var1 = (__moneypunct_cache<char,false>)0x0;
  if (*(int *)(this + 0xc) != 0) {
    if (*pcVar5 < '\x01') {
      _Var1 = (__moneypunct_cache<char,false>)0x0;
    }
    else {
      _Var1 = (__moneypunct_cache<char,false>)0x1;
    }
  }
  this[0x10] = _Var1;
  if (*(code **)(*(int *)pmVar2 + 0x14) == moneypunct<char,false>::do_curr_symbol) {
    std::string::string((string *)&local_4c,*(char **)(*(int *)(pmVar2 + 8) + 0x14),aaStack_5c);
  }
  else {
    (**(code **)(*(int *)pmVar2 + 0x14))(&local_4c,pmVar2);
  }
  uVar4 = *(uint *)(local_4c + -0xc);
  *(uint *)(this + 0x18) = uVar4;
  pcVar6 = operator_new__(uVar4);
  std::string::copy((string *)&local_4c,pcVar6,*(uint *)(this + 0x18),0);
  if (*(code **)(*(int *)pmVar2 + 0x18) == moneypunct<char,false>::do_positive_sign) {
    std::string::string((string *)&local_48,*(char **)(*(int *)(pmVar2 + 8) + 0x1c),aaStack_58);
  }
  else {
    (**(code **)(*(int *)pmVar2 + 0x18))(&local_48,pmVar2);
  }
  uVar4 = *(uint *)(local_48 + -0xc);
  *(uint *)(this + 0x20) = uVar4;
  pcVar7 = operator_new__(uVar4);
  std::string::copy((string *)&local_48,pcVar7,*(uint *)(this + 0x20),0);
  if (*(code **)(*(int *)pmVar2 + 0x1c) == moneypunct<char,false>::do_negative_sign) {
    std::string::string((string *)&local_44,*(char **)(*(int *)(pmVar2 + 8) + 0x24),aaStack_54);
  }
  else {
    (**(code **)(*(int *)pmVar2 + 0x1c))(&local_44,pmVar2);
  }
  uVar4 = *(uint *)(local_44 + -0xc);
  *(uint *)(this + 0x28) = uVar4;
  pcVar8 = operator_new__(uVar4);
  std::string::copy((string *)&local_44,pcVar8,*(uint *)(this + 0x28),0);
  if (*(code **)(*(int *)pmVar2 + 0x24) == moneypunct<char,false>::do_pos_format) {
    local_3c = *(undefined4 *)(*(int *)(pmVar2 + 8) + 0x30);
    local_30 = local_3c;
  }
  else {
    local_3c = (**(code **)(*(int *)pmVar2 + 0x24))(pmVar2);
  }
  *(undefined4 *)(this + 0x30) = local_3c;
  local_40 = local_3c;
  if (*(code **)(*(int *)pmVar2 + 0x28) == moneypunct<char,false>::do_neg_format) {
    local_34 = *(undefined4 *)(*(int *)(pmVar2 + 8) + 0x34);
  }
  else {
    local_34 = (**(code **)(*(int *)pmVar2 + 0x28))(pmVar2);
  }
  *(undefined4 *)(this + 0x34) = local_34;
  this_00 = use_facet<std::ctype<char>>(param_1);
  ctype<char>::widen((ctype<char> *)this_00,money_base::_S_atoms,money_base::_S_atoms + 0xb,
                     (char *)(this + 0x38));
  *(char **)(this + 8) = pcVar5;
  *(char **)(this + 0x14) = pcVar6;
  *(char **)(this + 0x1c) = pcVar7;
  *(char **)(this + 0x24) = pcVar8;
  this[0x43] = (__moneypunct_cache<char,false>)0x1;
  if ((undefined1 *)(local_44 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_0023d44c((undefined1 *)(local_44 + -0xc),aaStack_54);
  }
  if ((undefined1 *)(local_48 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_0023d44c((undefined1 *)(local_48 + -0xc),aaStack_54);
  }
  if ((undefined1 *)(local_4c + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_0023d44c((undefined1 *)(local_4c + -0xc),aaStack_54);
  }
  if ((undefined1 *)(local_50 + -0xc) == std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_0023d44c((undefined1 *)(local_50 + -0xc),aaStack_54);
  return;
}
