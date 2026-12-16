// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::property、QVariant::toStringList、QVariant::~QVariant，返回处理结果。
// 名称：FUN_00014cc0
// 地址：0x14cc0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014cc0(undefined4 param_1)

{
  QVariant aQStack_20 [20];

  QObject::property((char *)aQStack_20);
  QVariant::toStringList();
  QVariant::~QVariant(aQStack_20);
  return param_1;
}
