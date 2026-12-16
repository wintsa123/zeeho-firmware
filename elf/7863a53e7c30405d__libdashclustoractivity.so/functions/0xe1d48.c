// 功能：ChargeWidget：设置 PowerOffLABCharging。
// 名称：setPowerOffLABCharging
// 地址：0xe1d48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setPowerOffLABCharging(QPainter*) */

void __thiscall ChargeWidget::setPowerOffLABCharging(ChargeWidget *this,QPainter *param_1)

{
  int iVar1;
  RefCount *local_28 [5];

  QColor::QColor((QColor *)local_28,"#2cffba");
  QPainter::setPen((QColor *)param_1);
  *(undefined4 *)(this + 0x8c) = 0x24;
  if (*(int *)(this + 0x24) == 2) {
    QString::QString((QString *)local_28,&DAT_0018e6bd);
    setDrawText(this,param_1,(QColor *)local_28,0x18,*(undefined4 *)(this + 0x8c),0x28);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0018e6cd);
    setDrawText(this,param_1,(QColor *)local_28,0x18,*(undefined4 *)(this + 0x8c),0x28);
  }
  QString::~QString((QString *)local_28);
  QColor::QColor((QColor *)local_28,"#ffffff");
  QPainter::setPen((QColor *)param_1);
  *(undefined4 *)(this + 0x8c) = 0x24;
  iVar1 = QString::operator==((QString *)(this + 0x40),"0");
  if ((iVar1 == 0) || (iVar1 = QString::operator==((QString *)(this + 0x44),"0"), iVar1 == 0)) {
    local_28[0] = *(RefCount **)(this + 0x40);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"h");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x62);
    QString::~QString((QString *)local_28);
    local_28[0] = *(RefCount **)(this + 0x44);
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
  QString::QString((QString *)local_28,&DAT_0018e6e4);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x86);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  iVar1 = QString::operator==((QString *)(this + 0x48),"0");
  if ((iVar1 == 0) || (iVar1 = QString::operator==((QString *)(this + 0x4c),"0"), iVar1 == 0)) {
    local_28[0] = *(RefCount **)(this + 0x48);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"h");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x62);
    QString::~QString((QString *)local_28);
    local_28[0] = *(RefCount **)(this + 0x4c);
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
  QString::QString((QString *)local_28,&DAT_0018e6f7);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x86);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x24;
  iVar1 = QString::operator==((QString *)(this + 0x50),"0");
  if (iVar1 == 0) {
    local_28[0] = *(RefCount **)(this + 0x50);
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
  QString::QString((QString *)local_28,&DAT_0018e70a);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0xe8);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  iVar1 = QString::operator==((QString *)(this + 0x54),"0");
  if (iVar1 == 0) {
    local_28[0] = *(RefCount **)(this + 0x54);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0xb2);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"W");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0xc4);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0018e6d7);
    setDrawText(this,param_1,(QColor *)local_28,0x28,*(undefined4 *)(this + 0x8c),0xb2);
  }
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0xdc;
  QString::QString((QString *)local_28,&DAT_0018e71d);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0xe8);
  QString::~QString((QString *)local_28);
  return;
}
