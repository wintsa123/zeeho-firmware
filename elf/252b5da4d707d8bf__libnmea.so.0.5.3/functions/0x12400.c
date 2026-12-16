// 功能：将调用转交给 nmea_printf。
// 名称：nmea_gen_GPVTG
// 地址：0x12400
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_GPVTG(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  nmea_printf(param_1,param_2,"$GPVTG,%.1f,%C,%.1f,%C,%.1f,%C,%.1f,%C",param_3,*param_3,param_3[1],
              *(undefined1 *)(param_3 + 2));
  return;
}
