// 功能：实现 __moneypunct_fill_cache<wchar_t,false>：构造异常对象并抛出异常；调用 std::__facet_shims::__moneypunct_fill_cache<wchar_t, false>、std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>、operator_new__、__cxx11::string::copy、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：__moneypunct_fill_cache<wchar_t,false>
// 地址：0x41cc2538
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__moneypunct_fill_cache<wchar_t, false>(std::integral_constant<bool,
   true>, std::locale::facet const*, std::__moneypunct_cache<wchar_t, false>*) */

void std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>
               (undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  int iVar5;
  code *pcVar6;
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [16];

  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  pcVar6 = *(code **)(*param_2 + 0xc);
  *(undefined4 *)(param_3 + 0x14) = uVar2;
  uVar2 = (*pcVar6)(param_2);
  pcVar6 = *(code **)(*param_2 + 0x20);
  *(undefined4 *)(param_3 + 0x18) = uVar2;
  uVar2 = (*pcVar6)(param_2);
  iVar5 = *param_2;
  *(undefined1 *)(param_3 + 0x6c) = 1;
  pcVar6 = *(code **)(iVar5 + 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *(undefined4 *)(param_3 + 0x34) = uVar2;
  (*pcVar6)((string *)&local_38,param_2);
  uVar1 = local_34;
  pcVar3 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar3,uVar1,0);
  *(char **)(param_3 + 8) = pcVar3;
  *(uint *)(param_3 + 0xc) = uVar1;
  pcVar3[uVar1] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x14))((string *)&local_38,param_2);
  uVar1 = local_34;
  if (0x1ffffffe < local_34 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((local_34 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_38,pwVar4,uVar1,0);
  *(wchar_t **)(param_3 + 0x1c) = pwVar4;
  *(uint *)(param_3 + 0x20) = uVar1;
  pwVar4[uVar1] = L'\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x18))((string *)&local_38,param_2);
  uVar1 = local_34;
  if (0x1ffffffe < local_34 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((local_34 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_38,pwVar4,uVar1,0);
  *(wchar_t **)(param_3 + 0x24) = pwVar4;
  *(uint *)(param_3 + 0x28) = uVar1;
  pwVar4[uVar1] = L'\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x1c))((string *)&local_38,param_2);
  if (0x1ffffffe < local_34 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((local_34 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_38,pwVar4,local_34,0);
  *(wchar_t **)(param_3 + 0x2c) = pwVar4;
  *(uint *)(param_3 + 0x30) = local_34;
  pwVar4[local_34] = L'\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  local_38 = (undefined1 *)(**(code **)(*param_2 + 0x24))(param_2);
  *(undefined1 **)(param_3 + 0x38) = local_38;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined4 *)(param_3 + 0x3c) = uVar2;
  return;
}
