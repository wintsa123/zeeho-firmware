// 功能：实现 nmea_meters2dop：处理相关业务逻辑；返回处理结果。
// 名称：nmea_meters2dop
// 地址：0x13040
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_meters2dop(void)

{
  double in_d0;

  return SUB84(in_d0 / 5.0,0);
}
