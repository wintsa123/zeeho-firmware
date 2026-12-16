// 功能：按移动轨迹参数由控件矩形计算滑入起点与终点：轨迹 0/1 沿水平方向、2/3 沿垂直方向偏移宽高加 1；对应 QSharedPointer<QPoint>（+0x34/+0x3c）为空时创建保存。
// 名称：defaultStartEndValue
// 地址：0x41fa5eb2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::defaultStartEndValue(spappframework::MoveAnimationAction::MoveTrack)
    */

void __thiscall
spappframework::MoveAnimationAction::defaultStartEndValue(MoveAnimationAction *this,int param_2)

{
  QPoint *pQVar1;
  int iVar2;
  int iVar3;
  MoveAnimationAction *pMVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  MoveAnimationAction *local_20;
  int local_1c;

  iVar8 = *(int *)(this + 0x24);
  iVar2 = *(int *)(this + 0x2c);
  if (iVar8 <= iVar2) {
    iVar7 = *(int *)(this + 0x28);
    iVar3 = *(int *)(this + 0x30);
    if (iVar7 <= iVar3) {
      iVar9 = iVar7;
      if (param_2 == 1) {
        iVar2 = (iVar2 - iVar8) + 1;
        iVar10 = iVar8 - iVar2;
        iVar8 = iVar8 + iVar2;
      }
      else {
        iVar10 = iVar8;
        if (param_2 == 3) {
          iVar2 = (iVar3 - iVar7) + 1;
          iVar9 = iVar7 - iVar2;
          iVar7 = iVar7 + iVar2;
        }
        else if (param_2 == 0) {
          iVar2 = (iVar2 - iVar8) + 1;
          iVar10 = iVar8 + iVar2;
          iVar8 = iVar8 - iVar2;
        }
        else {
          iVar2 = (iVar3 - iVar7) + 1;
          iVar9 = iVar7 + iVar2;
          iVar7 = iVar7 - iVar2;
        }
      }
      local_20 = this;
      local_1c = param_2;
      if (*(int *)(this + 0x34) == 0) {
        pQVar1 = operator_new(8);
        *(int *)pQVar1 = iVar8;
        *(int *)(pQVar1 + 4) = iVar7;
        QSharedPointer<QPoint>::QSharedPointer((QSharedPointer<QPoint> *)&local_20,pQVar1);
        iVar2 = *(int *)(this + 0x38);
        *(int *)(this + 0x38) = local_1c;
        pMVar4 = *(MoveAnimationAction **)(this + 0x34);
        *(MoveAnimationAction **)(this + 0x34) = local_20;
        local_20 = pMVar4;
        local_1c = iVar2;
        QSharedPointer<QPoint>::~QSharedPointer((QSharedPointer<QPoint> *)&local_20);
      }
      if (*(int *)(this + 0x3c) == 0) {
        pQVar1 = operator_new(8);
        *(int *)pQVar1 = iVar10;
        *(int *)(pQVar1 + 4) = iVar9;
        QSharedPointer<QPoint>::QSharedPointer((QSharedPointer<QPoint> *)&local_20,pQVar1);
        uVar5 = *(undefined4 *)(this + 0x40);
        *(int *)(this + 0x40) = local_1c;
        uVar6 = *(undefined4 *)(this + 0x3c);
        *(MoveAnimationAction **)(this + 0x3c) = local_20;
        local_20 = (MoveAnimationAction *)uVar6;
        local_1c = uVar5;
        QSharedPointer<QPoint>::~QSharedPointer((QSharedPointer<QPoint> *)&local_20);
      }
    }
  }
  return;
}
