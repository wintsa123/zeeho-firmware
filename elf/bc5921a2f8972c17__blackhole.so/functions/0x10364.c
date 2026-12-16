// 功能：ELF .init 保存 r3 与 LR，调用 0x103f4 检查可选的性能分析钩子后恢复并返回。
// 名称：_DT_INIT
// 地址：0x10364
// 组件：blackhole.so
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_000103f4();
  return;
}
