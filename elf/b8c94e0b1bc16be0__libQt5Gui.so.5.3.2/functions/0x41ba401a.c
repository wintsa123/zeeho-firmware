// 功能：实现 operator*=：处理相关业务逻辑；调用 QTransform::TEMPNAMEPLACEHOLDERVALUE、FUN_41b8ed76，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：operator*=
// 地址：0x41ba401a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::TEMPNAMEPLACEHOLDERVALUE(QTransform const&) */

QTransform * __thiscall QTransform::operator*=(QTransform *this,QTransform *param_1)

{
  QTransform *pQVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;

  uVar2 = FUN_41b8ed76(param_1);
  if (uVar2 == 0) {
    return this;
  }
  uVar3 = FUN_41b8ed76(this);
  if (uVar3 == 0) {
    pQVar1 = (QTransform *)operator=(this,param_1);
    return pQVar1;
  }
  if ((int)uVar3 < (int)uVar2) {
    uVar3 = uVar2;
  }
  if (uVar3 < 9) {
    switch(uVar3) {
    case 1:
      fVar10 = *(float *)(param_1 + 0x14);
      *(float *)(this + 0x10) = *(float *)(this + 0x10) + *(float *)(param_1 + 0x10);
      fVar10 = *(float *)(this + 0x14) + fVar10;
      break;
    case 2:
      fVar4 = *(float *)param_1;
      fVar5 = *(float *)(param_1 + 0xc);
      fVar10 = *(float *)(param_1 + 0x14);
      *(float *)(this + 0x10) = *(float *)(param_1 + 0x10) + fVar4 * *(float *)(this + 0x10);
      fVar10 = fVar10 + fVar5 * *(float *)(this + 0x14);
      *(float *)(this + 0xc) = fVar5 * *(float *)(this + 0xc);
      *(float *)this = *(float *)this * fVar4;
      break;
    default:
      goto switchD_41ba4056_caseD_3;
    case 4:
    case 8:
      fVar9 = *(float *)(param_1 + 8);
      fVar11 = *(float *)(param_1 + 0xc);
      fVar8 = *(float *)(param_1 + 4);
      fVar7 = *(float *)param_1;
      fVar5 = *(float *)this;
      fVar6 = *(float *)(this + 8);
      fVar4 = *(float *)(param_1 + 0x10);
      fVar10 = fVar11 * *(float *)(this + 0x14) + fVar8 * *(float *)(this + 0x10) +
               *(float *)(param_1 + 0x14);
      *(float *)this = *(float *)(this + 4) * fVar9 + fVar5 * fVar7;
      *(float *)(this + 4) = *(float *)(this + 4) * fVar11 + fVar5 * fVar8;
      *(float *)(this + 8) = fVar9 * *(float *)(this + 0xc) + fVar7 * fVar6;
      *(float *)(this + 0xc) = fVar11 * *(float *)(this + 0xc) + fVar8 * fVar6;
      *(float *)(this + 0x10) =
           fVar9 * *(float *)(this + 0x14) + fVar7 * *(float *)(this + 0x10) + fVar4;
    }
    *(float *)(this + 0x14) = fVar10;
  }
  else if (uVar3 == 0x10) {
    fVar16 = *(float *)(param_1 + 8);
    fVar14 = *(float *)(this + 4);
    fVar5 = *(float *)param_1;
    fVar21 = *(float *)this;
    fVar6 = *(float *)(param_1 + 0x10);
    fVar20 = *(float *)(this + 0x18);
    fVar17 = *(float *)(param_1 + 0xc);
    fVar18 = *(float *)(param_1 + 0x1c);
    fVar7 = *(float *)(param_1 + 4);
    fVar8 = *(float *)(param_1 + 0x14);
    fVar10 = *(float *)(param_1 + 0x18);
    fVar12 = *(float *)(param_1 + 0x20);
    fVar15 = *(float *)(this + 0xc);
    fVar19 = *(float *)(this + 8);
    fVar4 = *(float *)(this + 0x1c);
    fVar9 = *(float *)(this + 0x14);
    fVar11 = *(float *)(this + 0x10);
    fVar13 = *(float *)(this + 0x20);
    *(float *)this = fVar14 * fVar16 + fVar21 * fVar5 + fVar20 * fVar6;
    *(float *)(this + 0x18) = fVar14 * fVar18 + fVar21 * fVar10 + fVar20 * fVar12;
    *(float *)(this + 4) = fVar14 * fVar17 + fVar21 * fVar7 + fVar20 * fVar8;
    *(float *)(this + 8) = fVar16 * fVar15 + fVar5 * fVar19 + fVar6 * fVar4;
    *(float *)(this + 0xc) = fVar17 * fVar15 + fVar7 * fVar19 + fVar8 * fVar4;
    *(float *)(this + 0x1c) = fVar18 * fVar15 + fVar10 * fVar19 + fVar12 * fVar4;
    *(float *)(this + 0x10) = fVar16 * fVar9 + fVar5 * fVar11 + fVar6 * fVar13;
    *(float *)(this + 0x14) = fVar17 * fVar9 + fVar7 * fVar11 + fVar8 * fVar13;
    *(float *)(this + 0x20) = fVar18 * fVar9 + fVar10 * fVar11 + fVar12 * fVar13;
  }
switchD_41ba4056_caseD_3:
  uVar2 = *(ushort *)(this + 0x24) & 0xfffffc1f | (uVar3 & 0x1f) << 5;
  *(short *)(this + 0x24) = (short)uVar2;
  this[0x24] = (QTransform)((byte)uVar2 & 0xe0 | (byte)(uVar3 & 0x1f));
  return this;
}
