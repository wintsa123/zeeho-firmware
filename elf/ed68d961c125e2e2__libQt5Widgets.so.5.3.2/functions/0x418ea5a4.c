// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAction::isEnabled、QMenu::internalDelayedPopup、QAction::menu、QWidget::isVisible、QBasicTimer::start，操作全局量 LAB_418ea5c6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ea5a4
// 地址：0x418ea5a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ea5a4(int param_1,QAction *param_2,QObject *param_3,int param_4)

{
  int iVar1;
  QWidget *this;
  QMenu *this_00;

  if (param_2 != (QAction *)0x0) {
    this_00 = *(QMenu **)(param_1 + 4);
    iVar1 = QAction::isEnabled(param_2);
    if (iVar1 != 0) {
      if (param_3 == (QObject *)0x0) {
        QMenu::internalDelayedPopup(this_00);
      }
      else if (*(int *)(param_1 + 300) == 0) {
        iVar1 = QAction::menu(param_2);
        if (iVar1 != 0) {
          this = (QWidget *)QAction::menu(param_2);
          iVar1 = QWidget::isVisible(this);
          if (iVar1 != 0) goto LAB_418ea5c6;
        }
        QBasicTimer::start(param_1 + 300,param_3);
      }
LAB_418ea5c6:
      if (param_4 == 0) {
        return;
      }
      iVar1 = QAction::menu(param_2);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = QAction::menu(param_2);
      FUN_418ea9ba(*(undefined4 *)(iVar1 + 4));
      return;
    }
  }
  iVar1 = FUN_4186e0fe(param_1 + 0x148);
  if (iVar1 == 0) {
    return;
  }
  FUN_4186e10c(param_1 + 0x148,0);
  FUN_418ea250(param_1,iVar1);
  return;
}
