// 功能：通过过程链接表转发对 mtdev_init 的调用。
// 名称：mtdev_init
// 地址：0x10adc
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_init(void)

{
  mtdev_init();
  return;
}
