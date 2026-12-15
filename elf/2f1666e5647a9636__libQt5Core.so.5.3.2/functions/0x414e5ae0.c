// 功能：QCommandLineOption：设置 Description。
// 名称：setDescription
// 地址：0x414e5ae0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::setDescription(QString const&) */

void __thiscall QCommandLineOption::setDescription(QCommandLineOption *this,QString *param_1)

{
  FUN_414e5dfa();
  QString::operator=((QString *)(*(int *)this + 0xc),param_1);
  return;
}
