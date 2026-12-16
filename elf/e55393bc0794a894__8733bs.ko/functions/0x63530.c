// 功能：实现 mac_hidden_wl_func_to_hal_wl_func：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：mac_hidden_wl_func_to_hal_wl_func
// 地址：0x63530
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte mac_hidden_wl_func_to_hal_wl_func(byte param_1)

{
  byte bVar1;

  bVar1 = 0;
  if ((param_1 & 1) != 0) {
    bVar1 = 2;
  }
  if ((param_1 & 2) != 0) {
    bVar1 = bVar1 | 1;
  }
  if ((param_1 & 4) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((param_1 & 8) != 0) {
    bVar1 = bVar1 | 8;
  }
  return bVar1;
}
