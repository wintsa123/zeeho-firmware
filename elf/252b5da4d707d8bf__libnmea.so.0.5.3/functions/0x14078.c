// 功能：实现 nmea_parse_GPVTG：中止执行流程或报告断言失败；调用 __assert_fail、nmea_trace_buff、nmea_scanf、nmea_error、error，使用字符串 "buff && pack"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_parse_GPVTG
// 地址：0x14078
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parse_GPVTG(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0 || param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buff && pack","src/parse.c",0x155,"nmea_parse_GPVTG");
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_3 = 0;
  param_3[1] = uVar4;
  param_3[2] = uVar1;
  param_3[3] = uVar2;
  param_3[4] = 0;
  param_3[5] = uVar4;
  param_3[6] = uVar1;
  param_3[7] = uVar2;
  param_3[8] = 0;
  param_3[9] = uVar4;
  param_3[10] = uVar1;
  param_3[0xb] = uVar2;
  param_3[0xc] = 0;
  param_3[0xd] = uVar4;
  param_3[0xe] = uVar1;
  param_3[0xf] = uVar2;
  nmea_trace_buff();
  iVar3 = nmea_scanf(param_1,param_2,"$GPVTG,%f,%C,%f,%C,%f,%C,%f,%C*",param_3,param_3 + 2,
                     param_3 + 4,param_3 + 6,param_3 + 8,param_3 + 10,param_3 + 0xc,param_3 + 0xe);
  if (iVar3 != 8) {
    nmea_error("GPVTG parse error!");
    return 0;
  }
  if ((((*(char *)(param_3 + 2) == 'T') && (*(char *)(param_3 + 6) == 'M')) &&
      (*(char *)(param_3 + 10) == 'N')) && (*(char *)(param_3 + 0xe) == 'K')) {
    uVar4 = 1;
  }
  else {
    nmea_error("GPVTG parse error (format error)!");
    uVar4 = 0;
  }
  return uVar4;
}
