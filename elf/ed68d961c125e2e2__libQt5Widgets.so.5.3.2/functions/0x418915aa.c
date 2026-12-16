// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QApplicationPrivate::tryModalHelper、QWidget::raise，操作全局量 LAB_418915da，根据条件分支处理，返回处理结果。
// 名称：FUN_418915aa
// 地址：0x418915aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418915aa(QWidget *param_1,uint param_2)

{
  uint uVar1;
  QWidget *local_c;

  local_c = (QWidget *)0x0;
  uVar1 = QApplicationPrivate::tryModalHelper(param_1,&local_c);
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = 0;
  if (param_2 < 4) {
    if (param_2 < 2) goto LAB_418915da;
  }
  else if (2 < param_2 - 5) goto LAB_418915da;
  if ((local_c != (QWidget *)0x0) && (*(int *)(*(int *)(local_c + 4) + 8) == 0)) {
    QWidget::raise(local_c);
  }
  uVar1 = 1;
LAB_418915da:
  return uVar1 ^ 1;
}
