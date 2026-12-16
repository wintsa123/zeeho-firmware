// 功能：实现 nmea_parse_GPGSV：中止执行流程或报告断言失败；调用 __assert_fail、memset、nmea_trace_buff、nmea_scanf、nmea_error，使用字符串 "buff && pack"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_parse_GPGSV
// 地址：0x13e80
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parse_GPGSV(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0 || param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buff && pack","src/parse.c",0x100,"nmea_parse_GPGSV");
  }
  memset(param_3,0,0x5c);
  nmea_trace_buff(param_1,param_2);
  iVar1 = nmea_scanf(param_1,param_2,
                     "$GPGSV,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d*",param_3,
                     (int)param_3 + 4,(int)param_3 + 8,(int)param_3 + 0xc,(int)param_3 + 0x14,
                     (int)param_3 + 0x18,(int)param_3 + 0x1c,(int)param_3 + 0x20,(int)param_3 + 0x28
                     ,(int)param_3 + 0x2c,(int)param_3 + 0x30,(int)param_3 + 0x34,
                     (int)param_3 + 0x3c,(int)param_3 + 0x40,(int)param_3 + 0x44,(int)param_3 + 0x48
                     ,(int)param_3 + 0x50,(int)param_3 + 0x54,(int)param_3 + 0x58);
  iVar2 = *(int *)((int)param_3 + 4) + -1;
  if (iVar2 * 4 + 3 < *(int *)((int)param_3 + 8)) {
    iVar2 = 0x13;
  }
  else {
    iVar2 = (*(int *)((int)param_3 + 8) + iVar2 * -4) * 4 + 3;
  }
  if (iVar1 < iVar2 || 0x13 < iVar1) {
    nmea_error("GPGSV parse error!");
    return 0;
  }
  return 1;
}
