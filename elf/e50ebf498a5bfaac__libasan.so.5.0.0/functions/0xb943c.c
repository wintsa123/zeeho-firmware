// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0015afc8，使用常量 0x000b944c，反编译提示：间接跳转在伪代码中表示为通过 DAT_0015afc8 的调用。
// 名称：FUN_000b943c
// 地址：0xb943c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000b943c(void)

{
                    /* WARNING: Could not recover jumptable at 0x000b944c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015afc8)();
  return;
}
