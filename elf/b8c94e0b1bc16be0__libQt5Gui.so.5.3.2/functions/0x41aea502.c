// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_41aea502
// 地址：0x41aea502
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41aea502(undefined4 *param_1)

{
  QTextStream *this;

  this = (QTextStream *)*param_1;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  return param_1;
}
