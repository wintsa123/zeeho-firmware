// 功能：实现 insertTab：设置、写入或发送数据；调用 QTabBar::insertTab、QIcon::QIcon、QIcon::~QIcon，返回处理结果。
// 名称：insertTab
// 地址：0x418f9e04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::insertTab(int, QString const&) */

undefined4 __thiscall QTabBar::insertTab(QTabBar *this,int param_1,QString *param_2)

{
  undefined4 uVar1;
  int iStack_1c;
  QString *pQStack_18;

  iStack_1c = param_1;
  pQStack_18 = param_2;
  QIcon::QIcon((QIcon *)&iStack_1c);
  uVar1 = insertTab(this,param_1,(QIcon *)&iStack_1c,param_2);
  QIcon::~QIcon((QIcon *)&iStack_1c);
  return uVar1;
}
