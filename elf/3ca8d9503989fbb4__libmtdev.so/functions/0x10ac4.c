// 功能：通过过程链接表转发对 mtdev_empty 的调用。
// 名称：mtdev_empty
// 地址：0x10ac4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_empty(void)

{
  mtdev_empty();
  return;
}
