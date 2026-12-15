// 功能：MotoSet::ModesubOperator：若 param_1[100] 非 0，则把 this+0x60 置为 -1（模式减方向标志），以空 QSharedPointer 调用 RightOperator 触发一次模式切换，再恢复 this+0x60=0。
// 名称：ModesubOperator
// 地址：0x139b48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::ModesubOperator(OperatorWidget*) */

void MotoSet::ModesubOperator(OperatorWidget *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1[100] != (OperatorWidget)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    RightOperator(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}
