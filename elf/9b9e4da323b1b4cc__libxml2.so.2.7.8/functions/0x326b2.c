// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d6e0c，根据条件分支处理，使用常量 0x000326ba。
// 名称：FUN_000326b2
// 地址：0x326b2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000326b2(void)

{
  if (DAT_000d6e0c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000326ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000d6e0c)();
  return;
}
