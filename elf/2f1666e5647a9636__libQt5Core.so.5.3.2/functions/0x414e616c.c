// 功能：QCommandLineParser：添加 PositionalArgument。
// 名称：addPositionalArgument
// 地址：0x414e616c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::addPositionalArgument(QString const&, QString const&, QString const&) */

void __thiscall
QCommandLineParser::addPositionalArgument
          (QCommandLineParser *this,QString *param_1,QString *param_2,QString *param_3)

{
  undefined1 *local_24;
  undefined1 *puStack_20;
  undefined1 *local_1c;

  local_24 = QArrayData::shared_null;
  puStack_20 = QArrayData::shared_null;
  local_1c = QArrayData::shared_null;
  QString::operator=((QString *)&local_24,param_1);
  QString::operator=((QString *)&puStack_20,param_2);
  if (*(int *)(*(int *)param_3 + 4) != 0) {
    param_1 = param_3;
  }
  QString::operator=((QString *)&local_1c,param_1);
  FUN_414e7bd8(*(int *)this + 0x20,(QString *)&local_24);
  FUN_414e77b8((QString *)&local_24);
  return;
}
