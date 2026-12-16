// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::verticalScrollMode、QAbstractScrollArea::verticalScrollBar、QAbstractSlider::value、FUN_419353d4、FUN_41934f2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41932426
// 地址：0x41932426
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41932426(int param_1,undefined4 param_2,int param_3,int param_4,char param_5,int param_6,
                int param_7)

{
  int iVar1;
  QAbstractSlider *pQVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_34;
  int local_30;
  int local_2c [2];

  iVar1 = QAbstractItemView::verticalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  if (iVar1 != 0) {
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar6 = QAbstractSlider::value(pQVar2);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x2a4);
    iVar3 = *(int *)(param_7 + 4) - iVar1;
    if ((param_3 == 1) || (param_4 != 0)) {
      iVar6 = iVar6 + iVar3;
    }
    else {
      iVar1 = *(int *)(param_7 + 0xc) + iVar1;
      if ((param_3 == 2) || (param_5 != '\0')) {
        iVar1 = iVar1 - (*(int *)(param_6 + 0xc) - *(int *)(param_6 + 4));
        if (iVar3 < iVar1) {
          iVar1 = iVar3;
        }
        iVar6 = iVar6 + iVar1;
      }
      else if (param_3 == 3) {
        iVar6 = iVar6 + (iVar3 - ((*(int *)(param_6 + 0xc) - *(int *)(param_6 + 4)) -
                                 (iVar1 - iVar3)) / 2);
      }
    }
    return iVar6;
  }
  iVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x2c) + 4) != 0) {
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar3 = QAbstractSlider::value(pQVar2);
    iVar6 = 0;
    for (iVar1 = 0; (iVar1 < *(int *)(*(int *)(param_1 + 0x1c) + 4) + -1 && (iVar1 <= iVar3));
        iVar1 = iVar1 + 1) {
      iVar4 = FUN_419353d4(*(undefined4 *)(param_1 + 4),iVar1);
      if (iVar4 != 0) {
        iVar6 = iVar6 + 1;
      }
    }
    local_34 = 0;
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = QAbstractSlider::value(pQVar2);
    local_30 = *(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4 +
                       *(int *)(*(int *)(param_1 + 0x2c) + 0xc)) - iVar6;
    local_2c[0] = *(int *)(*(int *)(param_1 + 0x1c) + 4) + -1;
    piVar5 = (int *)FUN_41934f2c(&local_34,&local_30,local_2c);
    iVar1 = *piVar5;
  }
  if (param_4 == 0) {
    if (param_5 == '\0') {
      if (param_3 == 0) {
        return iVar1;
      }
    }
    else {
      param_3 = 2;
    }
  }
  else {
    param_3 = 1;
  }
  iVar1 = FUN_41932216(param_1,param_2,iVar1,(*(int *)(param_6 + 0xc) - *(int *)(param_6 + 4)) + 1,
                       param_3,2,*(undefined1 *)(*(int *)(param_1 + 4) + 0x2a0),
                       (*(int *)(param_7 + 0xc) - *(int *)(param_7 + 4)) + 1);
  return iVar1;
}
