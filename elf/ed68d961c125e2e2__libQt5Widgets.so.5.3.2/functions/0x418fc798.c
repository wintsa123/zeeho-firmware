// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 NAN、FUN_418fe722、QAbstractSlider::value、VectorSignedToFloat、QRectF::toAlignedRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fc798
// 地址：0x418fc798
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fc798(int param_1,QRectF *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  int extraout_s0;
  int extraout_s1;
  int extraout_s2;
  int extraout_s3;
  float fVar7;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (0.0 < *(float *)(param_2 + 8)) {
    fVar7 = *(float *)(param_2 + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
    uVar6 = uVar1 | (uint)NAN(fVar7) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
      iVar3 = FUN_418fe722();
      iVar4 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x134));
      iVar5 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
      local_58 = VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
      local_50 = VectorSignedToFloat((*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 1,
                                     (byte)(uVar6 >> 0x16) & 3);
      local_4c = VectorSignedToFloat((*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) + 1,
                                     (byte)(uVar6 >> 0x16) & 3);
      local_54 = VectorSignedToFloat(iVar4,(byte)(uVar6 >> 0x16) & 3);
      QRectF::operator&(param_2,(QRectF *)&local_58);
      local_48 = extraout_s0;
      iStack_44 = extraout_s1;
      iStack_40 = extraout_s2;
      iStack_3c = extraout_s3;
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      local_28 = extraout_s0;
      local_24 = extraout_s1;
      local_20 = extraout_s2;
      local_1c = extraout_s3;
      QRectF::toAlignedRect();
      if (local_30 < local_38) {
        return;
      }
      if (local_2c < local_34) {
        return;
      }
      FUN_418a77a6((QRect *)&local_38,-iVar3,-iVar4);
      QWidget::update(*(QWidget **)(param_1 + 0x150),(QRect *)&local_38);
      return;
    }
  }
  QWidget::update(*(QWidget **)(param_1 + 0x150));
  return;
}
