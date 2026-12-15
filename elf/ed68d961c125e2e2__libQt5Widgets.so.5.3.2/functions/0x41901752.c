// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::connect、QMetaObject::Connection::~Connection、QToolButton::setPopupMode、QToolButton::setMenu、QObject::disconnect，使用字符串 "2clicked(bool)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41901752
// 地址：0x41901752
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41901752(QObject *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  QMenu *this;
  undefined4 uStack_14;

  uStack_14 = param_4;
  if ((param_1[0x28] == (QObject)0x0) && ((*(int *)(param_1 + 0x44) == 0) == param_2)) {
    (**(code **)(*(int *)param_1 + 0x30))();
  }
  if (param_2 == 0) {
    QObject::connect((Connection *)&uStack_14,*(QObject **)(param_1 + 0x40),"2clicked(bool)",param_1
                     ,"1setExpanded(bool)",0x80,param_3);
    QMetaObject::Connection::~Connection((Connection *)&uStack_14);
    QToolButton::setPopupMode(*(QToolButton **)(param_1 + 0x40),0);
    QToolButton::setMenu(*(QToolButton **)(param_1 + 0x40),(QMenu *)0x0);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x10))();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    QObject::disconnect(*(QObject **)(param_1 + 0x40),"2clicked(bool)",param_1,"1setExpanded(bool)")
    ;
    QToolButton::setPopupMode(*(QToolButton **)(param_1 + 0x40),2);
    if (*(int *)(param_1 + 0x44) == 0) {
      this = operator_new(0x18);
      QMenu::QMenu(this,*(QWidget **)(param_1 + 0x40));
      *(QMenu **)(param_1 + 0x44) = this;
    }
    QToolButton::setMenu(*(QToolButton **)(param_1 + 0x40),*(QMenu **)(param_1 + 0x44));
  }
  return;
}
