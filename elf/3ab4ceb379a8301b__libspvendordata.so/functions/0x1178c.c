// 功能：通过过程链接表转发对 vendor_data_msync 的调用。
// 名称：vendor_data_msync
// 地址：0x1178c
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

void vendor_data_msync(void)

{
  vendor_data_msync();
  return;
}
