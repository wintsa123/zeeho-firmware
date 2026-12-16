// 功能：实现 __numpunct_fill_cache<wchar_t>：构造异常对象并抛出异常；调用 std::__facet_shims::__numpunct_fill_cache<wchar_t>、operator_new__、__cxx11::string::copy、operator_delete、__cxa_throw_bad_array_new_length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__numpunct_fill_cache<wchar_t>
// 地址：0x41cc1ec4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__numpunct_fill_cache<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, std::__numpunct_cache<wchar_t>*) */

void std::__facet_shims::__numpunct_fill_cache<wchar_t>(undefined4 param_1,int *param_2,int param_3)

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
  *(undefined4 *)(param_3 + 0x24) = uVar2;
  uVar2 = (*pcVar6)(param_2);
  iVar5 = *param_2;
  *(undefined1 *)(param_3 + 0x124) = 1;
  pcVar6 = *(code **)(iVar5 + 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  (*pcVar6)(&local_38,param_2);
  uVar1 = local_34;
  pcVar3 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar3,uVar1,0);
  *(char **)(param_3 + 8) = pcVar3;
  *(uint *)(param_3 + 0xc) = uVar1;
  pcVar3[uVar1] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x14))(&local_38,param_2);
  uVar1 = local_34;
  if (0x1ffffffe < local_34 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((local_34 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_38,pwVar4,uVar1,0);
  *(wchar_t **)(param_3 + 0x14) = pwVar4;
  *(uint *)(param_3 + 0x18) = uVar1;
  pwVar4[uVar1] = L'\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x18))(&local_38,param_2);
  if (0x1ffffffe < local_34 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((local_34 + 1) * 4);
  __cxx11::wstring::copy((wstring *)&local_38,pwVar4,local_34,0);
  *(wchar_t **)(param_3 + 0x1c) = pwVar4;
  *(uint *)(param_3 + 0x20) = local_34;
  pwVar4[local_34] = L'\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  return;
}
