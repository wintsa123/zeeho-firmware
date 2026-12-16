// 功能：将调用转交给 nmea_printf。
// 名称：nmea_gen_GPRMC_CP
// 地址：0x12398
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_GPRMC_CP(undefined4 param_1,undefined4 param_2,int param_3)

{
  nmea_printf(param_1,param_2,
              "$GPRMC,%02d%02d%02d.%02d,%c,%10.6f,%c,%11.6f,%c,%03.1f,%06.4f,%02d%02d%02d,,,",
              *(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
              *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),
              *(undefined1 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
              *(undefined4 *)(param_3 + 0x24),*(undefined1 *)(param_3 + 0x28));
  return;
}
