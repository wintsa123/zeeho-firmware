// 功能：Ui_SetupViewForm::setupUi：构建设置视图界面，384x600 窗口、背景图、带上一页图标(pixmap)的返回按钮与 System 标题标签，布局后调用 retranslateUi 并按名称连接信号。
// 名称：setupUi
// 地址：0x6c8cc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupViewForm::setupUi(QWidget*) */

void __thiscall Ui_SetupViewForm::setupUi(Ui_SetupViewForm *this,QWidget *param_1)

{
  QHBoxLayout *pQVar1;
  SpBackgroundImage *this_00;
  QVBoxLayout *this_01;
  SpHorStrButton *this_02;
  QString *pQVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  QPixmap *pQVar6;
  QString aQStack_44 [4];
  QFont aQStack_40 [8];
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
  local_38 = (undefined1 *)0x384;
  uStack_34 = 600;
  QWidget::resize((QSize *)param_1);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1,param_1);
  *(QHBoxLayout **)this = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_38 = setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)this);
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins(*(int *)this,0,0,0);
  this_00 = operator_new(0x34);
  SpBackgroundImage::SpBackgroundImage(this_00,param_1);
  *(SpBackgroundImage **)(this + 4) = this_00;
  local_38 = setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_00);
  QString::~QString((QString *)&local_38);
  this_01 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_01,*(QWidget **)(this + 4));
  *(QVBoxLayout **)(this + 8) = this_01;
  QBoxLayout::setSpacing((int)this_01);
  local_38 = setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 8));
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins(*(int *)(this + 8),0x14,0,0);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1);
  *(QHBoxLayout **)(this + 0xc) = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_38 = setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 0xc));
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins(*(int *)(this + 0xc),0xb,0x21,0x1f);
  this_02 = operator_new(0x7c);
  SpHorStrButton::SpHorStrButton(this_02,*(QWidget **)(this + 4));
  *(SpHorStrButton **)(this + 0x10) = this_02;
  local_38 = setupUi(QWidget*)::{lambda()#6}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_02);
  QString::~QString((QString *)&local_38);
  QWidget::setMinimumSize(*(int *)(this + 0x10),0x78);
  QWidget::setMaximumSize(*(int *)(this + 0x10),0x96);
  QFont::QFont(aQStack_40);
  QFont::setPointSize((int)aQStack_40);
  QWidget::setFont(*(QFont **)(this + 0x10));
  local_38 = (undefined1 *)0x0;
  SpHorStrButton::setStringPosition(*(StrPosition **)(this + 0x10));
  pQVar6 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_n.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setNormalPixmap(pQVar6);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  pQVar6 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_d.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setPressPixmap(pQVar6);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  pQVar6 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_44,":/images/05_prev_g.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_38,aQStack_44,0);
  SpHorStrButton::setDisablePixmap(pQVar6);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  QString::~QString(aQStack_44);
  QBoxLayout::addWidget(*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10),0);
  pQVar2 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar2,*(undefined4 *)(this + 4),0);
  *(QString **)(this + 0x14) = pQVar2;
  local_38 = setupUi(QWidget*)::{lambda()#7}::operator()()::qstring_literal;
  QObject::setObjectName(pQVar2);
  QString::~QString((QString *)&local_38);
  QWidget::setFont(*(QFont **)(this + 0x14));
  local_38 = setupUi(QWidget*)::{lambda()#8}::operator()()::qstring_literal;
  QWidget::setStyleSheet(*(QString **)(this + 0x14));
  QString::~QString((QString *)&local_38);
  QLabel::setAlignment(*(undefined4 *)(this + 0x14),0x84);
  QBoxLayout::addWidget(*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x14),0);
  puVar3 = operator_new(0x24);
  *puVar3 = QMetaType::registerNormalizedType;
  puVar3[1] = 0;
  puVar3[2] = 0x78;
  puVar3[3] = 0x14;
  puVar3[4] = 0x140000;
  QSizePolicy::setControlType(puVar3 + 4,1);
  piVar4 = *(int **)(this + 0xc);
  puVar3[7] = 0xffffffff;
  puVar3[8] = 0xffffffff;
  puVar3[5] = 0;
  puVar3[6] = 0;
  iVar5 = *piVar4;
  *(undefined4 **)(this + 0x18) = puVar3;
  (**(code **)(iVar5 + 0x38))(piVar4,puVar3);
  QBoxLayout::addLayout(*(QLayout **)(this + 8),*(int *)(this + 0xc));
  puVar3 = operator_new(0x24);
  *puVar3 = QMetaType::registerNormalizedType;
  puVar3[1] = 0;
  puVar3[2] = 0x58;
  puVar3[3] = 400;
  puVar3[4] = 0x710000;
  QSizePolicy::setControlType(puVar3 + 4,1);
  piVar4 = *(int **)(this + 8);
  puVar3[7] = 0xffffffff;
  puVar3[8] = 0xffffffff;
  puVar3[5] = 0;
  puVar3[6] = 0;
  iVar5 = *piVar4;
  *(undefined4 **)(this + 0x1c) = puVar3;
  (**(code **)(iVar5 + 0x38))(piVar4,puVar3);
  QBoxLayout::addWidget(*(undefined4 *)this,*(undefined4 *)(this + 4),0);
  retranslateUi((QWidget *)this);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  QFont::~QFont(aQStack_40);
  return;
}
