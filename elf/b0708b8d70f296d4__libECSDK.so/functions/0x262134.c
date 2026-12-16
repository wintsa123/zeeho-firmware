// 功能：实现 __numpunct_fill_cache<char>：处理相关业务逻辑；调用 block、std::__facet_shims::__numpunct_fill_cache<char>、operator_new__、std::string::copy、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__numpunct_fill_cache<char>
// 地址：0x262134
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002622b0) */
/* WARNING: Removing unreachable block (ram,0x002622bc) */
/* WARNING: Removing unreachable block (ram,0x002622a4) */
/* void std::__facet_shims::__numpunct_fill_cache<char>(std::integral_constant<bool, false>,
   std::locale::facet const*, std::__numpunct_cache<char>*) */

void std::__facet_shims::__numpunct_fill_cache<char>(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_24;

  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  *(undefined1 *)(param_3 + 0x24) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2);
  *(undefined1 *)(param_3 + 0x25) = uVar2;
  *(undefined1 *)(param_3 + 100) = 1;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  (**(code **)(*param_2 + 0x10))((string *)&local_24,param_2);
  uVar6 = *(uint *)(local_24 + -0xc);
  pcVar3 = operator_new__(uVar6 + 1);
  std::string::copy((string *)&local_24,pcVar3,uVar6,0);
  pcVar3[uVar6] = '\0';
  *(char **)(param_3 + 8) = pcVar3;
  *(uint *)(param_3 + 0xc) = uVar6;
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x14))((string *)&local_24,param_2);
  uVar6 = *(uint *)(local_24 + -0xc);
  pcVar3 = operator_new__(uVar6 + 1);
  std::string::copy((string *)&local_24,pcVar3,uVar6,0);
  *(char **)(param_3 + 0x14) = pcVar3;
  *(uint *)(param_3 + 0x18) = uVar6;
  pcVar3[uVar6] = '\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x18))((string *)&local_24,param_2);
  uVar6 = *(uint *)(local_24 + -0xc);
  pcVar3 = operator_new__(uVar6 + 1);
  std::string::copy((string *)&local_24,pcVar3,uVar6,0);
  *(char **)(param_3 + 0x1c) = pcVar3;
  *(uint *)(param_3 + 0x20) = uVar6;
  pcVar3[uVar6] = '\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  return;
}
