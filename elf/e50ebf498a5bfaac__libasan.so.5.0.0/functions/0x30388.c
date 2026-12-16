// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4，操作全局量 DAT_00133240、DAT_001540e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030388
// 地址：0x30388
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00030388(void)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = &DAT_00133240;
  do {
    do {
      ExclusiveAccess(pcVar3);
      cVar1 = *pcVar3;
      bVar2 = (bool)hasExclusiveAccess(pcVar3);
    } while (!bVar2);
    *pcVar3 = '\x01';
    DataMemoryBarrier(0x1b);
    pcVar4 = pcVar3 + 0x40;
    if (cVar1 != '\0') {
      FUN_000335a4(pcVar3);
    }
    cVar1 = DAT_001540e0;
    pcVar3 = pcVar4;
  } while (pcVar4 != (char *)&DAT_00133fc0);
  do {
    ExclusiveAccess(0x1540e0);
    bVar2 = (bool)hasExclusiveAccess(0x1540e0);
  } while (!bVar2);
  DAT_001540e0 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar1 == '\0') {
    return;
  }
  FUN_000335a4();
  return;
}
