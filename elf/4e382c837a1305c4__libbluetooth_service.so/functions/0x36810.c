// 功能：通过过程链接表转发对 BTPhonebookParser_init 的调用。
// 名称：BTPhonebookParser_init
// 地址：0x36810
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void BTPhonebookParser_init(void)

{
  BTPhonebookParser_init();
  return;
}
