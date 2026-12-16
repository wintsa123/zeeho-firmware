// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 __cxx11::wstring::_M_construct<wchar_t_const*>、_M_compare、operator_delete、wcslen，操作全局量 LAB_41cda188，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x41cda104
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*,
   wchar_t const*) const */

int __thiscall
std::__cxx11::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *local_58;
  int local_54;
  wchar_t awStack_50 [4];
  wchar_t *local_40;
  int local_3c;
  wchar_t awStack_38 [5];

  local_58 = awStack_50;
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_58,param_1,param_2,0);
  local_40 = awStack_38;
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_40,param_3,param_4,0);
  pwVar4 = local_58 + local_54;
  pwVar5 = local_40 + local_3c;
  pwVar6 = local_58;
  pwVar7 = local_40;
  do {
    iVar3 = _M_compare(this,pwVar6,pwVar7);
    if (iVar3 != 0) {
LAB_41cda188:
      if (local_40 != awStack_38) {
        operator_delete(local_40);
      }
      if (local_58 != awStack_50) {
        operator_delete(local_58);
      }
      return iVar3;
    }
    sVar1 = wcslen(pwVar6);
    sVar2 = wcslen(pwVar7);
    pwVar6 = pwVar6 + sVar1;
    pwVar7 = pwVar7 + sVar2;
    if (pwVar4 == pwVar6 && pwVar5 == pwVar7) goto LAB_41cda188;
    if (pwVar4 == pwVar6) {
      iVar3 = -1;
      goto LAB_41cda188;
    }
    if (pwVar5 == pwVar7) {
      iVar3 = 1;
      goto LAB_41cda188;
    }
    pwVar6 = pwVar6 + 1;
    pwVar7 = pwVar7 + 1;
  } while( true );
}
