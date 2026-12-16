// 功能：调用 QAbstractTextDocumentLayout::documentSizeChanged 处理状态变化。
// 名称：FUN_41b353be
// 地址：0x41b353be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b353be(QAbstractTextDocumentLayout *param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  QRectF *pQVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  pQVar2 = (QRectF *)&local_20;
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QAbstractTextDocumentLayout::update) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == QAbstractTextDocumentLayout::updateBlock) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == QAbstractTextDocumentLayout::documentSizeChanged) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
    if ((code *)*puVar4 != QAbstractTextDocumentLayout::pageCountChanged) {
      return;
    }
    if (puVar4[1] == 0) {
      *puVar3 = 4;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    pQVar2 = (QRectF *)param_4[1];
    goto LAB_41b353de;
  case 1:
    local_20 = 0;
    local_1c = 0;
    local_18 = 0x4e6e6b28;
    local_14 = 0x4e6e6b28;
LAB_41b353de:
    QAbstractTextDocumentLayout::update(param_1,pQVar2);
    break;
  case 2:
    QAbstractTextDocumentLayout::updateBlock(param_1,(QTextBlock *)param_4[1]);
    break;
  case 3:
    QAbstractTextDocumentLayout::documentSizeChanged(param_1,(QSizeF *)param_4[1]);
    break;
  case 4:
    QAbstractTextDocumentLayout::pageCountChanged(param_1,*(int *)param_4[1]);
    break;
  case 5:
    FUN_41b35358(*(undefined4 *)(param_1 + 4),*(undefined4 *)param_4[1]);
    break;
  case 6:
    uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 4) + 0x38))();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar1;
    }
    break;
  case 7:
    uVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 4) + 0x3c))();
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar5;
    }
  }
  return;
}
