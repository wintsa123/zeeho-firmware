// 功能：通过过程链接表转发对 hid_kbd_init 的调用。
// 名称：hid_kbd_init
// 地址：0x2efec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hid_kbd_init(void)

{
  hid_kbd_init();
  return;
}
