// 功能：构建列表视图界面：遮罩背景 + QListView（禁用焦点与编辑）+ 上下弹簧，并设置窗口标题 "Form"。
// 名称：setupUi
// 地址：0x41ea5fcc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Ui_ComListViewForm::setupUi(QWidget*) */

void __thiscall Ui_ComListViewForm::setupUi(Ui_ComListViewForm *this,QWidget *param_1)

{
  QHBoxLayout *this_00;
  SpMaskBackground *this_01;
  QVBoxLayout *this_02;
  QSpacerItem *pQVar1;
  QListView *this_03;
  int iVar2;
  char *pcVar3;
  QColor aQStack_40 [16];
  undefined1 *local_30;
  undefined4 uStack_2c;

  QObject::objectName();
  iVar2 = *(int *)((int)local_30 + 4);
  QString::~QString((QString *)&local_30);
  if (iVar2 == 0) {
    local_30 = setupUi(QWidget*)::{lambda()#1}::operator()()::qstring_literal;
    QObject::setObjectName((QString *)param_1);
    QString::~QString((QString *)&local_30);
  }
  local_30 = (undefined1 *)0x400;
  uStack_2c = 600;
  QWidget::resize((QSize *)param_1);
  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00,param_1);
  *(QHBoxLayout **)this = this_00;
  QBoxLayout::setSpacing((int)this_00);
  local_30 = setupUi(QWidget*)::{lambda()#2}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)this);
  QString::~QString((QString *)&local_30);
  QLayout::setContentsMargins(*(int *)this,0,0,0);
  this_01 = operator_new(0x38);
  SpMaskBackground::SpMaskBackground(this_01,param_1);
  *(SpMaskBackground **)(this + 4) = this_01;
  local_30 = setupUi(QWidget*)::{lambda()#3}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_01);
  QString::~QString((QString *)&local_30);
  pcVar3 = *(char **)(this + 4);
  QColor::setRgb((int)&local_30,0,0,0);
  QColor::operator_cast_to_QVariant(aQStack_40);
  QObject::setProperty(pcVar3,(QVariant *)"painterColor");
  QVariant::~QVariant((QVariant *)aQStack_40);
  this_02 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_02,*(QWidget **)(this + 4));
  *(QVBoxLayout **)(this + 8) = this_02;
  QBoxLayout::setSpacing((int)this_02);
  local_30 = setupUi(QWidget*)::{lambda()#4}::operator()()::qstring_literal;
  QObject::setObjectName(*(QString **)(this + 8));
  QString::~QString((QString *)&local_30);
  QLayout::setContentsMargins(*(int *)(this + 8),0,0,0);
  pQVar1 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar1,0x14,4,1,7);
  *(QSpacerItem **)(this + 0xc) = pQVar1;
  (**(code **)(**(int **)(this + 8) + 0x38))(*(int **)(this + 8),pQVar1);
  this_03 = operator_new(0x18);
  QListView::QListView(this_03,*(QWidget **)(this + 4));
  *(QListView **)(this + 0x10) = this_03;
  local_30 = setupUi(QWidget*)::{lambda()#5}::operator()()::qstring_literal;
  QObject::setObjectName((QString *)this_03);
  QString::~QString((QString *)&local_30);
  QWidget::setFocusPolicy(*(undefined4 *)(this + 0x10),0);
  QAbstractItemView::setEditTriggers(*(undefined4 *)(this + 0x10),0);
  QBoxLayout::addWidget(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x10),0);
  pQVar1 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar1,0x14,3,1,7);
  *(QSpacerItem **)(this + 0x14) = pQVar1;
  (**(code **)(**(int **)(this + 8) + 0x38))(*(int **)(this + 8),pQVar1);
  QBoxLayout::addWidget(*(undefined4 *)this,*(undefined4 *)(this + 4),0);
  QCoreApplication::translate((char *)&local_30,"ComListViewForm","Form",0);
  QWidget::setWindowTitle((QString *)param_1);
  QString::~QString((QString *)&local_30);
  QMetaObject::connectSlotsByName((QObject *)param_1);
  return;
}
