// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000e0fd4、common_flags，使用字符串 "(total_mmaped >> 20) < common_flags()->mmap_l…"，并访问全局量 DAT_00189a04，根据条件分支处理。
// 名称：FUN_000de394
// 地址：0xde394
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de394(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  if (DAT_00189a04 != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x187944);
      iVar3 = DAT_00187944 + param_1;
      bVar1 = (bool)hasExclusiveAccess(0x187944);
    } while (!bVar1);
    uVar2 = param_1 + DAT_00187944;
    DataMemoryBarrier(0x1b);
    DAT_00187944 = iVar3;
    if (DAT_00189a04 <= uVar2 >> 0x14) {
      FUN_000e0fd4("(total_mmaped >> 20) < common_flags()->mmap_limit_mb");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
  }
  return;
}
