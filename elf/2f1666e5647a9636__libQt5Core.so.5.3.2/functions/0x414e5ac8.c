// 功能：QCommandLineOption：设置 ValueName。
// 名称：setValueName
// 地址：0x414e5ac8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::setValueName(QString const&) */

void __thiscall QCommandLineOption::setValueName(QCommandLineOption *this,QString *param_1)

{
  FUN_414e5dfa();
  QString::operator=((QString *)(*(int *)this + 8),param_1);
  return;
}
