// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、std::locale::facet::~facet，操作全局量 PTR_FUN_41cc14d8_1_41d64c44、PTR__time_get_41d6539c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41cc14d8
// 地址：0x41cc14d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc152c) */

facet * FUN_41cc14d8(facet *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_FUN_41cc14d8_1_41d64c44;
  piVar3 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 == 1) {
    (**(code **)(*piVar2 + 4))();
  }
  *(undefined ***)param_1 = &PTR__time_get_41d6539c;
  std::locale::facet::~facet(param_1);
  return param_1;
}
