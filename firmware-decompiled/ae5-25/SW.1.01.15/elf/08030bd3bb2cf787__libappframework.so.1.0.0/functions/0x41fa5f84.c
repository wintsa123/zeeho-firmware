// 功能：MoveAnimationAction：设置 DispRect。
// 名称：setDispRect
// 地址：0x41fa5f84
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::setDispRect(QRect, bool) */

void spappframework::MoveAnimationAction::setDispRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,char param_6)

{
  QPoint *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QSharedPointer<QPoint> aQStack_a0 [128];

  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(undefined4 *)(param_1 + 0x30) = param_5;
  if (param_6 != '\0') {
    QSharedPointer<QPoint>::clear();
    QSharedPointer<QPoint>::clear();
  }
  iVar2 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar6 <= iVar3) {
    iVar5 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 0x30);
    if (iVar5 <= iVar4) {
      iVar7 = iVar5;
      if (iVar2 == 1) {
        iVar3 = (iVar3 - iVar6) + 1;
        iVar8 = iVar6 - iVar3;
        iVar6 = iVar6 + iVar3;
      }
      else {
        iVar8 = iVar6;
        if (iVar2 == 3) {
          iVar3 = (iVar4 - iVar5) + 1;
          iVar7 = iVar5 - iVar3;
          iVar5 = iVar5 + iVar3;
        }
        else if (iVar2 == 0) {
          iVar3 = (iVar3 - iVar6) + 1;
          iVar8 = iVar6 + iVar3;
          iVar6 = iVar6 - iVar3;
        }
        else {
          iVar3 = (iVar4 - iVar5) + 1;
          iVar7 = iVar5 + iVar3;
          iVar5 = iVar5 - iVar3;
        }
      }
      iVar3 = param_1;
      iVar4 = iVar2;
      if (*(int *)(param_1 + 0x34) == 0) {
        pQVar1 = operator_new(8);
        *(int *)pQVar1 = iVar6;
        *(int *)(pQVar1 + 4) = iVar5;
        QSharedPointer<QPoint>::QSharedPointer(aQStack_a0 + 0x80,pQVar1);
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar2;
        iVar3 = *(int *)(param_1 + 0x34);
        *(int *)(param_1 + 0x34) = param_1;
        QSharedPointer<QPoint>::~QSharedPointer(aQStack_a0 + 0x80);
      }
      if (*(int *)(param_1 + 0x3c) == 0) {
        pQVar1 = operator_new(8);
        *(int *)pQVar1 = iVar8;
        *(int *)(pQVar1 + 4) = iVar7;
        QSharedPointer<QPoint>::QSharedPointer(aQStack_a0 + 0x80,pQVar1);
        *(int *)(param_1 + 0x40) = iVar4;
        *(int *)(param_1 + 0x3c) = iVar3;
        QSharedPointer<QPoint>::~QSharedPointer(aQStack_a0 + 0x80);
      }
    }
  }
  return;
}
