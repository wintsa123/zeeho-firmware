// 功能：实现 toString：处理相关业务逻辑；调用 QLocale::toString、QLocalePrivate::dateTimeToString，返回处理结果。
// 名称：toString
// 地址：0x41500788
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toString(QDateTime const&, QString const&) const */

QDateTime * QLocale::toString(QDateTime *param_1,QString *param_2)

{
  QTime *in_r2;
  QDate *in_r3;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = 0;
  uStack_1c = 0x80000000;
  QLocalePrivate::dateTimeToString
            ((QString *)param_1,*(QDateTime **)param_2,in_r3,in_r2,(QLocale *)&local_20);
  return param_1;
}
