// 功能：通过过程链接表转发对 byte_array_grow 的调用。
// 名称：byte_array_grow
// 地址：0x12198
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void byte_array_grow(void)

{
  byte_array_grow();
  return;
}
