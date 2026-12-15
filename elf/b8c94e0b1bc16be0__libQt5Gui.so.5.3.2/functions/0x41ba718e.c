// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::operator_cast_to_QVariant、FUN_41bab23e、QVariant::~QVariant、FUN_41ba6da4、FUN_41baa702，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba718e
// 地址：0x41ba718e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba718e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QPixmap::operator_cast_to_QVariant((QPixmap *)&iStack_28);
  iVar1 = FUN_41bab23e(uVar2,0x29,&iStack_28);
  QVariant::~QVariant((QVariant *)&iStack_28);
  uVar2 = FUN_41ba6da4(*(undefined4 *)(param_1 + 0x14),param_2,4);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  FUN_41baa702(*(undefined4 *)(param_1 + 0x14),param_4,2);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    FUN_41baa2d0(*(int *)(param_1 + 0x14),param_2);
  }
  return;
}
