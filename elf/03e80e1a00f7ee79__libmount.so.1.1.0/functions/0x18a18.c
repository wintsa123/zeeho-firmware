// 功能：通过过程链接表转发对 warnx 的调用。
// 名称：warnx
// 地址：0x18a18
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void warnx(void)

{
  warnx();
  return;
}
