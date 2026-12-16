// 功能：实现 nmea_ndeg2radian：处理相关业务逻辑；调用 nmea_ndeg2degree、nmea_degree2radian。
// 名称：nmea_ndeg2radian
// 地址：0x12fe8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_ndeg2radian(void)

{
  nmea_ndeg2degree();
  nmea_degree2radian();
  return;
}
