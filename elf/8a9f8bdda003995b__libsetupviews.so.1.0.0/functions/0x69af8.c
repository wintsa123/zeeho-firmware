// 功能：构造 SetupListView 对象。
// 名称：SetupListView
// 地址：0x69af8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::SetupListView(QStandardItemModel*, QWidget*) */

SetupListView * __thiscall
SetupListView::SetupListView(SetupListView *this,QStandardItemModel *param_1,QWidget *param_2)

{
  QString *pQVar1;
  Connection aCStack_30 [4];
  QString aQStack_2c [4];
  QString aQStack_28 [12];

  QListView::QListView((QListView *)this,param_2);
  *(undefined ***)(this + 8) = &PTR__SetupListView_001883e4;
  *(undefined ***)this = &PTR_metaObject_0018826c;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 **)(this + 0x1c) = &QHashData::shared_null;
  *(undefined4 **)(this + 0x20) = &QHashData::shared_null;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x44] = (SetupListView)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  QString::QString(aQStack_28,"QListView{background-color:transparent;color:white;border:null;}");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString(aQStack_28);
  QAbstractItemView::setEditTriggers(this,0);
  QFont::QFont((QFont *)aQStack_28);
  QFont::setPointSize((int)aQStack_28);
  QWidget::setFont((QFont *)this);
  QAbstractItemView::setVerticalScrollMode(this,1);
  pQVar1 = (QString *)QAbstractScrollArea::verticalScrollBar();
  QString::QString(aQStack_2c,
                   "QScrollBar:vertical{width:24px; background:rgba(0,0,0,0%); margin:0px,0px,0px,0px; padding-right:16px; padding-top:9px; padding-bottom:9px;}                         QScrollBar::handle:vertical{width:8px;background:rgba(100,100,100,35%);border-radius:4px;min-height:20;}                         QScrollBar::add-line:vertical,QScrollBar::sub-line:vertical{height:9px;width:8px;background:rgba(0,0,0,0%);}                        QScrollBar::add-page:vertical,QScrollBar::sub-page:vertical{background:rgba(0,0,0,0%);border-radius:4px;}"
                  );
  QWidget::setStyleSheet(pQVar1);
  QString::~QString(aQStack_2c);
  *(QStandardItemModel **)(this + 0x18) = param_1;
  QAbstractItemView::setModel((QAbstractItemModel *)this);
  initSetWidget(this);
  QObject::connect(aCStack_30,this,"2listClicked(QModelIndex)",this,"1listItemClicked(QModelIndex)",
                   0);
  QMetaObject::Connection::~Connection(aCStack_30);
  QObject::connect(aQStack_2c,*(undefined4 *)(this + 0x18),"2itemChanged(QStandardItem *)",this,
                   "1setupItemChanged(QStandardItem *)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_2c);
  QFont::~QFont((QFont *)aQStack_28);
  return this;
}
