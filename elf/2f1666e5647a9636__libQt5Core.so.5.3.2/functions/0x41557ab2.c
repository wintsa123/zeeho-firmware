// 功能：QFileInfo：设置 File。
// 名称：setFile
// 地址：0x41557ab2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::setFile(QDir const&, QString const&) */

void __thiscall QFileInfo::setFile(QFileInfo *this,QDir *param_1,QString *param_2)

{
  QDir *pQStack_14;
  QString *pQStack_10;

  pQStack_14 = param_1;
  pQStack_10 = param_2;
  QDir::filePath((QString *)&pQStack_14);
  setFile(this,(QString *)&pQStack_14);
  FUN_414d7bdc((QString *)&pQStack_14);
  return;
}
