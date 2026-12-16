// 功能：实现 __moneypunct_fill_cache<wchar_t,false>：构造异常对象并抛出异常；调用 block、std::__facet_shims::__moneypunct_fill_cache<wchar_t, false>、std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>、operator_new__、std::string::copy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__moneypunct_fill_cache<wchar_t,false>
// 地址：0x41cbe9c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbec2e) */
/* WARNING: Removing unreachable block (ram,0x41cbec3a) */
/* WARNING: Removing unreachable block (ram,0x41cbec16) */
/* WARNING: Removing unreachable block (ram,0x41cbec22) */
/* void std::__facet_shims::__moneypunct_fill_cache<wchar_t, false>(std::integral_constant<bool,
   false>, std::locale::facet const*, std::__moneypunct_cache<wchar_t, false>*) */

void std::__facet_shims::__moneypunct_fill_cache<wchar_t,false>
               (undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;
  int local_2c [2];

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
  (*pcVar6)((string *)local_2c,param_2);
  uVar8 = *(uint *)(local_2c[0] + -0xc);
  pcVar3 = operator_new__(uVar8 + 1);
  std::string::copy((string *)local_2c,pcVar3,uVar8,0);
  pcVar3[uVar8] = '\0';
  *(char **)(param_3 + 8) = pcVar3;
  *(uint *)(param_3 + 0xc) = uVar8;
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x14))((string *)local_2c,param_2);
  uVar8 = *(uint *)(local_2c[0] + -0xc);
  if (0x1ffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)local_2c,pwVar4,uVar8,0);
  *(wchar_t **)(param_3 + 0x1c) = pwVar4;
  *(uint *)(param_3 + 0x20) = uVar8;
  pwVar4[uVar8] = L'\0';
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x18))((string *)local_2c,param_2);
  uVar8 = *(uint *)(local_2c[0] + -0xc);
  if (0x1ffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)local_2c,pwVar4,uVar8,0);
  *(wchar_t **)(param_3 + 0x24) = pwVar4;
  *(uint *)(param_3 + 0x28) = uVar8;
  pwVar4[uVar8] = L'\0';
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x1c))((string *)local_2c,param_2);
  uVar8 = *(uint *)(local_2c[0] + -0xc);
  if (0x1ffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)local_2c,pwVar4,uVar8,0);
  *(wchar_t **)(param_3 + 0x2c) = pwVar4;
  *(uint *)(param_3 + 0x30) = uVar8;
  pwVar4[uVar8] = L'\0';
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  local_2c[0] = (**(code **)(*param_2 + 0x24))(param_2);
  *(int *)(param_3 + 0x38) = local_2c[0];
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined4 *)(param_3 + 0x3c) = uVar2;
  return;
}
