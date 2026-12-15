// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_0002a4d0。
// 名称：FUN_000205c4
// 地址：0x205c4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000205c4(void)

{
  software_interrupt(0);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
