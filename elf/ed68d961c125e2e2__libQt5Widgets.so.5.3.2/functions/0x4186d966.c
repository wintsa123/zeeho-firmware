// 功能：QAction：设置 WhatsThis。
// 名称：setWhatsThis
// 地址：0x4186d966
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setWhatsThis(QString const&) */

void __thiscall QAction::setWhatsThis(QAction *this,QString *param_1)

{
  int iVar1;
  QActionPrivate *this_00;
  QString *this_01;

  this_00 = *(QActionPrivate **)(this + 4);
  this_01 = (QString *)(this_00 + 0x5c);
  iVar1 = ::operator==(this_01,param_1);
  if (iVar1 == 0) {
    QString::operator=(this_01,param_1);
    QActionPrivate::sendDataChanged(this_00);
    return;
  }
  return;
}
