// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：FUN_420fefbc
// 地址：0x420fefbc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fefbc(undefined4 param_1)

{
  if (DAT_42114314 == 0) {
    FUN_420fee54();
  }
  else {
    DataMemoryBarrier(0x1b);
  }
                    /* WARNING: Could not recover jumptable at 0x420fefe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_42114320 ^ __pointer_chk_guard))(param_1);
  return;
}
