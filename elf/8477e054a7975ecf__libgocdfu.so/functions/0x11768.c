// 功能：通过过程链接表转发对 bt_serial_close 的调用。
// 名称：bt_serial_close
// 地址：0x11768
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void bt_serial_close(void)

{
  bt_serial_close();
  return;
}
