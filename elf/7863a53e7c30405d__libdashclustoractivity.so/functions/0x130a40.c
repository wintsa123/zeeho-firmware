// 功能：PkwhDataInfo::ModeaddOperator：把当前模式 this+0x1ac 加一（大于 2 时回绕为 0），以空 QSharedPointer 调用虚函数 +0x100 应用并刷新界面。
// 名称：ModeaddOperator
// 地址：0x130a40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::ModeaddOperator(OperatorWidget*) */

void PkwhDataInfo::ModeaddOperator(OperatorWidget *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 0x1ac) + 1;
  if (2 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x1ac) = iVar1;
  local_18 = 0;
  uStack_14 = 0;
  (**(code **)(*(int *)param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  QWidget::update();
  return;
}
