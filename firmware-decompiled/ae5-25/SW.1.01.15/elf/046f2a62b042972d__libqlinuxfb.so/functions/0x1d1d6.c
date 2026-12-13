// 功能：功能未能确认；可见计算字符串长度、将 UTF-8 数据转换为 Qt 字符串数据的操作。
// 名称：FUN_0001d1d6
// 地址：0x1d1d6
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d1d6(undefined4 *param_1,char *param_2)

{
  QTextStream *this;
  char *pcStack_14;

  this = (QTextStream *)*param_1;
  pcStack_14 = param_2;
  if (param_2 != (char *)0x0) {
    strlen(param_2);
  }
  QString::fromUtf8_helper((char *)&pcStack_14,(int)param_2);
  QTextStream::operator<<(this,(QString *)&pcStack_14);
  FUN_0001acfa((QString *)&pcStack_14);
  if (((QTextStream *)*param_1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_1,' ');
  }
  return param_1;
}
