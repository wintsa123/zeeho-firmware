// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegion::operator_cast_to_QVariant、FUN_41bab23e、QVariant::~QVariant，读写参数对象字段。
// 名称：FUN_41ba6f14
// 地址：0x41ba6f14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba6f14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QRegion::operator_cast_to_QVariant((QRegion *)&iStack_20);
  iVar1 = FUN_41bab23e(uVar2,0xd,(QRegion *)&iStack_20);
  QVariant::~QVariant((QVariant *)&iStack_20);
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  return;
}
