// 功能：通过过程链接表转发对 vcard_parser_deinit 的调用。
// 名称：vcard_parser_deinit
// 地址：0x2ef80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void vcard_parser_deinit(void)

{
  vcard_parser_deinit();
  return;
}
