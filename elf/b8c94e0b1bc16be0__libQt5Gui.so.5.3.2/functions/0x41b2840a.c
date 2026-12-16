// 功能：QTextDocument：设置 MetaInformation。
// 名称：setMetaInformation
// 地址：0x41b2840a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setMetaInformation(QTextDocument::MetaInformation, QString const&) */

void __thiscall QTextDocument::setMetaInformation(QTextDocument *this,int param_2,QString *param_3)

{
  QString *this_00;

  if (param_2 == 0) {
    this_00 = (QString *)(*(int *)(this + 4) + 0x104);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    this_00 = (QString *)(*(int *)(this + 4) + 0x108);
  }
  QString::operator=(this_00,param_3);
  return;
}
