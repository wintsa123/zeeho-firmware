// 功能：通过过程链接表转发对 QLocalePrivate::dateTimeToString 的调用。
// 名称：dateTimeToString
// 地址：0x414cc22c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QLocalePrivate::dateTimeToString
               (QString *param_1,QDateTime *param_2,QDate *param_3,QTime *param_4,QLocale *param_5)

{
  dateTimeToString(param_1,param_2,param_3,param_4,param_5);
  return;
}
