// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d34、FUN_0002a4d0，使用字符串 "ERROR: %s "。
// 名称：FUN_0001f45c
// 地址：0x1f45c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f45c(void)

{
  FUN_00023d34("ERROR: %s\n");
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
