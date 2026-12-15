// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a89fc
// 地址：0x415a89fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a89fc(undefined4 *param_1,undefined4 *param_2)

{
  QVariant *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QVariant *)*param_2;
    if (this != (QVariant *)0x0) {
      QVariant::~QVariant(this);
      operator_delete(this);
    }
  }
  return;
}
