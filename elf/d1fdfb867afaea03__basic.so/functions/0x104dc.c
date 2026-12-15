// 功能：ELF .init 保存 r3 与 LR，调用 0x105c0 检查可选的性能分析钩子后恢复并返回。
// 名称：_DT_INIT
// 地址：0x104dc
// 组件：basic.so
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_000105c0();
  return;
}
