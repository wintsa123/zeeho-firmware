// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QAbstractItemView::focusInEvent、QWidget::focusInEvent、selectionModel、currentIndex、FUN_418cd85a，操作全局量 LAB_41929050、LAB_41929028，根据条件分支处理，读写参数对象字段。
// 名称：focusInEvent
// 地址：0x41928faa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::focusInEvent(QFocusEvent*) */

void QAbstractItemView::focusInEvent(QFocusEvent *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  QFocusEvent *apQStack_30 [4];

  iVar6 = *(int *)(param_1 + 4);
  apQStack_30[0] = param_1;
  QWidget::focusInEvent(param_1);
  iVar2 = selectionModel((QAbstractItemView *)param_1);
  currentIndex();
  iVar3 = FUN_418cd85a(apQStack_30);
  if (iVar2 == 0) {
    if (iVar3 != 0) goto LAB_41929050;
LAB_41929028:
    uVar5 = 0;
  }
  else {
    if (*(char *)(iVar6 + 0x290) != '\0') {
      if (iVar3 != 0) goto LAB_41929034;
      goto LAB_41929028;
    }
    if (iVar3 == 0) {
      iVar2 = *(int *)param_1;
      uVar1 = *(undefined1 *)(iVar6 + 0x238);
      *(undefined1 *)(iVar6 + 0x238) = 0;
      (**(code **)(iVar2 + 0x144))(apQStack_30,param_1,8,0);
      iVar2 = FUN_418cd85a(apQStack_30);
      if (((iVar2 != 0) &&
          (iVar2 = FUN_41923be6(*(undefined4 *)(iVar6 + 0x18c),apQStack_30), iVar2 != 0)) &&
         (iVar2 = QFocusEvent::reason(), iVar2 != 0)) {
        piVar4 = (int *)selectionModel((QAbstractItemView *)param_1);
        (**(code **)(*piVar4 + 0x30))(piVar4,apQStack_30,0);
      }
      *(undefined1 *)(iVar6 + 0x238) = uVar1;
      goto LAB_41929028;
    }
LAB_41929034:
    currentIndex();
    iVar2 = FUN_418cd8e0(apQStack_30);
    if (iVar2 != 2) goto LAB_41929028;
    uVar5 = 1;
  }
  QWidget::setAttribute(param_1,0xe,uVar5);
LAB_41929050:
  QWidget::update(*(QWidget **)(iVar6 + 0x150));
  return;
}
