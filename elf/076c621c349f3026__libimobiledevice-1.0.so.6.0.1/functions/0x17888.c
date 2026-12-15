// 功能：通过过程链接表转发对 plist_free 的调用。
// 名称：plist_free
// 地址：0x17888
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void plist_free(void)

{
  plist_free();
  return;
}
