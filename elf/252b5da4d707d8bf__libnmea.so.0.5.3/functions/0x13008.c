// 功能：实现 nmea_calc_pdop：处理相关业务逻辑；调用 sqrt、SQRT，根据条件分支处理，返回处理结果。
// 名称：nmea_calc_pdop
// 地址：0x13008
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_calc_pdop(void)

{
  double in_d0;
  double __x;
  double in_d1;

  __x = in_d0 * in_d0 + in_d1 * in_d1;
  if (__x < 0.0) {
    sqrt(__x);
  }
  return SUB84(SQRT(__x),0);
}
