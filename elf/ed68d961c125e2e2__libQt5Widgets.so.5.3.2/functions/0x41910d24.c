// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::isLetterOrNumber_helper，根据条件分支处理，返回处理结果。
// 名称：FUN_41910d24
// 地址：0x41910d24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41910d24(uint param_1)

{
  uint uVar1;

  if (param_1 - 0x41 < 0x3a) {
    return (uint)(5 < param_1 - 0x5b);
  }
  if (param_1 - 0x30 < 10) {
    return 1;
  }
  if (param_1 < 0x80) {
    return 0;
  }
  uVar1 = QChar::isLetterOrNumber_helper(param_1);
  return uVar1;
}
