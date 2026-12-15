// 功能：QTextCharFormat：设置 字体。
// 名称：setFont
// 地址：0x41b2423a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCharFormat::setFont(QFont const&, QTextCharFormat::FontPropertiesInheritanceBehavior) */

void __thiscall QTextCharFormat::setFont(QTextCharFormat *this,QFont *param_1,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  QVariant *pQVar4;
  int iVar5;
  float fVar6;
  QString aQStack_2c [4];
  QVariant aQStack_28 [16];

  if (param_3 == 1) {
    iVar5 = 0xfffff;
LAB_41b24250:
    QFont::family();
    ::QVariant::QVariant(aQStack_28,aQStack_2c);
    QTextFormat::setProperty((int)this,(QVariant *)0x2000);
    ::QVariant::~QVariant(aQStack_28);
    FUN_41ad6ade(aQStack_2c);
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 << 0x1f < 0) goto LAB_41b24250;
  }
  if (iVar5 << 0x1e < 0) {
    fVar6 = (float)QFont::pointSizeF(param_1);
    if (fVar6 <= 0.0) {
      iVar2 = QFont::pixelSize(param_1);
      if (iVar2 < 1) goto LAB_41b242ae;
      ::QVariant::QVariant(aQStack_28,iVar2);
      pQVar4 = (QVariant *)0x2009;
    }
    else {
      ::QVariant::QVariant(aQStack_28,fVar6);
      pQVar4 = (QVariant *)0x2001;
    }
    QTextFormat::setProperty((int)this,pQVar4);
    ::QVariant::~QVariant(aQStack_28);
  }
LAB_41b242ae:
  if (iVar5 << 0x1b < 0) {
    iVar2 = QFont::weight(param_1);
    if (iVar2 == 0x32) {
      iVar2 = 0;
    }
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x2003);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x1a < 0) {
    iVar2 = QFont::style(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2 != 0);
    QTextFormat::setProperty((int)this,(QVariant *)0x2004);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x19 < 0) {
    uVar3 = QFont::underline(param_1);
    setUnderlineStyle(this,uVar3);
  }
  if (iVar5 << 0x18 < 0) {
    bVar1 = (bool)QFont::overline(param_1);
    ::QVariant::QVariant(aQStack_28,bVar1);
    QTextFormat::setProperty((int)this,(QVariant *)0x2006);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x17 < 0) {
    bVar1 = (bool)QFont::strikeOut(param_1);
    ::QVariant::QVariant(aQStack_28,bVar1);
    QTextFormat::setProperty((int)this,(QVariant *)0x2007);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x16 < 0) {
    bVar1 = (bool)QFont::fixedPitch(param_1);
    ::QVariant::QVariant(aQStack_28,bVar1);
    QTextFormat::setProperty((int)this,(QVariant *)0x2008);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x13 < 0) {
    iVar2 = QFont::capitalization(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe0);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x12 < 0) {
    fVar6 = (float)QFont::wordSpacing(param_1);
    ::QVariant::QVariant(aQStack_28,fVar6);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe2);
    ::QVariant::~QVariant(aQStack_28);
    iVar2 = QFont::letterSpacingType(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x2033);
    ::QVariant::~QVariant(aQStack_28);
    fVar6 = (float)QFont::letterSpacing(param_1);
    ::QVariant::QVariant(aQStack_28,fVar6);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe1);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x15 < 0) {
    iVar2 = QFont::stretch(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x2034);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x1d < 0) {
    iVar2 = QFont::styleHint(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe3);
    ::QVariant::~QVariant(aQStack_28);
    ::QVariant::QVariant(aQStack_28,1);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe4);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x1c < 0) {
    iVar2 = QFont::styleStrategy(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe4);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x10 < 0) {
    iVar2 = QFont::hintingPreference(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe6);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0x14 < 0) {
    bVar1 = (bool)QFont::kerning(param_1);
    ::QVariant::QVariant(aQStack_28,bVar1);
    QTextFormat::setProperty((int)this,(QVariant *)0x1fe5);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0xe < 0) {
    iVar2 = QFont::spStroke(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x100001);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0xd < 0) {
    iVar2 = QFont::spStrokeColor(param_1);
    ::QVariant::QVariant(aQStack_28,iVar2);
    QTextFormat::setProperty((int)this,(QVariant *)0x100002);
    ::QVariant::~QVariant(aQStack_28);
  }
  if (iVar5 << 0xc < 0) {
    iVar5 = QFont::spStrokeLineColor(param_1);
    ::QVariant::QVariant(aQStack_28,iVar5);
    QTextFormat::setProperty((int)this,(QVariant *)0x100003);
    ::QVariant::~QVariant(aQStack_28);
  }
  return;
}
