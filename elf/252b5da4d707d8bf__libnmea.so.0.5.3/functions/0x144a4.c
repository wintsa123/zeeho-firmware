// 功能：实现 nmea_parser_pop：中止执行流程或报告断言失败；调用 __assert_fail、free，使用字符串 "parser && parser->buffer"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_parser_pop
// 地址：0x144a4
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_parser_pop(int *param_1,undefined4 *param_2)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 uVar2;

  __ptr = (undefined4 *)*param_1;
  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parser && parser->buffer","src/parser.c",0x13e,"nmea_parser_pop");
  }
  uVar2 = 0;
  if (__ptr != (undefined4 *)0x0) {
    uVar2 = *__ptr;
    *param_2 = __ptr[1];
    iVar1 = __ptr[2];
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    free(__ptr);
  }
  return uVar2;
}
