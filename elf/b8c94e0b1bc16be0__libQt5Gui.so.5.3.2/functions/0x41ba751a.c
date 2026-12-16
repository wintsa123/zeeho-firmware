// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bab298、QBrush::operator_cast_to_QVariant、FUN_41baae6a、QVariant::~QVariant，读写参数对象字段。
// 名称：FUN_41ba751a
// 地址：0x41ba751a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba751a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  QBrush aQStack_28 [20];

  iVar1 = FUN_41bab298(*(undefined4 *)(param_1 + 0x14),0x10,param_2);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  QBrush::operator_cast_to_QVariant(aQStack_28);
  uVar2 = FUN_41baae6a(uVar2,aQStack_28);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  QVariant::~QVariant((QVariant *)aQStack_28);
  return;
}
