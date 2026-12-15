// 功能：通过过程链接表转发对 collection_init 的调用。
// 名称：collection_init
// 地址：0x1174c
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void collection_init(void)

{
  collection_init();
  return;
}
