// 功能：功能未能确认；可见对 QSharedPointer 的调用。
// 名称：FUN_41fa50fc
// 地址：0x41fa50fc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa50fc(undefined4 *param_1,undefined4 *param_2)

{
  QSharedPointer<spappframework::Notify> *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QSharedPointer<spappframework::Notify> *)*param_2;
    if (this != (QSharedPointer<spappframework::Notify> *)0x0) {
      QSharedPointer<spappframework::Notify>::~QSharedPointer(this);
      operator_delete(this,8);
    }
  }
  return;
}
