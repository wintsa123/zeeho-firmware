// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::property、QVariant::toUInt、QVariant::~QVariant，返回处理结果。
// 名称：FUN_00014b38
// 地址：0x14b38
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014b38(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  QObject::property((char *)aQStack_20);
  uVar1 = QVariant::toUInt((bool *)aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return uVar1;
}
