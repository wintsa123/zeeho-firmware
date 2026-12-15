// 功能：通过过程链接表转发对 vendor_data_release_lock 的调用。
// 名称：vendor_data_release_lock
// 地址：0x11594
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

void vendor_data_release_lock(void)

{
  vendor_data_release_lock();
  return;
}
