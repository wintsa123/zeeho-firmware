// 功能：实现 __moneypunct_fill_cache<char,false>：处理相关业务逻辑；调用 block、std::__facet_shims::__moneypunct_fill_cache<char, false>、std::__facet_shims::__moneypunct_fill_cache<char,false>、operator_new__、std::string::copy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__moneypunct_fill_cache<char,false>
// 地址：0x41cbe488
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbe6b4) */
/* WARNING: Removing unreachable block (ram,0x41cbe69c) */
/* WARNING: Removing unreachable block (ram,0x41cbe690) */
/* WARNING: Removing unreachable block (ram,0x41cbe6a8) */
/* void std::__facet_shims::__moneypunct_fill_cache<char, false>(std::integral_constant<bool,
   false>, std::locale::facet const*, std::__moneypunct_cache<char, false>*) */

void std::__facet_shims::__moneypunct_fill_cache<char,false>
               (undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;
  int local_24;

  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  *(undefined1 *)(param_3 + 0x11) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2);
  *(undefined1 *)(param_3 + 0x12) = uVar2;
  uVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  iVar5 = *param_2;
  *(undefined1 *)(param_3 + 0x43) = 1;
  pcVar6 = *(code **)(iVar5 + 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x2c) = uVar3;
  (*pcVar6)((string *)&local_24,param_2);
  uVar8 = *(uint *)(local_24 + -0xc);
  pcVar4 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_24,pcVar4,uVar8,0);
  pcVar4[uVar8] = '\0';
  *(char **)(param_3 + 8) = pcVar4;
  *(uint *)(param_3 + 0xc) = uVar8;
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x14))((string *)&local_24,param_2);
  uVar8 = *(uint *)(local_24 + -0xc);
  pcVar4 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_24,pcVar4,uVar8,0);
  *(char **)(param_3 + 0x14) = pcVar4;
  *(uint *)(param_3 + 0x18) = uVar8;
  pcVar4[uVar8] = '\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x18))((string *)&local_24,param_2);
  uVar8 = *(uint *)(local_24 + -0xc);
  pcVar4 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_24,pcVar4,uVar8,0);
  *(char **)(param_3 + 0x1c) = pcVar4;
  *(uint *)(param_3 + 0x20) = uVar8;
  pcVar4[uVar8] = '\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x1c))((string *)&local_24,param_2);
  uVar8 = *(uint *)(local_24 + -0xc);
  pcVar4 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_24,pcVar4,uVar8,0);
  *(char **)(param_3 + 0x24) = pcVar4;
  *(uint *)(param_3 + 0x28) = uVar8;
  pcVar4[uVar8] = '\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  local_24 = (**(code **)(*param_2 + 0x24))(param_2);
  *(int *)(param_3 + 0x30) = local_24;
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined4 *)(param_3 + 0x34) = uVar3;
  return;
}
