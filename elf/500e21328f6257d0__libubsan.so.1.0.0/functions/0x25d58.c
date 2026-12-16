// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025c08，操作全局量 DAT_000c2ad0，根据条件分支处理。
// 名称：FUN_00025d58
// 地址：0x25d58
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025d58(void)

{
  if (DAT_000c2ad0 == '\0') {
    return;
  }
  FUN_00025c08();
  return;
}
