// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_41d88d10，操作全局量 DAT_41e61758、DAT_41e61c34，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc6e88
// 地址：0x41dc6e88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc6e88(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (DAT_41e61758 < 1) {
    return;
  }
  piVar3 = &DAT_41e61c34;
  do {
    while( true ) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = 0;
      if (iVar2 < 2) break;
      FUN_41d88d10(piVar3,0x81,1,0);
      piVar3 = (int *)piVar3[0x111];
      if (piVar3 == &DAT_41e61c34) goto LAB_41dc6ed2;
    }
    piVar3 = (int *)piVar3[0x111];
  } while (piVar3 != &DAT_41e61c34);
LAB_41dc6ed2:
  iVar2 = DAT_41e62e94;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62e94);
    bVar1 = (bool)hasExclusiveAccess(0x41e62e94);
  } while (!bVar1);
  DAT_41e62e94 = 0;
  if (iVar2 < 2) {
    return;
  }
  FUN_41d88d10(&DAT_41e62e94,0x81,1);
  return;
}
