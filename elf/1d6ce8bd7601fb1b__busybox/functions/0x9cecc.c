// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0009c3ae、FUN_0009f498，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009cecc
// 地址：0x9cecc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009cecc(byte param_1,int param_2)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = (int *)(param_2 + 0x4c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    if (iVar3 != 0) break;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
    if (bVar1) {
      *piVar5 = 0x3fffffff;
    }
    iVar3 = 0;
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (iVar3 != 0) {
    FUN_0009c3ae(param_2);
  }
  uVar4 = (uint)param_1;
  if ((*(uint *)(param_2 + 0x50) == uVar4) ||
     (pbVar2 = *(byte **)(param_2 + 0x14), pbVar2 == *(byte **)(param_2 + 0x10))) {
    uVar4 = FUN_0009f498(param_2,uVar4);
  }
  else {
    *(byte **)(param_2 + 0x14) = pbVar2 + 1;
    *pbVar2 = param_1;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  DataMemoryBarrier(0x1b);
  if (iVar3 << 1 < 0) {
    iVar3 = 0x81;
    software_interrupt(0);
    if (param_2 == -0x72) {
      iVar3 = 1;
      software_interrupt(0);
    }
  }
  return CONCAT44(iVar3,uVar4);
}
