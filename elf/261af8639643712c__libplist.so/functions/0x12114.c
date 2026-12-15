// 功能：通过过程链接表转发对 plist_free_data 的调用。
// 名称：plist_free_data
// 地址：0x12114
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_free_data(void)

{
  plist_free_data();
  return;
}
