// 功能：WifiStaInfo：执行赋值操作。
// 名称：operator=
// 地址：0x15977c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiControl::WifiStaInfo::TEMPNAMEPLACEHOLDERVALUE(WifiControl::WifiStaInfo const&) */

WifiStaInfo * __thiscall WifiControl::WifiStaInfo::operator=(WifiStaInfo *this,WifiStaInfo *param_1)

{
  QString::operator=((QString *)this,(QString *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  QString::operator=((QString *)(this + 8),(QString *)(param_1 + 8));
  QString::operator=((QString *)(this + 0xc),(QString *)(param_1 + 0xc));
  QList<QString>::operator=((QList<QString> *)(this + 0x10),(QList *)(param_1 + 0x10));
  QString::operator=((QString *)(this + 0x14),(QString *)(param_1 + 0x14));
  this[0x18] = param_1[0x18];
  QString::operator=((QString *)(this + 0x1c),(QString *)(param_1 + 0x1c));
  return this;
}
