// 功能：实现 nmea_radian2degree：处理相关业务逻辑；返回处理结果。
// 名称：nmea_radian2degree
// 地址：0x12f60
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_radian2degree(void)

{
  double in_d0;

  return SUB84(in_d0 / 0.017453292519943295,0);
}
