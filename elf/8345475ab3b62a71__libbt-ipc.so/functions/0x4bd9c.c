// 功能：返回 BLE 外设当前 MTU 减3（扣除 ATT 头开销）。
// 名称：le_peripheral_get_mtu
// 地址：0x4bd9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

short le_peripheral_get_mtu(void)

{
  return thePeripheral._24_2_ + -3;
}
