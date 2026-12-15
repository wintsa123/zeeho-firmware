// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000ed68c。
// 名称：FUN_000e3780
// 地址：0xe3780
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e3780(void)

{
  software_interrupt(0);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
