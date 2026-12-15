// 功能：自定义按键模式加操作：操作码置 1 后调用虚函数并恢复为 0。
// 名称：ModeaddOperator
// 地址：0x144dac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::ModeaddOperator(OperatorWidget*) */

void CustomButtons::ModeaddOperator(OperatorWidget *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1[100] != (OperatorWidget)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 1;
    local_18 = 0;
    uStack_14 = 0;
    (**(code **)(*(int *)param_1 + 0xd4))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}
