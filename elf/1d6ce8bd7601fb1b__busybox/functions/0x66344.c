// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac，使用字符串 "status %u/%u"，并访问全局量 DAT_000d9238，根据条件分支处理。
// 名称：FUN_00066344
// 地址：0x66344
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00066344(void)

{
  if (DAT_000d9238 < 2) {
    return;
  }
  FUN_000974ac("status %u/%u",DAT_000d9234);
  return;
}
