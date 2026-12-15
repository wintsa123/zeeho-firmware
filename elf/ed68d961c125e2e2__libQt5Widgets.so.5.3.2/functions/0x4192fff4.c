// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractScrollArea::verticalScrollBar、QAbstractSlider::value、QAbstractScrollArea::horizontalScrollBar、QAbstractItemView::verticalScrollMode、QAbstractItemView::horizontalScrollMode，操作全局量 LAB_4192ff92、LAB_419300d4，根据条件分支处理，读写参数…
// 名称：FUN_4192fff4
// 地址：0x4192fff4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192fff4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  QAbstractSlider *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  pQVar1 = (QAbstractSlider *)
           QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  local_3c = QAbstractSlider::value(pQVar1);
  pQVar1 = (QAbstractSlider *)
           QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  local_38 = QAbstractSlider::value(pQVar1);
  iVar2 = QAbstractItemView::verticalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  iVar3 = QAbstractItemView::horizontalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  iVar5 = *(int *)(param_1 + 4);
  if (*(char *)(iVar5 + 0x2a0) == '\0') {
    iVar6 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar6 + 4) == 0) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x2c);
    local_34 = *(int *)(iVar7 + 4) + -1;
    if ((iVar2 == 0) && (*(int *)(iVar5 + 0x2b0) == 1)) {
      if (param_3 == 0) goto LAB_4192ff92;
      local_2c[0] = iVar2;
      piVar4 = (int *)FUN_41934f2c(local_2c,&local_3c);
      iVar3 = *piVar4;
      local_2c[0] = param_3 + iVar3;
      local_30 = iVar2;
      piVar4 = (int *)FUN_41934f2c(&local_30,local_2c,&local_34);
      iVar2 = *(int *)(iVar6 + 0xc);
      iVar5 = *(int *)(iVar7 + iVar3 * 4 + *(int *)(iVar7 + 0xc));
      iVar3 = iVar6 + *(int *)(iVar7 + *piVar4 * 4 + *(int *)(iVar7 + 0xc)) * 4;
      goto LAB_419300d4;
    }
    if (((iVar3 != 0) || (*(int *)(iVar5 + 0x2b0) != 0)) || (param_2 == 0)) goto LAB_4192ff92;
    local_2c[0] = iVar3;
    piVar4 = (int *)FUN_41934f2c(local_2c,&local_38);
    iVar2 = *piVar4;
    local_2c[0] = param_2 + iVar2;
    local_30 = iVar3;
    piVar4 = (int *)FUN_41934f2c(&local_30,local_2c,&local_34);
    param_2 = *(int *)(iVar6 + *(int *)(iVar7 + *piVar4 * 4 + *(int *)(iVar7 + 0xc)) * 4 +
                      *(int *)(iVar6 + 0xc));
    iVar2 = *(int *)(iVar6 + *(int *)(iVar7 + iVar2 * 4 + *(int *)(iVar7 + 0xc)) * 4 +
                    *(int *)(iVar6 + 0xc));
  }
  else {
    iVar6 = *(int *)(param_1 + 0x20);
    if (*(int *)(iVar6 + 4) == 0) {
      return;
    }
    local_34 = *(int *)(iVar6 + 4) + -1;
    if ((iVar3 != 0) || (*(int *)(iVar5 + 0x2b0) != 1)) {
      if ((iVar2 != 0) || ((*(int *)(iVar5 + 0x2b0) != 0 || (param_3 == 0)))) goto LAB_4192ff92;
      local_2c[0] = iVar2;
      piVar4 = (int *)FUN_41934f2c(local_2c,&local_3c,&local_34);
      iVar5 = *piVar4;
      local_2c[0] = param_3 + iVar5;
      local_30 = iVar2;
      piVar4 = (int *)FUN_41934f2c(&local_30,local_2c,&local_34);
      iVar2 = *(int *)(iVar6 + 0xc);
      iVar3 = iVar6 + *piVar4 * 4;
LAB_419300d4:
      param_3 = *(int *)(iVar3 + iVar2) - *(int *)(iVar6 + iVar5 * 4 + iVar2);
      goto LAB_4192ff92;
    }
    if (param_2 == 0) goto LAB_4192ff92;
    local_2c[0] = iVar3;
    piVar4 = (int *)FUN_41934f2c(local_2c,&local_38);
    iVar2 = *piVar4;
    local_2c[0] = param_2 + iVar2;
    local_30 = iVar3;
    piVar4 = (int *)FUN_41934f2c(&local_30,local_2c,&local_34);
    param_2 = *(int *)(iVar6 + *piVar4 * 4 + *(int *)(iVar6 + 0xc));
    iVar2 = *(int *)(iVar6 + iVar2 * 4 + *(int *)(iVar6 + 0xc));
  }
  param_2 = param_2 - iVar2;
LAB_4192ff92:
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = FUN_41934f44(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
  iVar2 = param_2;
  if (iVar3 != 0) {
    iVar2 = -param_2;
  }
  *(int *)(iVar5 + 0x25c) = -iVar2;
  *(int *)(iVar5 + 0x260) = -param_3;
  QBasicTimer::stop();
  QWidget::update(*(QWidget **)(iVar5 + 0x150),(QRegion *)(iVar5 + 600));
  QRegion::QRegion((QRegion *)(local_2c + 4));
  *(int *)(iVar5 + 600) = param_2;
  QRegion::~QRegion((QRegion *)(local_2c + 4));
  *(undefined4 *)(iVar5 + 0x25c) = 0;
  *(undefined4 *)(iVar5 + 0x260) = 0;
  QWidget::scroll(*(QWidget **)(iVar5 + 0x150),iVar2,param_3);
  return;
}
