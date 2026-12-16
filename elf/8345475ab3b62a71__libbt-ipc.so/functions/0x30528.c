// 功能：通过过程链接表转发对 mem_is_zero 的调用。
// 名称：mem_is_zero
// 地址：0x30528
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void mem_is_zero(void)

{
  mem_is_zero();
  return;
}
