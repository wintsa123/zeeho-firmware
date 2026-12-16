// 功能：实现 toHsl：处理相关业务逻辑；调用 QColor::toHsl、toRgb、invalidate、VectorSignedToFloat、FUN_41ad8038，操作全局量 LAB_41b610e4、LAB_41b61148，根据条件分支处理，返回处理结果。
// 名称：toHsl
// 地址：0x41b60fe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::toHsl() const */

void QColor::toHsl(void)

{
  QColor *in_r0;
  int iVar1;
  QColor *in_r1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;

  if ((*(uint *)in_r1 & 0xfffffffb) == 0) goto LAB_41b610e4;
  if (*(uint *)in_r1 != 1) {
    toRgb();
    toHsl();
    return;
  }
  invalidate((QColor *)&local_48);
  local_48 = 4;
  local_44 = *(undefined2 *)(in_r1 + 4);
  local_3c = 0;
  fVar2 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 6),(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = fVar2 / 65535.0;
  fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = fVar3 / 65535.0;
  fVar4 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 10),(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = fVar4 / 65535.0;
  if ((fVar2 <= fVar3) || (fVar8 = fVar2, fVar2 <= fVar4)) {
    if (fVar3 <= fVar4) {
      fVar8 = fVar4;
    }
    else {
      fVar8 = fVar3;
    }
  }
  if ((fVar3 <= fVar2) || (fVar4 <= fVar2)) {
    if (fVar4 <= fVar3) {
      fVar7 = fVar4;
    }
    else {
      fVar7 = fVar3;
    }
  }
  else {
    fVar7 = fVar2;
  }
  fVar6 = fVar8 - fVar7;
  fVar7 = fVar8 + fVar7;
  local_3e = FUN_41ad8038(fVar7 * 0.5 * 65535.0);
  if (fVar6 < 0.0) {
    fVar5 = -fVar6;
  }
  else {
    fVar5 = fVar6;
  }
  if (1e-05 < fVar5) {
    if (0.5 <= fVar7 * 0.5) {
      fVar7 = 2.0 - fVar7;
    }
    local_40 = FUN_41ad8038((fVar6 / fVar7) * 65535.0);
    iVar1 = FUN_41b5fe40(fVar2,fVar8);
    if (iVar1 == 0) {
      iVar1 = FUN_41b5fe40(fVar3,fVar8);
      if (iVar1 == 0) {
        iVar1 = FUN_41b5fe40(fVar4,fVar8);
        if (iVar1 == 0) {
          fVar6 = 0.0;
          goto LAB_41b61148;
        }
        fVar4 = fVar2 - fVar3;
        fVar2 = 4.0;
      }
      else {
        fVar4 = fVar4 - fVar2;
        fVar2 = 2.0;
      }
      fVar6 = fVar4 / fVar6 + fVar2;
    }
    else {
      fVar6 = (fVar3 - fVar4) / fVar6;
    }
LAB_41b61148:
    fVar6 = fVar6 * 60.0;
    if (fVar6 < 0.0) {
      fVar6 = fVar6 + 360.0;
    }
    local_42 = FUN_41ad8038(fVar6 * 100.0);
  }
  else {
    local_42 = 0xffff;
    local_40 = 0;
  }
  in_r1 = (QColor *)&local_48;
LAB_41b610e4:
  QColor(in_r0,in_r1);
  return;
}
