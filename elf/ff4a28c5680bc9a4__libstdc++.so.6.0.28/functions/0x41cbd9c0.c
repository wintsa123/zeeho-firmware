// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、std::wstring::_Rep::_M_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41cbd9c0
// 地址：0x41cbd9c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbda08) */

void FUN_41cbd9c0(int *param_1)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;

  paVar2 = (allocator *)(*param_1 + -0xc);
  if (paVar2 != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*param_1 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::wstring::_Rep::_M_destroy(paVar2);
      return;
    }
  }
  return;
}
