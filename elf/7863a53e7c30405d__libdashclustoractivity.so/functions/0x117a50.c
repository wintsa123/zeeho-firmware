// 功能：构造 Menu 对象。
// 名称：Menu
// 地址：0x117a50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::Menu(QWidget*) */

Menu * __thiscall Menu::Menu(Menu *this,QWidget *param_1)

{
  QWidget *pQVar1;
  QDebug *pQVar2;
  QTimer *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212ae94;
  *(undefined **)(this + 8) = &DAT_0212afd8;
  pQVar1 = operator_new(1);
  *(QWidget **)(this + 0x68) = pQVar1;
  *(undefined2 *)(this + 0x82) = 1;
  *(undefined4 **)(this + 0x6c) = &QMapDataBase::shared_null;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x81] = (Menu)0x0;
  *(undefined2 *)(this + 0x8c) = 0;
  *(undefined4 **)(this + 0x84) = &QListData::shared_null;
  Ui_Menu::setupUi(pQVar1);
  local_24 = 0;
  local_20 = 0;
  local_1c = (char *)0x3ff;
  local_18 = (char *)0x257;
  QWidget::setGeometry((QRect *)this);
  QPalette::QPalette((QPalette *)&local_24,2);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette((QPalette *)&local_24);
  QWidget::setAutoFillBackground(SUB41(this,0));
  local_24 = *(undefined4 *)(this + 0x84);
  *(undefined4 **)(this + 0x84) = &QListData::shared_null;
  QList<configItem>::~QList((QList<configItem> *)&local_24);
  local_20 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = 0;
  local_24 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = 0;
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_24);
  local_24 = 1;
  local_20 = 0x4a;
  this[0x80] = (Menu)0x0;
  local_1c = "../Menu/Menu.cpp";
  local_18 = "Menu::Menu(QWidget*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Menu");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Menu::Menu Create");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Menu");
  QDebug::operator<<(pQVar2,0x4a);
  QDebug::~QDebug(aQStack_28);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x88) = this_00;
  SetAutoLight();
  return this;
}
