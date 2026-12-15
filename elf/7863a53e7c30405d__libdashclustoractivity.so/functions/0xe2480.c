// 功能：ChargeWidget：设置 PowerOffLABChargeEnd。
// 名称：setPowerOffLABChargeEnd
// 地址：0xe2480
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setPowerOffLABChargeEnd(QPainter*) */

void __thiscall ChargeWidget::setPowerOffLABChargeEnd(ChargeWidget *this,QPainter *param_1)

{
  int iVar1;
  RefCount *local_28 [5];

  QColor::QColor((QColor *)local_28,"#2cffba");
  QPainter::setPen((QColor *)param_1);
  *(undefined4 *)(this + 0x8c) = 0x24;
  QString::QString((QString *)local_28,&DAT_0018e756);
  setDrawText(this,param_1,(QColor *)local_28,0x18,*(undefined4 *)(this + 0x8c),0x28);
  QString::~QString((QString *)local_28);
  QColor::QColor((QColor *)local_28,"#ffffff");
  QPainter::setPen((QColor *)param_1);
  *(undefined4 *)(this + 0x8c) = 0x24;
  iVar1 = QString::operator==((QString *)(this + 0x58),"0");
  if ((iVar1 == 0) || (iVar1 = QString::operator==((QString *)(this + 0x5c),"0"), iVar1 == 0)) {
    local_28[0] = *(RefCount **)(this + 0x58);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"h");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x62);
    QString::~QString((QString *)local_28);
    local_28[0] = *(RefCount **)(this + 0x5c);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"min");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x62);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0018e6d7);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
  }
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x24;
  QString::QString((QString *)local_28,&DAT_0018e763);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x86);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  iVar1 = QString::operator==((QString *)(this + 0x60),"0");
  if ((iVar1 == 0) || (iVar1 = QString::operator==((QString *)(this + 100),"0"), iVar1 == 0)) {
    local_28[0] = *(RefCount **)(this + 0x60);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"h");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x62);
    QString::~QString((QString *)local_28);
    local_28[0] = *(RefCount **)(this + 100);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"min");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x62);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0018e6d7);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
  }
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  QString::QString((QString *)local_28,&LAB_0018e776);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x86);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x24;
  iVar1 = QString::operator==((QString *)(this + 0x68),"0");
  if (iVar1 == 0) {
    local_28[0] = *(RefCount **)(this + 0x68);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0xb2);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"%");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0xc4);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0018e6d7);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0xb2);
  }
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x24;
  QString::QString((QString *)local_28,&DAT_0018e789);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0xe8);
  QString::~QString((QString *)local_28);
  local_28[0] = *(RefCount **)(this + 0x78);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  QtPrivate::RefCount::ref(local_28[0]);
  setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0xb2);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  QString::QString((QString *)local_28,&LAB_0018e79c);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0xe8);
  QString::~QString((QString *)local_28);
  return;
}
