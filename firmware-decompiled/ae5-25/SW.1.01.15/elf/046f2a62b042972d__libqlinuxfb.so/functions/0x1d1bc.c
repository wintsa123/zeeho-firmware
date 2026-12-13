// 功能：功能未能确认。
// 名称：FUN_0001d1bc
// 地址：0x1d1bc
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d1bc(undefined4 *param_1,int param_2)

{
  QTextStream::operator<<((QTextStream *)*param_1,param_2);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
