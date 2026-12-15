// 功能：ComList：初始化 View。
// 名称：initView
// 地址：0x41e9f6c0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComList::initView(QString const&) */

void ComList::initView(QString *param_1)

{
  QVBoxLayout *this;
  QString *pQVar1;
  SpTableList *this_00;
  int iVar2;
  int local_30 [5];

  this = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this,(QWidget *)param_1);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar1,param_1,0);
  QLabel::setText(pQVar1);
  QString::QString((QString *)local_30,"font-size:36px;color:white;");
  QWidget::setStyleSheet(pQVar1);
  QString::~QString((QString *)local_30);
  QLabel::setAlignment(pQVar1,0x80);
  QWidget::setMinimumHeight((int)pQVar1);
  this_00 = operator_new(0x54);
  SpTableList::SpTableList(this_00,(QWidget *)param_1);
  QBoxLayout::addWidget(this,pQVar1,0);
  QBoxLayout::addWidget(this,this_00,0);
  local_30[0] = QString::fromLatin1_helper
                          ("QTableView::item\n{\n    outline:none;\n}\n\nQTableView:focus\n{\n    background-color:transparent;\n    outline: none;\n}\n\nQTableView\n{\n    background:transparent;\n    color:white;\n    border-top:0;\n}"
                           ,0xc0);
  QWidget::setStyleSheet((QString *)this_00);
  QString::~QString((QString *)local_30);
  local_30[0] = ((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                 *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1) / 6;
  SpTableList::setItemHeight((int *)this_00);
  local_30[0] = (*(int *)(*(int *)(param_1 + 0x14) + 0x18) -
                *(int *)(*(int *)(param_1 + 0x14) + 0x10)) + -0x31;
  SpTableList::setItemWidth((int *)this_00);
  local_30[0] = 0x1e;
  SpTableList::setCenterFontSize((int *)this_00);
  iVar2 = QTableView::verticalHeader();
  QHeaderView::setMinimumSectionSize(iVar2);
  QColor::setRgb((int)local_30,0xff,0,0);
  SpTableList::setHightColor((QColor *)this_00);
  QObject::connect((QString *)local_30,this_00,"2itemClicked(QModelIndex)",param_1,
                   "1itemClied(QModelIndex)",0);
  QMetaObject::Connection::~Connection((Connection *)local_30);
  (**(code **)(*(int *)this_00 + 0xd8))(this_00,*(undefined4 *)(param_1 + 0x18));
  return;
}
