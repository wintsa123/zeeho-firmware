// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::removeEventFilter、QObject::installEventFilter、QWidget::window、QWidget::createWinId、QWidget::windowHandle，操作全局量 LAB_418ed408、LAB_418ed3ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ed38e
// 地址：0x418ed38e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ed38e(int param_1)

{
  QObject *pQVar1;
  QObject *pQVar2;
  int *piVar3;
  undefined4 uVar4;
  QObject *this;
  code *UNRECOVERED_JUMPTABLE;

  pQVar1 = *(QObject **)(param_1 + 0x150);
  this = *(QObject **)(*(int *)(*(int *)(param_1 + 4) + 4) + 8);
  if (pQVar1 == this) {
    if (this != (QObject *)0x0) goto LAB_418ed408;
  }
  else {
    if (pQVar1 != (QObject *)0x0) {
      QObject::removeEventFilter(pQVar1);
    }
    if (this != (QObject *)0x0) {
      QObject::installEventFilter(this);
LAB_418ed408:
      pQVar1 = (QObject *)QWidget::window((QWidget *)this);
      goto LAB_418ed3ae;
    }
  }
  pQVar1 = (QObject *)0x0;
LAB_418ed3ae:
  pQVar2 = *(QObject **)(param_1 + 0x154);
  if (pQVar2 != pQVar1) {
    if ((*(QObject **)(param_1 + 0x150) != (QObject *)0x0) &&
       (pQVar2 != *(QObject **)(param_1 + 0x150))) {
      QObject::removeEventFilter(pQVar2);
    }
    if ((this != (QObject *)0x0) && (pQVar1 != this)) {
      QObject::installEventFilter(pQVar1);
    }
  }
  piVar3 = *(int **)(param_1 + 0x168);
  *(QObject **)(param_1 + 0x150) = this;
  *(QObject **)(param_1 + 0x154) = pQVar1;
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (pQVar1 == (QObject *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0x3c);
    uVar4 = 0;
  }
  else {
    QWidget::createWinId((QWidget *)pQVar1);
    piVar3 = *(int **)(param_1 + 0x168);
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0x3c);
    uVar4 = QWidget::windowHandle((QWidget *)pQVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x418ed3fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar3,uVar4);
  return;
}
