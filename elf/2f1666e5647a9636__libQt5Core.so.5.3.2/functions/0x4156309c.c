// 功能：QSaveFile：设置 FileName。
// 名称：setFileName
// 地址：0x4156309c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::setFileName(QString const&) */

void __thiscall QSaveFile::setFileName(QSaveFile *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)(this + 4) + 0xb4),param_1);
  return;
}
