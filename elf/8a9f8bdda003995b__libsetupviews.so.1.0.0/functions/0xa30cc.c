// 功能：WidgetListView：创建 ListView。
// 名称：createListView
// 地址：0xa30cc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WidgetListView::createListView(WidgetListView::WidgetListType) */

void __thiscall WidgetListView::createListView(WidgetListView *this,int param_2)

{
  SpBackgroundImage *this_00;
  uint *puVar1;
  undefined4 *puVar2;
  QVBoxLayout *this_01;
  TitleLayout *this_02;
  SmartPhoneListView *this_03;
  QSpacerItem *pQVar3;
  int iVar4;
  QString *pQVar5;
  QDebug aQStack_40 [4];
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = operator_new(0x34);
  SpBackgroundImage::SpBackgroundImage(this_00,(QWidget *)this);
  iVar4 = *(int *)(this + 0x14);
  local_3c = (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1;
  local_38 = (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1;
  QWidget::resize((QSize *)this_00);
  puVar1 = operator_new(0x18);
  packPixmap(puVar1,&lut8_info_01_bg_256);
  puVar2 = operator_new(0x10);
  puVar2[3] = puVar1;
  puVar2[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QPixmap,QtSharedPointer::NormalDeleter>::deleter;
  *puVar2 = 1;
  puVar2[1] = 1;
  local_3c = 1;
  local_38 = 0x349;
  local_34 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
  local_30 = "void WidgetListView::createListView(WidgetListView::WidgetListType)";
  local_2c = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_40,"new BG Pixmap");
  QDebug::~QDebug(aQStack_40);
  SpBackgroundImage::setPixmap((QPixmap *)this_00);
  this_01 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_01,(QWidget *)this_00);
  QLayout::setContentsMargins((int)this_01,0x14,0,0);
  this_02 = operator_new(0x1c);
  TitleLayout::TitleLayout(this_02,(QWidget *)this_00);
  QObject::connect((Connection *)&local_3c,*(undefined4 *)(this_02 + 0x10),"2clicked(QString)",this,
                   "1exitListView()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  (**(code **)(*(int *)this_01 + 0x38))(this_01,this_02 + 8);
  if (param_2 == 0) {
    pQVar5 = *(QString **)(this_02 + 0x14);
    if (pQVar5 != (QString *)0x0) {
      QMetaObject::tr((char *)&local_3c,(char *)&staticMetaObject,0xb56bf);
      QLabel::setText(pQVar5);
      QString::~QString((QString *)&local_3c);
    }
    this_03 = operator_new(100);
    SmartPhoneListView::SmartPhoneListView(this_03,(QWidget *)this);
    QBoxLayout::addWidget(this_01,this_03,0);
  }
  else {
    pQVar3 = operator_new(0x24);
    QSpacerItem::QSpacerItem(pQVar3,0x58,400,1,7);
    (**(code **)(*(int *)this_01 + 0x38))(this_01,pQVar3);
  }
  FUN_000a0432(puVar2);
  return;
}
