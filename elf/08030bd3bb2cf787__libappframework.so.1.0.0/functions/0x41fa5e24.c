// 功能：MoveAnimationAction：设置 StartEnd。
// 名称：setStartEnd
// 地址：0x41fa5e24
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::setStartEnd(QVariant, QVariant) */

void spappframework::MoveAnimationAction::setStartEnd(int param_1)

{
  int iVar1;
  QPoint *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = QVariant::type();
  if (iVar1 == 0x19) {
    QVariant::toPoint();
    pQVar2 = operator_new(8);
    *(undefined4 *)pQVar2 = local_28;
    *(undefined4 *)(pQVar2 + 4) = uStack_24;
    QSharedPointer<QPoint>::QSharedPointer((QSharedPointer<QPoint> *)&local_20,pQVar2);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = local_1c;
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = local_20;
    local_20 = uVar4;
    local_1c = uVar3;
    QSharedPointer<QPoint>::~QSharedPointer((QSharedPointer<QPoint> *)&local_20);
  }
  iVar1 = QVariant::type();
  if (iVar1 == 0x19) {
    QVariant::toPoint();
    pQVar2 = operator_new(8);
    *(undefined4 *)pQVar2 = local_28;
    *(undefined4 *)(pQVar2 + 4) = uStack_24;
    QSharedPointer<QPoint>::QSharedPointer((QSharedPointer<QPoint> *)&local_20,pQVar2);
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = local_1c;
    uVar4 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = local_20;
    local_20 = uVar4;
    local_1c = uVar3;
    QSharedPointer<QPoint>::~QSharedPointer((QSharedPointer<QPoint> *)&local_20);
  }
  return;
}
