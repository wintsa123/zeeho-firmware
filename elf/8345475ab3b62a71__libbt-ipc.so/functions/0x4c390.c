// 功能：将调用转交给 bw_debug。
// 名称：le_peripheral_set_primary_service
// 地址：0x4c390
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_peripheral_set_primary_service(void)

{
  bw_debug(0,"%s","le_peripheral_set_primary_service");
  return;
}
