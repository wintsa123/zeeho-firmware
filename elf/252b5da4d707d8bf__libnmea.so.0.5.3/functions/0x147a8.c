// 功能：实现 nmea_parse：中止执行流程或报告断言失败；调用 __assert_fail、nmea_parser_push、nmea_parser_pop、nmea_GPGGA2info、free，使用字符串 "parser && parser->buffer"，按多分支选择处理路径，包含循环遍历。
// 名称：nmea_parse
// 地址：0x147a8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_parse(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *local_1c [2];

  iVar2 = 0;
  local_1c[0] = (void *)0x0;
  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",0x56,"nmea_parse");
  }
  nmea_parser_push();
  iVar1 = nmea_parser_pop(param_1,local_1c);
  do {
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    switch(iVar1) {
    case 1:
      nmea_GPGGA2info(local_1c[0],param_4);
      free(local_1c[0]);
      break;
    case 2:
      nmea_GPGSA2info(local_1c[0],param_4);
      free(local_1c[0]);
      break;
    case 4:
      nmea_GPGSV2info(local_1c[0],param_4);
      free(local_1c[0]);
      break;
    case 8:
      nmea_GPRMC2info(local_1c[0],param_4);
      free(local_1c[0]);
      break;
    case 0x10:
      nmea_GPVTG2info(local_1c[0],param_4);
    default:
      free(local_1c[0]);
    }
    iVar1 = nmea_parser_pop(param_1,local_1c);
  } while( true );
}
