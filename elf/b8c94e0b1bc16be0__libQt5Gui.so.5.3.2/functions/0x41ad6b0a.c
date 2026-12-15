// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41ad6b0a
// 地址：0x41ad6b0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad6b0a(undefined4 *param_1)

{
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
