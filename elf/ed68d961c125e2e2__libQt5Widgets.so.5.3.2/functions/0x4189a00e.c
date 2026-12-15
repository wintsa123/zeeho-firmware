// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QWidget::palette、QPalette::brush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4189a00e
// 地址：0x4189a00e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4189a00e(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = QMetaObject::cast((QObject *)&QScrollBar::staticMetaObject);
  if (((iVar1 != 0) && (*(int *)(*(int *)(param_3 + 4) + 8) != 0)) &&
     (iVar1 = QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject), iVar1 != 0)) {
    param_2 = QWidget::palette(*(QWidget **)(*(int *)(*(int *)(*(int *)(param_3 + 4) + 8) + 4) + 8))
    ;
  }
  piVar2 = (int *)QPalette::brush(param_2,4,9);
  iVar1 = *piVar2;
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  uVar4 = *(undefined4 *)(iVar1 + 0x10);
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  *param_1 = *(undefined4 *)(iVar1 + 8);
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  *(short *)(param_1 + 3) = (short)uVar5;
  return param_1;
}
