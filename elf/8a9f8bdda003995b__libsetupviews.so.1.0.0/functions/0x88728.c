// 功能：Ui_SetupParkline::setupUi：构建折线设置界面，1024x600 窗口、纵向布局与左右两个 SpIconButton（Close/Ok，使用 :/images/06_btn_n.png 与 :/images/06_btn_d.png），末尾 retranslateUi 与 connectSlotsByName。
// 名称：setupUi
// 地址：0x88728
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupParkline::setupUi(QWidget*) */

void __thiscall Ui_SetupParkline::setupUi(Ui_SetupParkline *this,QWidget *param_1)

{
  QVBoxLayout *this_00;
  QHBoxLayout *this_01;
  SpIconButton *pSVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  QPixmap *pQVar5;
  QColor *pQVar6;
  undefined4 uVar7;
  QString aQStack_54 [4];
  QFont aQStack_50 [8];
  QFont aQStack_48 [8];
  undefined1 *local_40;
  undefined4 uStack_3c;

  QObject::objectName();
  iVar4 = *(int *)((int)local_40 + 4);
  QString::~QString((QString *)&local_40);
  if (iVar4 == 0) {
    local_40 = setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_40);
  }
  local_40 = (undefined1 *)0x400;
  uStack_3c = 600;
  QWidget::resize((QSize *)param_1);
  QFont::QFont(aQStack_50);
  local_40 = setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QFont::setFamily((QString *)aQStack_50);
  QString::~QString((QString *)&local_40);
  QFont::setPointSize((int)aQStack_50);
  QFont::setWeight((int)aQStack_50);
  QFont::setWeight((int)aQStack_50);
  QWidget::setFont((QFont *)param_1);
  this_00 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_00,param_1);
  *(QVBoxLayout **)this = this_00;
  local_40 = setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_00);
  QString::~QString((QString *)&local_40);
  this_01 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_01);
  *(QHBoxLayout **)(this + 4) = this_01;
  local_40 = setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_01);
  QString::~QString((QString *)&local_40);
  QLayout::setContentsMargins(*(int *)(this + 4),0x21,0x15,0x21);
  pSVar1 = operator_new(0xc0);
  SpIconButton::SpIconButton(pSVar1,param_1);
  *(SpIconButton **)(this + 8) = pSVar1;
  local_40 = setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)pSVar1);
  QString::~QString((QString *)&local_40);
  QFont::QFont(aQStack_48);
  QString::fromUtf8((QString *)&local_40,&DAT_000ad8c6,-1);
  QFont::setFamily((QString *)aQStack_48);
  QString::~QString((QString *)&local_40);
  QFont::setPointSize((int)aQStack_48);
  QFont::setWeight((int)aQStack_48);
  QFont::setWeight((int)aQStack_48);
  QWidget::setFont(*(QFont **)(this + 8));
  pQVar5 = *(QPixmap **)(this + 8);
  QString::fromUtf8(aQStack_54,":/images/06_btn_n.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_54,0);
  SpIconButton::setNormalImage(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_54);
  pQVar5 = *(QPixmap **)(this + 8);
  QString::fromUtf8(aQStack_54,":/images/06_btn_d.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_54,0);
  SpIconButton::setPressImage(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_54);
  uVar7 = 0xff;
  pQVar6 = *(QColor **)(this + 8);
  QColor::setRgb((int)&local_40,0,0,0);
  SpIconButton::setNormalTextColor(pQVar6);
  QBoxLayout::addWidget(*(undefined4 *)(this + 4),*(undefined4 *)(this + 8),0,0,uVar7);
  puVar2 = operator_new(0x24);
  *puVar2 = QMetaType::registerNormalizedType;
  puVar2[1] = 0;
  puVar2[2] = 0x28;
  puVar2[3] = 0x14;
  puVar2[4] = &DAT_00170000;
  QSizePolicy::setControlType(puVar2 + 4,1);
  piVar3 = *(int **)(this + 4);
  puVar2[7] = 0xffffffff;
  puVar2[8] = 0xffffffff;
  puVar2[5] = 0;
  puVar2[6] = 0;
  iVar4 = *piVar3;
  *(undefined4 **)(this + 0xc) = puVar2;
  (**(code **)(iVar4 + 0x38))(piVar3,puVar2);
  pSVar1 = operator_new(0xc0);
  SpIconButton::SpIconButton(pSVar1,param_1);
  *(SpIconButton **)(this + 0x10) = pSVar1;
  local_40 = setupUi(QWidget*)::{lambda()#6}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)pSVar1);
  QString::~QString((QString *)&local_40);
  QWidget::setFont(*(QFont **)(this + 0x10));
  pQVar5 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_54,":/images/06_btn_n.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_54,0);
  SpIconButton::setNormalImage(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_54);
  pQVar5 = *(QPixmap **)(this + 0x10);
  QString::fromUtf8(aQStack_54,":/images/06_btn_d.png",-1);
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_54,0);
  SpIconButton::setPressImage(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_54);
  uVar7 = 0xff;
  pQVar6 = *(QColor **)(this + 0x10);
  QColor::setRgb((int)&local_40,0,0,0);
  SpIconButton::setNormalTextColor(pQVar6);
  QBoxLayout::addWidget(*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x10),0,0,uVar7);
  QBoxLayout::addLayout(*(QLayout **)this,*(int *)(this + 4));
  puVar2 = operator_new(0x24);
  *puVar2 = QMetaType::registerNormalizedType;
  puVar2[1] = 0;
  puVar2[2] = 0x14;
  puVar2[3] = 0x182;
  puVar2[4] = 0x710000;
  QSizePolicy::setControlType(puVar2 + 4,1);
  piVar3 = *(int **)this;
  puVar2[7] = 0xffffffff;
  puVar2[8] = 0xffffffff;
  puVar2[5] = 0;
  puVar2[6] = 0;
  iVar4 = *piVar3;
  *(undefined4 **)(this + 0x14) = puVar2;
  (**(code **)(iVar4 + 0x38))(piVar3,puVar2);
  retranslateUi((QWidget *)this);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  QFont::~QFont(aQStack_48);
  QFont::~QFont(aQStack_50);
  return;
}
