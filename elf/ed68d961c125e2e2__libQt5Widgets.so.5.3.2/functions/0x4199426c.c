// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、operator_delete、QWidget::~QWidget，操作全局量 PTR_LAB_419942ac_1_41a31640、PTR_LAB_419940fc_1_41a31570，根据条件分支处理，包含循环遍历。
// 名称：FUN_4199426c
// 地址：0x4199426c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_4199426c(QWidget *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)(param_1 + 8) = &PTR_LAB_419942ac_1_41a31640;
  piVar3 = *(int **)(param_1 + 0x18);
  *(undefined ***)param_1 = &PTR_LAB_419940fc_1_41a31570;
  if (piVar3 != (int *)0x0) {
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (*(void **)(param_1 + 0x18) != (void *)0x0)) {
      operator_delete(*(void **)(param_1 + 0x18));
    }
  }
  QWidget::~QWidget(param_1);
  return param_1;
}
