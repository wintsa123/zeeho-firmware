// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4，操作全局量 DAT_00189ae4、DAT_00189ae0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e7118
// 地址：0xe7118
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e7118(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;

  cVar4 = DAT_00189ae4;
  do {
    ExclusiveAccess(0x189ae4);
    bVar1 = (bool)hasExclusiveAccess(0x189ae4);
  } while (!bVar1);
  DAT_00189ae4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar4 != '\0') {
    FUN_000335a4();
  }
  iVar3 = DAT_00189ae0;
  iVar2 = DAT_00189adc;
  if (DAT_00189ad8 != 0) {
    *param_1 = DAT_00189ad8;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
  }
  DataMemoryBarrier(0x1b);
  DAT_00189ae4 = 0;
  return;
}
