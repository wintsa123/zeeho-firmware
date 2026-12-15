// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ba6710、QImage::operator_cast_to_QVariant、FUN_41bab23e、QVariant::~QVariant、QImage::~QImage，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba7104
// 地址：0x41ba7104
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7104(int param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar4 = *(undefined4 *)(param_1 + 0x14);
  FUN_41ba6710((QImage *)&local_30,param_3);
  QImage::operator_cast_to_QVariant((QImage *)&local_40);
  iVar2 = FUN_41bab23e(uVar4,0x25,&local_40);
  QVariant::~QVariant((QVariant *)&local_40);
  QImage::~QImage((QImage *)&local_30);
  uVar4 = FUN_41ba6da4(*(undefined4 *)(param_1 + 0x14),param_2,2);
  iVar3 = *(int *)(param_1 + 0x14);
  bVar1 = *(byte *)(iVar3 + 0x30);
  *(undefined4 *)(iVar2 + 0xc) = uVar4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    QImage::size();
    local_30 = *param_2;
    local_28 = VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
    local_2c = param_2[1];
    local_24 = VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41baa2d0(iVar3,(QImage *)&local_30);
  }
  return;
}
