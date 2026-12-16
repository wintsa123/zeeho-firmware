// 功能：ChargeWidget：设置 PowerOnLBChargeEnd。
// 名称：setPowerOnLBChargeEnd
// 地址：0xe1a80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::setPowerOnLBChargeEnd(QPainter*) */

void __thiscall ChargeWidget::setPowerOnLBChargeEnd(ChargeWidget *this,QPainter *param_1)

{
  int iVar1;
  RefCount *local_28 [5];

  QColor::QColor((QColor *)local_28,"#2cffba");
  QPainter::setPen((QColor *)param_1);
  *(undefined4 *)(this + 0x8c) = 0x267;
  QString::QString((QString *)local_28,&DAT_0018e756);
  setDrawText(this,param_1,(QColor *)local_28,0x1c,*(undefined4 *)(this + 0x8c),0x9c);
  QString::~QString((QString *)local_28);
  QColor::QColor((QColor *)local_28,"#ffffff");
  QPainter::setPen((QColor *)param_1);
  *(undefined4 *)(this + 0x8c) = 0x327;
  iVar1 = QString::operator==((QString *)(this + 0x58),"0");
  if ((iVar1 == 0) || (iVar1 = QString::operator==((QString *)(this + 0x5c),"0"), iVar1 == 0)) {
    local_28[0] = *(RefCount **)(this + 0x58);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x24,*(undefined4 *)(this + 0x8c),0x8e);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"h");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x9c);
    QString::~QString((QString *)local_28);
    local_28[0] = *(RefCount **)(this + 0x5c);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x24,*(undefined4 *)(this + 0x8c),0x8e);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"min");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x9c);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0018e6d7);
    setDrawText(this,param_1,(QColor *)local_28,0x24,*(undefined4 *)(this + 0x8c),0x8e);
  }
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x327;
  QString::QString((QString *)local_28,&DAT_0018e6ea);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0xba);
  QString::~QString((QString *)local_28);
  local_28[0] = *(RefCount **)(this + 0x78);
  *(undefined4 *)(this + 0x8c) = 0x327;
  QtPrivate::RefCount::ref(local_28[0]);
  setDrawText(this,param_1,(QColor *)local_28,0x24,*(undefined4 *)(this + 0x8c),0xe6);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x327;
  QString::QString((QString *)local_28,&DAT_0018e743);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x112);
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x327;
  iVar1 = QString::operator==((QString *)(this + 0x74),"0");
  if (iVar1 == 0) {
    local_28[0] = *(RefCount **)(this + 0x74);
    QtPrivate::RefCount::ref(local_28[0]);
    setDrawText(this,param_1,(QColor *)local_28,0x24,*(undefined4 *)(this + 0x8c),0x13e);
    QString::~QString((QString *)local_28);
    QString::QString((QString *)local_28,"Wh");
    setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x14c);
  }
  else {
    QString::QString((QString *)local_28,&DAT_0018e6d7);
    setDrawText(this,param_1,(QColor *)local_28,0x24,*(undefined4 *)(this + 0x8c),0x13e);
  }
  QString::~QString((QString *)local_28);
  *(undefined4 *)(this + 0x8c) = 0x327;
  QString::QString((QString *)local_28,&DAT_0018e710);
  setDrawText(this,param_1,(QColor *)local_28,0x14,*(undefined4 *)(this + 0x8c),0x16a);
  QString::~QString((QString *)local_28);
  return;
}
