// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4197194a、FUN_41971900、QListData::erase、FUN_4196a808、FUN_41960010，操作全局量 LAB_4196a7dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196a6da
// 地址：0x4196a6da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a6da(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void **ppvVar9;
  int local_38 [5];

  iVar6 = *(int *)(param_1 + 200);
  ppvVar9 = (void **)(param_1 + 200);
  iVar3 = *(int *)(iVar6 + 8);
  iVar8 = *(int *)(iVar6 + 0xc) - iVar3;
  if (iVar8 < 1) {
LAB_4196a7dc:
    iVar3 = -1;
  }
  else {
    iVar7 = iVar6 + 0x10;
    piVar1 = (int *)(iVar7 + iVar3 * 4);
    do {
      piVar4 = piVar1;
      if ((int *)(iVar7 + *(int *)(iVar6 + 0xc) * 4) == piVar4) goto LAB_4196a7dc;
      piVar1 = piVar4 + 1;
    } while (*piVar4 != param_2);
    iVar3 = (int)piVar4 - (iVar7 + iVar3 * 4) >> 2;
  }
  while (iVar8 = iVar8 + -1, iVar3 <= iVar8) {
    FUN_4197194a((QFocusEvent *)local_38,ppvVar9);
    iVar6 = *(int *)(local_38[0] + -4);
    FUN_4197194a((QFocusEvent *)local_38,ppvVar9);
    puVar5 = *(uint **)(param_1 + 200);
    local_38[0] = local_38[0] + -4;
    if (1 < *puVar5) {
      FUN_41971900(ppvVar9,local_38[0],puVar5[2],puVar5 + puVar5[2] + 4);
    }
    QListData::erase(ppvVar9);
    if (iVar6 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = iVar6 + 8;
    }
    FUN_4196a808(param_1,iVar7,param_3);
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       (*(int *)(*(int *)(param_1 + 200) + 0xc) != *(int *)(*(int *)(param_1 + 200) + 8))) {
      local_38[0] = iVar7;
      iVar2 = FUN_41960010(param_1 + 0xd4,(QFocusEvent *)local_38);
      if (iVar2 != 0) {
        FUN_4196a25c(param_1,iVar7,param_3);
      }
    }
    else {
      QFocusEvent::QFocusEvent((QFocusEvent *)local_38,8,4);
      FUN_41969706(param_1,*(undefined4 *)(param_1 + 0xa8),(QFocusEvent *)local_38);
      QFocusEvent::~QFocusEvent((QFocusEvent *)local_38);
    }
    if ((param_3 == 0) &&
       (iVar7 = QGraphicsItem::isVisible((QGraphicsItem *)(iVar6 + 8)), iVar7 != 0)) {
      QGraphicsItemPrivate::setVisibleHelper
                (*(QGraphicsItemPrivate **)(iVar6 + 0xc),false,false,true,false);
    }
  }
  return;
}
