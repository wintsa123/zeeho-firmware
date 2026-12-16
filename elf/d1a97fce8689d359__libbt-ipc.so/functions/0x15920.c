// 功能：通过过程链接表转发对 bt_serial_open 的调用。
// 名称：bt_serial_open
// 地址：0x15920
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bt_serial_open(void)

{
  bt_serial_open();
  return;
}
