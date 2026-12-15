// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，操作全局量 DAT_000da4c8、DAT_000da4cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c75c
// 地址：0x8c75c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008c792) */

undefined8 FUN_0008c75c(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0xda4c8);
    iVar3 = DAT_000da4c8 + -1;
    bVar1 = (bool)hasExclusiveAccess(0xda4c8);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  uVar2 = 0;
  iVar4 = iVar3;
  if ((DAT_000da4c8 == 1) && (DAT_000da4cc != 0)) {
    iVar4 = 0x81;
    software_interrupt(0);
    uVar2 = 0xda4ee;
  }
  DAT_000da4c8 = iVar3;
  return CONCAT44(iVar4,uVar2);
}
