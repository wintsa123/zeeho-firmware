// 功能：实现 nmea_ndeg2degree：处理相关业务逻辑；调用 VectorSignedToFloat，返回处理结果。
// 名称：nmea_ndeg2degree
// 地址：0x12f78
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_ndeg2degree(void)

{
  uint in_fpscr;
  double in_d0;
  double dVar1;

  dVar1 = (double)VectorSignedToFloat((int)(longlong)(in_d0 / 100.0),(byte)(in_fpscr >> 0x16) & 3);
  return SUB84((in_d0 - dVar1 * 100.0) / 60.0 + dVar1,0);
}
