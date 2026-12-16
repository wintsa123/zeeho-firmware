// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、operator_new、FUN_418e502e、QTabBar::setDrawBase、QTabBar::setElideMode，使用字符串 "2currentChanged(int)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e6dc8
// 地址：0x418e6dc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTabBar * FUN_418e6dc8(QLayout *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QTabBar *this;
  QTabBar *local_20;
  undefined4 uStack_1c;

  local_20 = (QTabBar *)0x0;
  uStack_1c = param_4;
  if (*(int *)(*(int *)(param_1 + 0x3a0) + 0xc) == *(int *)(*(int *)(param_1 + 0x3a0) + 8)) {
    uVar1 = QLayout::parentWidget(param_1);
    this = operator_new(0x18);
    FUN_418e502e(this,uVar1);
    local_20 = this;
    QTabBar::setDrawBase(this,true);
    QTabBar::setElideMode(local_20,1);
    QTabBar::setDocumentMode(local_20,(bool)param_1[0x398]);
    QObject::connect((Connection *)&uStack_1c,local_20,"2currentChanged(int)",param_1,
                     "1tabChanged()",0);
    QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  }
  else {
    local_20 = (QTabBar *)FUN_418e79aa(param_1 + 0x3a0);
  }
  FUN_418dc840(param_1 + 0x39c,&local_20,(Connection *)&uStack_1c);
  return local_20;
}
