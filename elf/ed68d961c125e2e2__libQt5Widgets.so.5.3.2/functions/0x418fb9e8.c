// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QStackedWidget::QStackedWidget、QString::fromLatin1_helper、QObject::setObjectName、FUN_4186e0ca，使用字符串 "qt_tabwidget_stackedwidget"，读写参数对象字段。
// 名称：FUN_418fb9e8
// 地址：0x418fb9e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fb9e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QStackedWidget *this;
  QTabBar *this_00;
  int *piVar1;
  QWidget *this_01;
  undefined4 uVar2;
  undefined4 local_1c;

  this_01 = *(QWidget **)(param_1 + 4);
  local_1c = param_4;
  this = operator_new(0x18);
  QStackedWidget::QStackedWidget(this,this_01);
  *(QStackedWidget **)(param_1 + 0x104) = this;
  local_1c = QString::fromLatin1_helper("qt_tabwidget_stackedwidget",0x1a);
  QObject::setObjectName((QString *)this);
  FUN_4186e0ca((Connection *)&local_1c);
  QFrame::setLineWidth(*(QFrame **)(param_1 + 0x104),0);
  uVar2 = *(undefined4 *)(param_1 + 0x104);
  local_1c = 0x550000;
  QSizePolicy::setControlType((QSizePolicy *)&local_1c,0x2000);
  QWidget::setSizePolicy(uVar2,local_1c);
  QObject::connect((Connection *)&local_1c,*(undefined4 *)(param_1 + 0x104),"2widgetRemoved(int)",
                   this_01,"1_q_removeTab(int)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  this_00 = operator_new(0x18);
  QTabBar::QTabBar(this_00,this_01);
  local_1c = QString::fromLatin1_helper("qt_tabwidget_tabbar",0x13);
  QObject::setObjectName((QString *)this_00);
  FUN_4186e0ca((Connection *)&local_1c);
  QTabBar::setDrawBase(this_00,false);
  QTabWidget::setTabBar((QTabBar *)this_01);
  local_1c = 0x770000;
  QSizePolicy::setControlType((QSizePolicy *)&local_1c,0x2000);
  QWidget::setSizePolicy(this_01,local_1c);
  QWidget::setFocusPolicy(this_01,1);
  QWidget::setFocusProxy(this_01,*(QWidget **)(param_1 + 0x100));
  piVar1 = (int *)QWidget::style(this_01);
  uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x57,0,this_01,0);
  QTabWidget::setTabPosition((QTabWidget *)this_01,uVar2);
  return;
}
