// 功能：QWidget：保存 Geometry。
// 名称：saveGeometry
// 地址：0x418818d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::saveGeometry() const */

void QWidget::saveGeometry(void)

{
  undefined4 *in_r0;
  QDataStream *pQVar1;
  QDesktopWidget *this;
  int iVar2;
  uint uVar3;
  QWidget *in_r1;
  QRect aQStack_50 [16];
  QRect aQStack_40 [16];
  QDataStream aQStack_30 [16];
  undefined4 local_20;

  *in_r0 = &QArrayData::shared_null;
  QDataStream::QDataStream(aQStack_30);
  local_20 = 7;
  pQVar1 = (QDataStream *)QDataStream::operator<<(aQStack_30,0x1d9d0cb);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,1);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,0);
  frameGeometry();
  pQVar1 = (QDataStream *)::operator<<(pQVar1,aQStack_50);
  normalGeometry();
  pQVar1 = (QDataStream *)::operator<<(pQVar1,aQStack_40);
  this = (QDesktopWidget *)QApplication::desktop();
  iVar2 = QDesktopWidget::screenNumber(this,in_r1);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,iVar2);
  uVar3 = windowState(in_r1);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,uVar3 & 2);
  uVar3 = windowState(in_r1);
  QDataStream::operator<<(pQVar1,uVar3 & 4);
  QDataStream::~QDataStream(aQStack_30);
  return;
}
