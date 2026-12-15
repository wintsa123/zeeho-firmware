// 功能：Ui_SetupTimeForm::setupUi：构建时间设置界面，1024x600 窗口、黑色 SpMaskBackground 容器与圆角子面板、嵌套 QHBoxLayout/QVBoxLayout 和多个弹簧，设置 holdMouseEvent 属性、窗口标题并连接默认槽。
// 名称：setupUi
// 地址：0x85f90
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_SetupTimeForm::setupUi(QWidget*) */

void __thiscall Ui_SetupTimeForm::setupUi(Ui_SetupTimeForm *this,QWidget *param_1)

{
  QHBoxLayout *pQVar1;
  SpMaskBackground *pSVar2;
  QVBoxLayout *this_00;
  QSpacerItem *pQVar3;
  char *pcVar4;
  int iVar5;
  QColor *pQVar6;
  undefined1 *local_28;
  undefined4 uStack_24;

  QObject::objectName();
  iVar5 = *(int *)((int)local_28 + 4);
  QString::~QString((QString *)&local_28);
  if (iVar5 == 0) {
    local_28 = setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_28);
  }
  local_28 = (undefined1 *)0x400;
  uStack_24 = 600;
  QWidget::resize((QSize *)param_1);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1,param_1);
  *(QHBoxLayout **)this = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_28 = setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)this);
  QString::~QString((QString *)&local_28);
  QLayout::setContentsMargins(*(int *)this,0,0,0);
  pSVar2 = operator_new(0x38);
  SpMaskBackground::SpMaskBackground(pSVar2,param_1);
  *(SpMaskBackground **)(this + 4) = pSVar2;
  local_28 = setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)pSVar2);
  QString::~QString((QString *)&local_28);
  pQVar6 = *(QColor **)(this + 4);
  QColor::setRgb((int)&local_28,0,0,0);
  SpMaskBackground::setPainterColor(pQVar6);
  this_00 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_00,*(QWidget **)(this + 4));
  *(QVBoxLayout **)(this + 8) = this_00;
  QBoxLayout::setSpacing((int)this_00);
  local_28 = setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 8));
  QString::~QString((QString *)&local_28);
  QLayout::setContentsMargins(*(int *)(this + 8),0,0,0);
  pQVar3 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar3,0x14,0x5e,1,7);
  *(QSpacerItem **)(this + 0xc) = pQVar3;
  (**(code **)(**(int **)(this + 8) + 0x38))(*(int **)(this + 8),pQVar3);
  pQVar1 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(pQVar1);
  *(QHBoxLayout **)(this + 0x10) = pQVar1;
  QBoxLayout::setSpacing((int)pQVar1);
  local_28 = setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 0x10));
  QString::~QString((QString *)&local_28);
  pQVar3 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar3,0x28,0x14,7,1);
  *(QSpacerItem **)(this + 0x14) = pQVar3;
  (**(code **)(**(int **)(this + 0x10) + 0x38))(*(int **)(this + 0x10),pQVar3);
  pSVar2 = operator_new(0x38);
  SpMaskBackground::SpMaskBackground(pSVar2,*(QWidget **)(this + 4));
  *(SpMaskBackground **)(this + 0x18) = pSVar2;
  local_28 = setupUi(QWidget*)::{lambda()#6}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)pSVar2);
  QString::~QString((QString *)&local_28);
  QWidget::setMinimumSize(*(int *)(this + 0x18),0x1cc);
  pQVar6 = *(QColor **)(this + 0x18);
  QColor::setRgb((int)&local_28,0xbe,0xbe,0xbe);
  SpMaskBackground::setPainterColor(pQVar6);
  local_28 = (undefined1 *)0xa;
  SpMaskBackground::setRoundX(*(int **)(this + 0x18));
  local_28 = (undefined1 *)0xa;
  SpMaskBackground::setRoundY(*(int **)(this + 0x18));
  pcVar4 = *(char **)(this + 0x18);
  QVariant::QVariant((QVariant *)&local_28,true);
  QObject::setProperty(pcVar4,(QVariant *)"holdMouseEvent");
  QVariant::~QVariant((QVariant *)&local_28);
  QBoxLayout::addWidget(*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x18),0);
  pQVar3 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar3,0x28,0x14,7,1);
  *(QSpacerItem **)(this + 0x1c) = pQVar3;
  (**(code **)(**(int **)(this + 0x10) + 0x38))(*(int **)(this + 0x10),pQVar3);
  QBoxLayout::addLayout(*(QLayout **)(this + 8),*(int *)(this + 0x10));
  pQVar3 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar3,0x14,0x5d,1,7);
  *(QSpacerItem **)(this + 0x20) = pQVar3;
  (**(code **)(**(int **)(this + 8) + 0x38))(*(int **)(this + 8),pQVar3);
  QBoxLayout::addWidget(*(undefined4 *)this,*(undefined4 *)(this + 4),0);
  QCoreApplication::translate((char *)&local_28,"SetupTimeForm","Form",0);
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)&local_28);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  return;
}
