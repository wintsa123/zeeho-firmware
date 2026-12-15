// 功能：实现 rssi_to_rcpi：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rssi_to_rcpi
// 地址：0x1a5de
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

uint rssi_to_rcpi(int param_1)

{
  if (param_1 == 0) {
    return 0xff;
  }
  if (param_1 < -0x6e) {
    return 0;
  }
  if (param_1 < 1) {
    return (param_1 + 0x6e) * 2 & 0xff;
  }
  return 0xdc;
}
