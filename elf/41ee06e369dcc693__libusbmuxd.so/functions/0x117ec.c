// 功能：通过过程链接表转发对 collection_free 的调用。
// 名称：collection_free
// 地址：0x117ec
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void collection_free(void)

{
  collection_free();
  return;
}
