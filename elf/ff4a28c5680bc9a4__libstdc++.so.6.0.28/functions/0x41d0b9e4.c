// 功能：实现 do_transform：构造异常对象并抛出异常；调用 block、std::wstring::_S_construct<wchar_t_const*>、__cxa_throw_bad_array_new_length、operator_new__、_M_transform，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_transform
// 地址：0x41d0b9e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d0bb20) */
/* std::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

wchar_t * std::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  uint uVar3;
  size_t sVar4;
  int in_r2;
  wchar_t wVar5;
  undefined1 *puVar6;
  int in_r3;
  wchar_t wVar7;
  uint uVar8;
  wchar_t *pwVar9;
  bool bVar10;

  *param_1 = L'\x41d6af30';
  pwVar1 = std::wstring::_S_construct<wchar_t_const*>();
  wVar5 = pwVar1[-3];
  uVar8 = in_r3 - in_r2 >> 1;
  if (0x1ffffffe < uVar8) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar2 = operator_new__(uVar8 << 2);
  pwVar9 = pwVar1;
  while( true ) {
    uVar3 = _M_transform((collate<wchar_t> *)param_2,pwVar2,pwVar9,uVar8);
    if (uVar8 <= uVar3) {
      uVar8 = uVar3 + 1;
      operator_delete__(pwVar2);
      if (0x1ffffffe < uVar8) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pwVar2 = operator_new__(uVar8 * 4);
      uVar3 = _M_transform((collate<wchar_t> *)param_2,pwVar2,pwVar9,uVar8);
    }
    std::wstring::append((wstring *)param_1,pwVar2,uVar3);
    sVar4 = wcslen(pwVar9);
    if (pwVar1 + wVar5 == pwVar9 + sVar4) break;
    wVar7 = *param_1;
    pwVar9 = pwVar9 + sVar4 + 1;
    uVar3 = *(int *)(wVar7 + L'\xfffffff4') + 1;
    if ((*(uint *)(wVar7 + L'\xfffffff8') < uVar3) ||
       (DataMemoryBarrier(0x1b), 0 < *(int *)(wVar7 + L'\xfffffffc'))) {
      std::wstring::reserve((wstring *)param_1,uVar3);
    }
    wVar7 = *param_1;
    puVar6 = (undefined1 *)(wVar7 + L'\xfffffff4');
    bVar10 = puVar6 != std::wstring::_Rep::_S_empty_rep_storage;
    if (bVar10) {
      puVar6 = (undefined1 *)0x0;
    }
    *(undefined4 *)(wVar7 + *(int *)(wVar7 + L'\xfffffff4') * 4) = 0;
    if (bVar10) {
      *(undefined1 **)(wVar7 + L'\xfffffffc') = puVar6;
      *(uint *)(wVar7 + L'\xfffffff4') = uVar3;
      *(undefined1 **)(wVar7 + uVar3 * 4) = puVar6;
    }
  }
  operator_delete__(pwVar2);
  if ((allocator *)(pwVar1 + -3) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    DataMemoryBarrier(0x1b);
    pwVar9 = pwVar1 + -1;
    do {
      ExclusiveAccess(pwVar9);
      wVar5 = *pwVar9;
      bVar10 = (bool)hasExclusiveAccess(pwVar9);
    } while (!bVar10);
    *pwVar9 = wVar5 + L'\xffffffff';
    DataMemoryBarrier(0x1b);
    if (wVar5 < L'\x01') {
      std::wstring::_Rep::_M_destroy((allocator *)(pwVar1 + -3));
    }
  }
  return param_1;
}
