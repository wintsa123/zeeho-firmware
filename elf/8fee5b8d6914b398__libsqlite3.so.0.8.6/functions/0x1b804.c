// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，操作全局量 DAT_00099348、DAT_000992fc，根据条件分支处理。
// 名称：FUN_0001b804
// 地址：0x1b804
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b804(void)

{
  undefined **ppuVar1;

  if (DAT_00099348 == (undefined *)0x0) {
    if (DAT_000992fc == 0) {
      DAT_00099358 = &LAB_00025a84_1;
      ppuVar1 = (undefined **)&UNK_000981d4;
      DAT_00099354 = &LAB_00025a80_1;
      DAT_00099350 = &LAB_00025a6c_1;
      DAT_0009934c = (code *)&LAB_00025a94_1;
      DAT_00099344 = &LAB_00025a90_1;
      DAT_00099340 = (code *)&LAB_00016d38_1;
    }
    else {
      DAT_00099358 = &LAB_0001b7ec_1;
      DAT_00099354 = &LAB_0001b7f0_1;
      ppuVar1 = &PTR_LAB_00025a88_1_000981b0;
      DAT_00099350 = &LAB_0001b800_1;
      DAT_0009934c = FUN_0001cfcc + 1;
      DAT_00099344 = &LAB_00025a8c_1;
      DAT_00099340 = (code *)&LAB_00025a88_1;
    }
    DAT_0009935c = 0;
    DAT_00099360 = 0;
    DataMemoryBarrier(0x1b);
    DAT_00099348 = ppuVar1[2];
  }
                    /* WARNING: Could not recover jumptable at 0x0001b816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00099340)();
  return;
}
