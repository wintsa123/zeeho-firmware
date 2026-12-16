// 功能：PkwhDataInfo::ModesubOperator：把当前模式 this+0x1ac 减一（小于 0 时回绕为 2），以空 QSharedPointer 调用虚函数 +0x100 应用并刷新界面。
// 名称：ModesubOperator
// 地址：0x130a02
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::ModesubOperator(OperatorWidget*) */

void PkwhDataInfo::ModesubOperator(OperatorWidget *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 0x1ac) + -1;
  if (iVar1 < 0) {
    iVar1 = 2;
  }
  *(int *)(param_1 + 0x1ac) = iVar1;
  local_18 = 0;
  uStack_14 = 0;
  (**(code **)(*(int *)param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  QWidget::update();
  return;
}
