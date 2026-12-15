// 功能：实现 nmea_parse_GPRMC：中止执行流程或报告断言失败；调用 __assert_fail、memset、nmea_trace_buff、nmea_scanf、nmea_error，使用字符串 "buff && pack"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_parse_GPRMC
// 地址：0x13f84
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parse_GPRMC(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  size_t sVar2;
  char acStack_118 [260];

  if (param_1 == 0 || param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buff && pack","src/parse.c",299,"nmea_parse_GPRMC");
  }
  memset(param_3,0,0x60);
  nmea_trace_buff(param_1,param_2);
  iVar1 = nmea_scanf(param_1,param_2,"$GPRMC,%s,%C,%f,%C,%f,%C,%f,%f,%2d%2d%2d,%f,%C,%C*",
                     acStack_118,param_3 + 7,param_3 + 8,param_3 + 10,param_3 + 0xc,param_3 + 0xe,
                     param_3 + 0x10,param_3 + 0x12,param_3 + 2,param_3 + 1,param_3,param_3 + 0x14,
                     param_3 + 0x16,(int)param_3 + 0x59);
  if (1 < iVar1 - 0xdU) {
    nmea_error("GPRMC parse error!");
    return 0;
  }
  sVar2 = strlen(acStack_118);
  iVar1 = _nmea_parse_time(acStack_118,sVar2,param_3);
  if (iVar1 != 0) {
    nmea_error("GPRMC time parse error!");
    return 0;
  }
  if (*param_3 < 0x5a) {
    *param_3 = *param_3 + 100;
  }
  param_3[1] = param_3[1] + -1;
  return 1;
}
