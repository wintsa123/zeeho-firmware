// 功能：实现 nmea_parse_GPGGA：中止执行流程或报告断言失败；调用 __assert_fail、memset、nmea_trace_buff、nmea_scanf、nmea_error，使用字符串 "buff && pack"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_parse_GPGGA
// 地址：0x13cc4
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parse_GPGGA(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  size_t sVar2;
  char acStack_118 [260];

  if (param_1 == 0 || param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buff && pack","src/parse.c",0xbe,"nmea_parse_GPGGA");
  }
  memset(param_3,0,0x80);
  nmea_trace_buff(param_1,param_2);
  iVar1 = nmea_scanf(param_1,param_2,"$GPGGA,%s,%f,%C,%f,%C,%d,%d,%f,%f,%C,%f,%C,%f,%d*",acStack_118
                     ,(int)param_3 + 0x20,(int)param_3 + 0x28,(int)param_3 + 0x30,
                     (int)param_3 + 0x38,(int)param_3 + 0x3c,(int)param_3 + 0x40,(int)param_3 + 0x48
                     ,(int)param_3 + 0x50,(int)param_3 + 0x58,(int)param_3 + 0x60,
                     (int)param_3 + 0x68,(int)param_3 + 0x70,(int)param_3 + 0x78);
  if (iVar1 != 0xe) {
    nmea_error("GPGGA parse error!");
    return 0;
  }
  sVar2 = strlen(acStack_118);
  iVar1 = _nmea_parse_time(acStack_118,sVar2,param_3);
  if (iVar1 == 0) {
    return 1;
  }
  nmea_error("GPGGA time parse error!");
  return 0;
}
