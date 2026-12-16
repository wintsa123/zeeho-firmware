// 功能：Ui_ComMessageForm 界面搭建：创建消息对话框黑色遮罩、提示图标、白字换行标签与间距控件。
// 名称：setupUi
// 地址：0x41e9c760
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ComMessageForm::setupUi(QWidget*) */

void __thiscall Ui_ComMessageForm::setupUi(Ui_ComMessageForm *this,QWidget *param_1)

{
  QHBoxLayout *pQVar1;
  SpMaskBackground *this_00;
  SpDisLabel *this_01;
  QString *pQVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  QColor *pQVar6;
  char *pcVar7;
  undefined4 uVar8;
  QBrush aQStack_48 [4];
  QBrush aQStack_44 [4];
  QPalette aQStack_40 [8];
  undefined1 *local_38;
  undefined4 uStack_34;

  QObject::objectName();
  iVar5 = *(int *)((int)local_38 + 4);
  QString::~QString((QString *)&local_38);
  if (iVar5 == 0) {
    local_38 = setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_38);
  }
  local_38 = (undefined1 *)0x400;
  uStack_34 = 0x70;
  QWidget::resize((QSize *)param_1);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1,param_1);
  *(QHBoxLayout **)this = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_38 = setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)this);
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins(*(int *)this,0,0,0);
  this_00 = operator_new(0x38);
  SpMaskBackground::SpMaskBackground(this_00,param_1);
  *(SpMaskBackground **)(this + 4) = this_00;
  local_38 = setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_00);
  QString::~QString((QString *)&local_38);
  pQVar6 = *(QColor **)(this + 4);
  QColor::setRgb((int)&local_38,0,0,0);
  SpMaskBackground::setPainterColor(pQVar6);
  pcVar7 = *(char **)(this + 4);
  QVariant::QVariant((QVariant *)&local_38,true);
  QObject::setProperty(pcVar7,(QVariant *)"holdMouseEvent");
  QVariant::~QVariant((QVariant *)&local_38);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1,*(QWidget **)(this + 4));
  *(QHBoxLayout **)(this + 8) = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_38 = setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 8));
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins(*(int *)(this + 8),0x14,0,0x14);
  this_01 = operator_new(0x84);
  SpDisLabel::SpDisLabel(this_01,*(QWidget **)(this + 4));
  *(SpDisLabel **)(this + 0xc) = this_01;
  local_38 = setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_01);
  QString::~QString((QString *)&local_38);
  QWidget::setMinimumSize(*(int *)(this + 0xc),0x1e);
  local_38 = (undefined1 *)0x1;
  SpDisLabel::setDisplayMode(*(DispalyMode **)(this + 0xc));
  QBoxLayout::addWidget(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),0);
  pQVar2 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar2,*(undefined4 *)(this + 4),0);
  *(QString **)(this + 0x10) = pQVar2;
  local_38 = setupUi(QWidget*)::{lambda()#6}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar2);
  QString::~QString((QString *)&local_38);
  QPalette::QPalette(aQStack_40);
  uVar8 = 0xff;
  QColor::setRgb((int)&local_38,0xff,0xff,0xff);
  QBrush::QBrush(aQStack_48,(QString *)&local_38,1);
  QBrush::setStyle(aQStack_48,1);
  QPalette::setBrush(aQStack_40,0,0,aQStack_48,uVar8);
  QPalette::setBrush(aQStack_40,2,0,aQStack_48);
  uVar8 = 0xff;
  QColor::setRgb((int)&local_38,0x78,0x78,0x78);
  QBrush::QBrush(aQStack_44,(QString *)&local_38,1);
  QBrush::setStyle(aQStack_44,1);
  QPalette::setBrush(aQStack_40,1,0,aQStack_44,uVar8);
  QWidget::setPalette(*(QPalette **)(this + 0x10));
  QFont::QFont((QFont *)&local_38);
  QFont::setPointSize((int)&local_38);
  QWidget::setFont(*(QFont **)(this + 0x10));
  QLabel::setAlignment(*(undefined4 *)(this + 0x10),0x84);
  QBoxLayout::addWidget(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x10),0);
  puVar3 = operator_new(0x24);
  *puVar3 = QTextStream::operator<<;
  puVar3[1] = 0;
  puVar3[2] = 0x28;
  puVar3[3] = 0x14;
  puVar3[4] = 0x170000;
  QSizePolicy::setControlType(puVar3 + 4,1);
  piVar4 = *(int **)(this + 8);
  puVar3[7] = 0xffffffff;
  puVar3[8] = 0xffffffff;
  puVar3[5] = 0;
  puVar3[6] = 0;
  iVar5 = *piVar4;
  *(undefined4 **)(this + 0x14) = puVar3;
  (**(code **)(iVar5 + 0x38))(piVar4,puVar3);
  QBoxLayout::addWidget(*(undefined4 *)this,*(undefined4 *)(this + 4),0);
  retranslateUi((QWidget *)this);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  QFont::~QFont((QFont *)&local_38);
  QBrush::~QBrush(aQStack_44);
  QBrush::~QBrush(aQStack_48);
  QPalette::~QPalette(aQStack_40);
  return;
}
