// 功能：通过过程链接表转发对 collection_remove 的调用。
// 名称：collection_remove
// 地址：0x11698
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void collection_remove(void)

{
  collection_remove();
  return;
}
