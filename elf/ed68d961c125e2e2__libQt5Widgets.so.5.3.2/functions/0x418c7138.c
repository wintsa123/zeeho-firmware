// 功能：构造 QCalendarWidget 对象。
// 名称：QCalendarWidget
// 地址：0x418c7138
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::QCalendarWidget(QWidget*) */

QCalendarWidget * __thiscall
QCalendarWidget::QCalendarWidget(QCalendarWidget *this,QWidget *param_1)

{
  void *pvVar1;
  QVBoxLayout *this_00;
  QString *pQVar2;
  QAbstractItemView *pQVar3;
  QHeaderView *pQVar4;
  undefined4 uVar5;
  QItemDelegate *this_01;
  QObject *this_02;
  int iVar6;
  undefined4 local_3c;
  QTextCharFormat aQStack_38 [8];
  int local_30;
  char *pcStack_2c;

  pvVar1 = operator_new(0x14c);
  FUN_418c4ab0();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  iVar6 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a29778;
  *(undefined ***)(this + 8) = &PTR__QCalendarWidget_41a2984c;
  QWidget::setAutoFillBackground((QWidget *)this,true);
  QWidget::setBackgroundRole((QWidget *)this,10);
  this_00 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_00,(QWidget *)this);
  QLayout::setMargin((QLayout *)this_00,0);
  pvVar1 = operator_new(0x50);
  FUN_418c43e0(pvVar1,this);
  *(void **)(iVar6 + 0x100) = pvVar1;
  QTextCharFormat::QTextCharFormat(aQStack_38);
  QBrush::QBrush((QBrush *)&local_30,7,1);
  FUN_418c8124(aQStack_38,(QBrush *)&local_30);
  QBrush::~QBrush((QBrush *)&local_30);
  local_30 = 6;
  FUN_418c882e(*(int *)(iVar6 + 0x100) + 0x3c,(QBrush *)&local_30,aQStack_38);
  local_30 = 7;
  FUN_418c882e(*(int *)(iVar6 + 0x100) + 0x3c,(QBrush *)&local_30,aQStack_38);
  pQVar2 = operator_new(0x1c);
  FUN_418c49b6(pQVar2,this);
  *(QString **)(iVar6 + 0x104) = pQVar2;
  FUN_418a7724((QBrush *)&local_30,"qt_calendar_calendarview");
  local_3c = QString::fromLatin1_helper(pcStack_2c,local_30);
  QObject::setObjectName(pQVar2);
  FUN_4186e0ca(&local_3c);
  (**(code **)(**(int **)(iVar6 + 0x104) + 0xd8))
            (*(int **)(iVar6 + 0x104),*(undefined4 *)(iVar6 + 0x100));
  pQVar3 = *(QAbstractItemView **)(iVar6 + 0x104);
  *(QAbstractItemView **)(*(int *)(iVar6 + 0x100) + 0x4c) = pQVar3;
  QAbstractItemView::setSelectionBehavior(pQVar3,0);
  QAbstractItemView::setSelectionMode(*(QAbstractItemView **)(iVar6 + 0x104),1);
  pQVar4 = (QHeaderView *)QTableView::horizontalHeader(*(QTableView **)(iVar6 + 0x104));
  QHeaderView::setSectionResizeMode(pQVar4,1);
  pQVar4 = (QHeaderView *)QTableView::horizontalHeader(*(QTableView **)(iVar6 + 0x104));
  QHeaderView::setSectionsClickable(pQVar4,false);
  pQVar4 = (QHeaderView *)QTableView::verticalHeader(*(QTableView **)(iVar6 + 0x104));
  QHeaderView::setSectionResizeMode(pQVar4,1);
  pQVar4 = (QHeaderView *)QTableView::verticalHeader(*(QTableView **)(iVar6 + 0x104));
  QHeaderView::setSectionsClickable(pQVar4,false);
  uVar5 = QAbstractItemView::selectionModel(*(QAbstractItemView **)(iVar6 + 0x104));
  *(undefined4 *)(iVar6 + 0x10c) = uVar5;
  FUN_418c6c5c(iVar6,this);
  QFrame::setFrameStyle(*(int *)(iVar6 + 0x104));
  this_01 = operator_new(0x90);
  QItemDelegate::QItemDelegate(this_01,(QObject *)this);
  *(int *)(this_01 + 8) = iVar6;
  *(undefined ***)this_01 = &PTR_LAB_418c3aa4_1_41a295e8;
  QStyleOptionViewItem::QStyleOptionViewItem((QStyleOptionViewItem *)(this_01 + 0xc));
  *(QItemDelegate **)(iVar6 + 0x108) = this_01;
  QAbstractItemView::setItemDelegate(*(QAbstractItemDelegate **)(iVar6 + 0x104));
  FUN_418c4d74(iVar6);
  FUN_418c4d0c(iVar6);
  QWidget::setFocusPolicy((QWidget *)this,0xb);
  QWidget::setFocusProxy((QWidget *)this,*(QWidget **)(iVar6 + 0x104));
  FUN_418c80a0(this,5);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x104),"2showDate(QDate)",this,
                   "1_q_slotShowDate(QDate)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x104),"2changeDate(QDate,bool)",this
                   ,"1_q_slotChangeDate(QDate,bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x104),"2clicked(QDate)",this,
                   "2clicked(QDate)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x104),"2editingFinished()",this,
                   "1_q_editingFinished()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x11c),"2clicked(bool)",this,
                   "1_q_prevMonthClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x118),"2clicked(bool)",this,
                   "1_q_nextMonthClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 300),"2clicked(bool)",this,
                   "1_q_yearClicked()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x124),"2triggered(QAction*)",this,
                   "1_q_monthChanged(QAction*)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QObject::connect((QBrush *)&local_30,*(undefined4 *)(iVar6 + 0x130),"2editingFinished()",this,
                   "1_q_yearEditingFinished()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  QLayout::setMargin((QLayout *)this_00,0);
  QBoxLayout::setSpacing((QBoxLayout *)this_00,0);
  QBoxLayout::addWidget((QBoxLayout *)this_00,*(undefined4 *)(iVar6 + 0x134),0,0);
  QBoxLayout::addWidget((QBoxLayout *)this_00,*(undefined4 *)(iVar6 + 0x104),0,0);
  this_02 = operator_new(0x28);
  QObject::QObject(this_02,(QObject *)this);
  *(undefined4 *)(this_02 + 8) = 0;
  *(undefined4 *)(this_02 + 0xc) = 0;
  *(undefined4 *)(this_02 + 0x10) = 0;
  *(undefined4 *)(this_02 + 0x14) = 0;
  *(undefined ***)this_02 = &PTR_LAB_41993564_1_41a30db0;
  *(undefined4 *)(this_02 + 0x18) = 0;
  *(undefined4 *)(this_02 + 0x1c) = 0x5dc;
  QDate::currentDate();
  *(QObject **)(iVar6 + 0x110) = this_02;
  setDateEditEnabled(this,true);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
  return this;
}
