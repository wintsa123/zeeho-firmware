// 功能：实现 toHsv：处理相关业务逻辑；调用 QColor::toHsv、toRgb、invalidate、VectorSignedToFloat、FUN_41ad8038，操作全局量 LAB_41b60ca0、LAB_41b60cf0，根据条件分支处理，返回处理结果。
// 名称：toHsv
// 地址：0x41b60bb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::toHsv() const */

void QColor::toHsv(void)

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
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;

  if ((*(uint *)in_r1 & 0xfffffffd) == 0) goto LAB_41b60ca0;
  if (*(uint *)in_r1 != 1) {
    toRgb();
    toHsv();
    return;
  }
  invalidate((QColor *)&local_38);
  local_38 = 2;
  local_34 = *(undefined2 *)(in_r1 + 4);
  local_2c = 0;
  fVar2 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 6),(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = fVar2 / 65535.0;
  fVar3 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = fVar3 / 65535.0;
  fVar4 = (float)VectorSignedToFloat((uint)*(ushort *)(in_r1 + 10),(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = fVar4 / 65535.0;
  if ((fVar2 <= fVar3) || (fVar2 <= fVar4)) {
    if (fVar3 <= fVar4) {
      fVar7 = fVar4;
    }
    else {
      fVar7 = fVar3;
    }
  }
  else {
    fVar7 = fVar2;
  }
  if ((fVar3 <= fVar2) || (fVar4 <= fVar2)) {
    if (fVar4 <= fVar3) {
      fVar6 = fVar4;
    }
    else {
      fVar6 = fVar3;
    }
  }
  else {
    fVar6 = fVar2;
  }
  local_2e = FUN_41ad8038(fVar7 * 65535.0);
  fVar6 = fVar7 - fVar6;
  if (fVar6 < 0.0) {
    fVar5 = -fVar6;
  }
  else {
    fVar5 = fVar6;
  }
  if (1e-05 < fVar5) {
    local_30 = FUN_41ad8038((fVar6 / fVar7) * 65535.0);
    iVar1 = FUN_41b5fe40(fVar2,fVar7);
    if (iVar1 == 0) {
      iVar1 = FUN_41b5fe40(fVar3,fVar7);
      if (iVar1 == 0) {
        iVar1 = FUN_41b5fe40(fVar4,fVar7);
        if (iVar1 == 0) {
          fVar6 = 0.0;
          goto LAB_41b60cf0;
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
LAB_41b60cf0:
    fVar6 = fVar6 * 60.0;
    if (fVar6 < 0.0) {
      fVar6 = fVar6 + 360.0;
    }
    local_32 = FUN_41ad8038(fVar6 * 100.0);
  }
  else {
    local_32 = 0xffff;
    local_30 = 0;
  }
  in_r1 = (QColor *)&local_38;
LAB_41b60ca0:
  QColor(in_r0,in_r1);
  return;
}
