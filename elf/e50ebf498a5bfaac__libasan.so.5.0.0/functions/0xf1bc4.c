// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed68c，操作全局量 DAT_00189a40，根据条件分支处理。
// 名称：FUN_000f1bc4
// 地址：0xf1bc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1bc4(void)

{
  if (DAT_00189a40 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  return;
}
