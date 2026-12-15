// 功能：将调用转交给 nmea_printf。
// 名称：nmea_gen_GPGSV
// 地址：0x122b8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_GPGSV(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  nmea_printf(param_1,param_2,
              "$GPGSV,%1d,%1d,%02d,%02d,%02d,%03d,%02d,%02d,%02d,%03d,%02d,%02d,%02d,%03d,%02d,%02d,%02d,%03d,%02d"
              ,*param_3,param_3[1] + 1,param_3[2],param_3[3],param_3[5],param_3[6],param_3[7],
              param_3[8],param_3[10],param_3[0xb],param_3[0xc],param_3[0xd],param_3[0xf],
              param_3[0x10],param_3[0x11],param_3[0x12],param_3[0x14],param_3[0x15],param_3[0x16]);
  return;
}
