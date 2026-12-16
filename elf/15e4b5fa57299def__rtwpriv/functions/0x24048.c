// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_0003ef20、DAT_0003e48c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024048
// 地址：0x24048
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024048(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  iVar2 = (DAT_0003ef20 + (param_2 + *(int *)(param_1 + 0xb8)) * 0x1000 & ~DAT_0003ef20) -
          (DAT_0003ef20 + (*(int *)(param_1 + 0xb8) - param_3) * 0x1000 & ~DAT_0003ef20);
  if (iVar2 != 0) {
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(&DAT_0003e48c);
      bVar1 = (bool)hasExclusiveAccess(&DAT_0003e48c);
    } while (!bVar1);
    DataMemoryBarrier(0x1f);
    DAT_0003e48c = DAT_0003e48c + iVar2;
  }
  return;
}
