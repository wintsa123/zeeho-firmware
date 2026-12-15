// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0xcfcfcb08、0x191、0xcecfcb08，返回处理结果。
// 名称：FUN_00044cf4
// 地址：0x44cf4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00044cf4(int param_1,undefined4 param_2)

{
  switch(param_1) {
  case 400:
    return 0xcfcfcb08;
  case 0x191:
    return 0xcecfcb08;
  case 0x193:
    return 0xcccfcb08;
  case 0x194:
    return 0xcbcfcb08;
  }
  if (param_1 - 400U < 100) {
    return 0xa7a7cb08;
  }
  if (499 < param_1) {
    param_2 = 0xa7a7ca08;
  }
  return param_2;
}
