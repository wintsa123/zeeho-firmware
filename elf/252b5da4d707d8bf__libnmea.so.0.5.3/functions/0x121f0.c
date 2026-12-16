// 功能：将调用转交给 nmea_printf。
// 名称：nmea_gen_GPGGA_CP
// 地址：0x121f0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_GPGGA_CP(undefined4 param_1,undefined4 param_2,int param_3)

{
  nmea_printf(param_1,param_2,
              "$GPGGA,%02d%02d%02d.%02d,%10.6f,%c,%11.6f,%c,%1d,,%03.1f,%03.1f,%c,,%c,,",
              *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
              *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18));
  return;
}
