// 功能：构造 ComListViewItem 对象。
// 名称：ComListViewItem
// 地址：0x41ea62e8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewItem::ComListViewItem(ComListView*, QStandardItem*) */

ComListViewItem * __thiscall
ComListViewItem::ComListViewItem(ComListViewItem *this,ComListView *param_1,QStandardItem *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  QHBoxLayout *this_00;
  QFont *pQVar3;
  QSpacerItem *pQVar4;
  ComListViewSlider *this_01;
  QString *pQVar5;
  undefined4 *local_44;
  undefined4 *puStack_40;
  QString aQStack_3c [4];
  QVariant aQStack_38 [20];

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(QStandardItem **)(this + 0x24) = param_2;
  *(ComListView **)(this + 0x28) = param_1;
  *(undefined ***)(this + 8) = &PTR__ComListViewItem_41f05920;
  *(undefined ***)this = &PTR_metaObject_41f05850;
  local_44 = &QArrayData::shared_null;
  (**(code **)(*(int *)param_2 + 8))(aQStack_38,param_2,0x102);
  QVariant::toString();
  puVar1 = local_44;
  local_44 = puStack_40;
  puStack_40 = puVar1;
  QString::~QString((QString *)&puStack_40);
  QVariant::~QVariant(aQStack_38);
  (**(code **)(**(int **)(this + 0x24) + 8))(aQStack_38,*(int **)(this + 0x24),0x104);
  iVar2 = QVariant::toInt((bool *)aQStack_38);
  QVariant::~QVariant(aQStack_38);
  (**(code **)(**(int **)(this + 0x24) + 8))(aQStack_38,*(int **)(this + 0x24),0x103);
  QVariant::toInt((bool *)aQStack_38);
  QVariant::~QVariant(aQStack_38);
  this_00 = operator_new(0x10);
  QHBoxLayout::QHBoxLayout(this_00,(QWidget *)this);
  QFont::QFont((QFont *)aQStack_38);
  QFont::setPointSize((int)aQStack_38);
  pQVar3 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar3,0);
  *(QFont **)(this + 0x18) = pQVar3;
  QWidget::setFont(pQVar3);
  QLabel::setAlignment(*(undefined4 *)(this + 0x18),0x82);
  pQVar5 = *(QString **)(this + 0x18);
  QString::QString(aQStack_3c,
                   "QLabel:disabled{color:darkGray;}\t\t\t\t\t\t  QLabel:enabled{color:rgb(255,255,255);}"
                  );
  QWidget::setStyleSheet(pQVar5);
  QString::~QString(aQStack_3c);
  QWidget::setFixedSize(*(int *)(this + 0x18),0x6e);
  QWidget::setAttribute(*(undefined4 *)(this + 0x18),2,0);
  QLabel::setText(*(QString **)(this + 0x18));
  QWidget::setFocusPolicy(*(undefined4 *)(this + 0x18),0);
  pQVar4 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar4,0x32,1,0,1);
  pQVar3 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar3,0);
  *(QFont **)(this + 0x1c) = pQVar3;
  QWidget::setFont(pQVar3);
  QLabel::setAlignment(*(undefined4 *)(this + 0x1c),0x82);
  pQVar5 = *(QString **)(this + 0x1c);
  QString::QString(aQStack_3c,
                   "QLabel:disabled{color:darkGray;}\t\t\t\t\t\t  QLabel:enabled{color:rgb(255,255,255);}"
                  );
  QWidget::setStyleSheet(pQVar5);
  QString::~QString(aQStack_3c);
  QWidget::setFixedSize(*(int *)(this + 0x1c),0x32);
  QWidget::setAttribute(*(undefined4 *)(this + 0x1c),2,0);
  QWidget::setFocusPolicy(*(undefined4 *)(this + 0x1c),0);
  pQVar5 = *(QString **)(this + 0x1c);
  QString::QString(aQStack_3c,"%1");
  QString::arg((QString *)&puStack_40,aQStack_3c,iVar2,iVar2 >> 0x1f,0,10,0x20);
  QLabel::setText(pQVar5);
  QString::~QString((QString *)&puStack_40);
  QString::~QString(aQStack_3c);
  pQVar4 = operator_new(0x24);
  QSpacerItem::QSpacerItem(pQVar4,6,1,0,1);
  this_01 = operator_new(0x1c);
  ComListViewSlider::ComListViewSlider(this_01,*(ComListView **)(this + 0x28));
  *(ComListViewSlider **)(this + 0x20) = this_01;
  QAbstractSlider::setMinimum((int)this_01);
  QAbstractSlider::setMaximum(*(int *)(this + 0x20));
  QAbstractSlider::setOrientation(*(undefined4 *)(this + 0x20),1);
  QAbstractSlider::setValue(*(int *)(this + 0x20));
  QAbstractSlider::setTracking(SUB41(*(undefined4 *)(this + 0x20),0));
  QWidget::setFixedWidth(*(int *)(this + 0x20));
  QWidget::setFixedHeight(*(int *)(this + 0x20));
  pQVar5 = *(QString **)(this + 0x20);
  QString::QString(aQStack_3c,
                   "QSlider::groove:horizontal {\t\t\t\t\t\t\tborder: 0px solid #bbb;\t\t\t\t\t\t\t}\t\t\t\t\t\t\tQSlider::sub-page:horizontal {\t\t\t\t\t\t\tbackground: rgb(58,54,233);\t\t\t\t\t\t\tborder-radius: 2px;\t\t\t\t\t\t\tmargin-top: 8px;\t\t\t\t\t\t\tmargin-bottom: 8px;\t\t\t\t\t\t\t}\t\t\t\t\t\t\tQSlider::add-page:horizontal {\t\t\t\t\t\t\tbackground: rgb(255,255,255);\t\t\t\t\t\t\tborder: 0px solid #777;\t\t\t\t\t\t\tborder-radius: 2px;\t\t\t\t\t\t\tmargin-top: 9px;\t\t\t\t\t\t\tmargin-bottom: 9px;\t\t\t\t\t\t\t}\t\t\t\t\t\t\tQSlider:handle:horizontal {\t\t\t\t\t\t\tbackground: rgb(193,204,208);\t\t\t\t\t\t\tborder: 1px solid rgb(107,132,141);\t\t\t\t\t\t\twidth: 8px;\t\t\t\t\t\t\theight: 8px;\t\t\t\t\t\t\tborder-radius: 2px;\t\t\t\t\t\t\tmargin-top: 6px;\t\t\t\t\t\t\tmargin-bottom: 6px;\t\t\t\t\t\t\t}\t\t\t\t\t\t\tQSlider::handle:horizontal:hover {\t\t\t\t\t\t\tbackground: rgb(193,204,208);\t\t\t\t\t\t\twidth: 10px;\t\t\t\t\t\t\tboarder: 1px solid rgb(107,132,141);\t\t\t\t\t\t\tborder_radius: 4px;\t\t\t\t\t\t\tmargin-top: 4px;\t\t\t\t\t\t\tmargin-bottom: 4px;\t\t\t\t\t\t\t}"
                  );
  QWidget::setStyleSheet(pQVar5);
  QString::~QString(aQStack_3c);
  QObject::connect(aQStack_3c,*(undefined4 *)(this + 0x20),"2valueChanged(int)",this,
                   "1valueChangedSlot(int)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_3c);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x18),0);
  QBoxLayout::addSpacerItem((QSpacerItem *)this_00);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x1c),0);
  QBoxLayout::addSpacerItem((QSpacerItem *)this_00);
  QBoxLayout::addWidget(this_00,*(undefined4 *)(this + 0x20),0);
  QWidget::setLayout((QLayout *)this);
  QFont::~QFont((QFont *)aQStack_38);
  QString::~QString((QString *)&local_44);
  return this;
}
