// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAction::isEnabled、QAction::activate、QAction::showStatusText，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ed1a2
// 地址：0x418ed1a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ed1a2(int param_1,QAction *param_2,int param_3)

{
  int iVar1;
  QWidget *pQVar2;

  if (param_2 != (QAction *)0x0) {
    pQVar2 = *(QWidget **)(param_1 + 4);
    iVar1 = QAction::isEnabled(param_2);
    if ((iVar1 != 0) && (QAction::activate(param_2,param_3), param_3 == 1)) {
      QAction::showStatusText(param_2,pQVar2);
      return;
    }
  }
  return;
}
