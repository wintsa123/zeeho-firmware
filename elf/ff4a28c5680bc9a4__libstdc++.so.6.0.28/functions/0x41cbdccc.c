// 功能：实现 __numpunct_fill_cache<char>：处理相关业务逻辑；调用 block、std::__facet_shims::__numpunct_fill_cache<char>、operator_new__、std::string::copy、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__numpunct_fill_cache<char>
// 地址：0x41cbdccc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbde4e) */
/* WARNING: Removing unreachable block (ram,0x41cbde5a) */
/* WARNING: Removing unreachable block (ram,0x41cbde42) */
/* void std::__facet_shims::__numpunct_fill_cache<char>(std::integral_constant<bool, false>,
   std::locale::facet const*, std::__numpunct_cache<char>*) */

void std::__facet_shims::__numpunct_fill_cache<char>(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  int local_24;

  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  *(undefined1 *)(param_3 + 0x24) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2);
  *(undefined1 *)(param_3 + 0x25) = uVar2;
  iVar4 = *param_2;
  *(undefined1 *)(param_3 + 100) = 1;
  *(undefined4 *)(param_3 + 8) = 0;
  pcVar5 = *(code **)(iVar4 + 0x10);
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  (*pcVar5)((string *)&local_24,param_2);
  uVar7 = *(uint *)(local_24 + -0xc);
  pcVar3 = operator_new__(uVar7 + 1);
  std::string::copy((string *)&local_24,pcVar3,uVar7,0);
  pcVar3[uVar7] = '\0';
  *(char **)(param_3 + 8) = pcVar3;
  *(uint *)(param_3 + 0xc) = uVar7;
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x14))((string *)&local_24,param_2);
  uVar7 = *(uint *)(local_24 + -0xc);
  pcVar3 = operator_new__(uVar7 + 1);
  std::string::copy((string *)&local_24,pcVar3,uVar7,0);
  *(char **)(param_3 + 0x14) = pcVar3;
  *(uint *)(param_3 + 0x18) = uVar7;
  pcVar3[uVar7] = '\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x18))((string *)&local_24,param_2);
  uVar7 = *(uint *)(local_24 + -0xc);
  pcVar3 = operator_new__(uVar7 + 1);
  std::string::copy((string *)&local_24,pcVar3,uVar7,0);
  *(char **)(param_3 + 0x1c) = pcVar3;
  *(uint *)(param_3 + 0x20) = uVar7;
  pcVar3[uVar7] = '\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  return;
}
