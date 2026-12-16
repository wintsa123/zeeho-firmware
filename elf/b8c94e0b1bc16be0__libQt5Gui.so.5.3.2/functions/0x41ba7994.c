// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bab3a0、QColor::operator_cast_to_QVariant、FUN_41baae6a、QVariant::~QVariant、FUN_41baa2d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba7994
// 地址：0x41ba7994
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7994(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  QColor aQStack_28 [16];

  iVar1 = FUN_41bab3a0(*(undefined4 *)(param_1 + 0x14),0x22,param_2,4,1);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  QColor::operator_cast_to_QVariant(aQStack_28);
  uVar2 = FUN_41baae6a(uVar2,aQStack_28);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  QVariant::~QVariant((QVariant *)aQStack_28);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    FUN_41baa2d0(*(int *)(param_1 + 0x14),param_2);
  }
  return;
}
