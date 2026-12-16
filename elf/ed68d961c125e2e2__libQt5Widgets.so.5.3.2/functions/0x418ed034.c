// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMenu::actionEvent、QWidget::setFixedSize，读写参数对象字段。
// 名称：FUN_418ed034
// 地址：0x418ed034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ed034(QMenu *param_1,QActionEvent *param_2,undefined4 param_3)

{
  QMenu *pQStack_18;
  QActionEvent *pQStack_14;
  undefined4 uStack_10;

  pQStack_18 = param_1;
  pQStack_14 = param_2;
  uStack_10 = param_3;
  QMenu::actionEvent(param_1,param_2);
  (**(code **)(*(int *)param_1 + 0x38))((QSize *)&pQStack_18,param_1);
  QWidget::setFixedSize((QWidget *)param_1,(QSize *)&pQStack_18);
  return;
}
