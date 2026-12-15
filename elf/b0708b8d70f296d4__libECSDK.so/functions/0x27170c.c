// 功能：实现 do_transform：构造异常对象并抛出异常；调用 std::wstring::_S_construct<wchar_t_const*>、__cxa_throw_bad_array_new_length、operator_new__、_M_transform、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_transform
// 地址：0x27170c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

wchar_t * std::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  uint uVar3;
  size_t sVar4;
  int in_r2;
  wchar_t wVar5;
  int in_r3;
  wchar_t wVar6;
  wchar_t *__s;
  uint uVar7;
  undefined1 auStack_2c [8];

  *param_1 = L'\x00375bb4';
  pwVar1 = std::wstring::_S_construct<wchar_t_const*>();
  wVar5 = pwVar1[-3];
  uVar7 = in_r3 - in_r2 >> 1;
  if (0x1ffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar2 = operator_new__(uVar7 << 2);
  __s = pwVar1;
  while( true ) {
    uVar3 = _M_transform((collate<wchar_t> *)param_2,pwVar2,__s,uVar7);
    if (uVar7 <= uVar3) {
      uVar7 = uVar3 + 1;
      operator_delete__(pwVar2);
      if (0x1ffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pwVar2 = operator_new__(uVar7 * 4);
      uVar3 = _M_transform((collate<wchar_t> *)param_2,pwVar2,__s,uVar7);
    }
    std::wstring::append((wstring *)param_1,pwVar2,uVar3);
    sVar4 = wcslen(__s);
    if (pwVar1 + wVar5 == __s + sVar4) break;
    wVar6 = *param_1;
    __s = __s + sVar4 + 1;
    uVar3 = *(int *)(wVar6 + L'\xfffffff4') + 1;
    if ((*(uint *)(wVar6 + L'\xfffffff8') < uVar3) ||
       (DataMemoryBarrier(0x1b), 0 < *(int *)(wVar6 + L'\xfffffffc'))) {
      std::wstring::reserve((wstring *)param_1,uVar3);
    }
    wVar6 = *param_1;
    *(undefined4 *)(wVar6 + *(int *)(wVar6 + L'\xfffffff4') * 4) = 0;
    if (wVar6 != L'\x00375bb4') {
      *(uint *)(wVar6 + L'\xfffffff4') = uVar3;
      *(undefined4 *)(wVar6 + L'\xfffffffc') = 0;
      *(undefined4 *)(wVar6 + uVar3 * 4) = 0;
    }
  }
  operator_delete__(pwVar2);
  if (pwVar1 + -3 == (wchar_t *)std::wstring::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_00271578(pwVar1 + -3,auStack_2c);
  return param_1;
}
