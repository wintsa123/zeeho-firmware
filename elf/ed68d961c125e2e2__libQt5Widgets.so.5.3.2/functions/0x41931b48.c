// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::verticalScrollMode、QAbstractScrollArea::verticalScrollBar、FUN_41931a0e、QAbstractSlider::setSingleStep、QAbstractSlider::setPageStep，操作全局量 LAB_4192fbda，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41931b48
// 地址：0x41931b48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41931b48(int param_1,int param_2)

{
  int iVar1;
  QAbstractSlider *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar1 = QAbstractItemView::verticalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + 0x2b0) == 1) {
      if (*(char *)(iVar1 + 0x2a0) != '\0') goto LAB_4192fbda;
      piVar3 = (int *)(param_1 + 0x2c);
    }
    else {
      if ((*(int *)(iVar1 + 0x2b0) != 0) || (*(char *)(iVar1 + 0x2a0) == '\0')) goto LAB_4192fbda;
      piVar3 = (int *)(param_1 + 0x20);
    }
    iVar5 = *(int *)(*piVar3 + 4) + -1;
    if (iVar5 < 1) {
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
      iVar5 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x150) + 0x14);
      iVar1 = FUN_41931a0e(param_1,(*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1,
                           *(undefined4 *)(param_1 + 0x10),*(undefined1 *)(iVar1 + 0x2a0));
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
      QAbstractSlider::setSingleStep(pQVar2,1);
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
      QAbstractSlider::setPageStep(pQVar2,iVar1);
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
      iVar5 = iVar5 - iVar1;
    }
  }
  else {
LAB_4192fbda:
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    QAbstractSlider::setSingleStep
              (pQVar2,*(int *)(*(int *)(param_1 + 4) + 0x2a4) + *(int *)(param_2 + 4));
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x150) + 0x14);
    QAbstractSlider::setPageStep(pQVar2,(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1);
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x150) + 0x14);
    iVar5 = *(int *)(param_1 + 0x10) - ((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1);
  }
  QAbstractSlider::setRange(pQVar2,0,iVar5);
  return;
}
