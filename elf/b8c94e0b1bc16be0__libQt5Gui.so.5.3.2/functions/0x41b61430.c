// 功能：实现 toCmyk：处理相关业务逻辑；调用 QColor::toCmyk、toRgb、invalidate、VectorSignedToFloat、FUN_41ad8038，根据条件分支处理，返回处理结果。
// 名称：toCmyk
// 地址：0x41b61430
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::toCmyk() const */

void QColor::toCmyk(void)

{
  QColor *in_r0;
  QColor *in_r1;
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;

  iVar1 = *(int *)in_r1;
  if ((iVar1 != 0) && (iVar1 != 3)) {
    if (iVar1 != 1) {
      toRgb();
      toCmyk();
      return;
    }
    invalidate((QColor *)&local_30);
    local_30 = 3;
    local_2c = *(undefined2 *)(in_r1 + 4);
    fVar4 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 6),(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 8),(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 10),(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = 1.0 - fVar2 / 65535.0;
    fVar5 = 1.0 - fVar3 / 65535.0;
    fVar3 = 1.0 - fVar4 / 65535.0;
    fVar2 = fVar5;
    if (fVar6 < fVar5) {
      fVar2 = fVar6;
    }
    if (fVar3 < fVar2) {
      fVar2 = fVar3;
    }
    fVar4 = fVar2 - 1.0;
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    if (1e-05 < fVar4) {
      fVar4 = 1.0 - fVar2;
      fVar3 = (fVar3 - fVar2) / fVar4;
      fVar6 = (fVar6 - fVar2) / fVar4;
      fVar5 = (fVar5 - fVar2) / fVar4;
    }
    local_2a = FUN_41ad8038(fVar3 * 65535.0);
    local_28 = FUN_41ad8038(fVar6 * 65535.0);
    local_26 = FUN_41ad8038(fVar5 * 65535.0);
    local_24 = FUN_41ad8038(fVar2 * 65535.0);
    in_r1 = (QColor *)&local_30;
  }
  QColor(in_r0,in_r1);
  return;
}
