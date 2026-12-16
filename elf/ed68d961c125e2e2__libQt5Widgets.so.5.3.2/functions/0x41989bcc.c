// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qQNaN、qInf、FUN_4198bdc8、NAN、qIsNaN，操作全局量 LAB_41989cd4、LAB_41989d34，根据条件分支处理，包含循环遍历。
// 名称：FUN_41989bcc
// 地址：0x41989bcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41989bcc(float param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  double dVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_48 [4];
  int local_44;
  float *local_40;
  float *pfStack_3c;

  dVar2 = (double)qQNaN();
  fVar7 = (float)dVar2;
  dVar2 = (double)qInf();
  fVar10 = (float)dVar2;
  if (param_4 == 1) {
    fVar8 = *(float *)(param_2 + 0x24);
    fVar12 = fVar8 + *(float *)(param_2 + 0x2c);
    FUN_4198bdc8(auStack_48,param_2 + 0x88);
    for (; (local_44 == 0 && (local_40 != pfStack_3c)); local_40 = local_40 + 1) {
      fVar11 = *local_40;
      fVar9 = fVar11 - param_1;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN(fVar9) << 0x1c;
      local_44 = 1;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar13 = fVar9;
      }
      else {
        fVar13 = -fVar9;
      }
      do {
        if (param_3 < 1) {
          if ((param_3 == 0) ||
             (uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f |
                      (uint)(fVar9 == 0.0) << 0x1e, in_fpscr = uVar1 | (uint)NAN(fVar9) << 0x1c,
             bVar3 = (byte)(uVar1 >> 0x18),
             (bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
          goto LAB_41989cd4;
        }
        else {
          in_fpscr = in_fpscr & 0xfffffff;
          if (0.0 <= fVar9) {
LAB_41989cd4:
            in_fpscr = in_fpscr & 0xfffffff;
            if (((fVar8 <= fVar11) && (fVar11 <= fVar12)) &&
               ((iVar4 = qIsNaN(fVar7), iVar4 != 0 ||
                (in_fpscr = in_fpscr & 0xfffffff, fVar13 < fVar10)))) {
              uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f;
              in_fpscr = uVar1 | (uint)NAN(fVar9) << 0x1c;
              fVar7 = fVar11;
              if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar10 = fVar9;
              }
              else {
                fVar10 = -fVar9;
              }
            }
          }
        }
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      local_44 = 0;
    }
    local_44 = local_44 + 1;
    FUN_4198bcdc(auStack_48);
    fVar9 = *(float *)(param_2 + 0x90);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f | (uint)(fVar9 == 0.0) << 0x1e;
    uVar6 = uVar1 | (uint)NAN(fVar9) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
      return fVar7;
    }
    fVar8 = fVar8 + *(float *)(param_2 + 0x8c);
    if (0 < param_3) goto LAB_41989d34;
    if (param_3 == 0) {
      uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 == fVar8) << 0x1e;
      uVar6 = uVar1 | (uint)(fVar8 <= param_1) << 0x1d;
      if ((bool)((byte)(uVar6 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
LAB_41989db8:
        fVar11 = floorf((fVar12 - fVar8) / fVar9);
        fVar11 = (float)VectorSignedToFloat((int)fVar11,(byte)(uVar6 >> 0x16) & 3);
        fVar11 = fVar8 + fVar11 * fVar9;
        uVar1 = uVar6 & 0xfffffff | (uint)(param_1 < fVar11) << 0x1f;
        uVar6 = uVar1 | (uint)(NAN(param_1) || NAN(fVar11)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar6 >> 0x1c) & 1)) {
          uVar5 = FUN_4187385a((param_1 - fVar8) / fVar9);
          fVar11 = (float)VectorSignedToFloat(uVar5,(byte)(uVar6 >> 0x16) & 3);
          fVar11 = fVar8 + fVar11 * fVar9;
        }
        goto LAB_41989d50;
      }
LAB_41989e7e:
      fVar11 = fVar8;
      goto LAB_41989d50;
    }
LAB_41989da0:
    fVar11 = floorf((param_1 - fVar8) / fVar9);
  }
  else {
    fVar8 = *(float *)(param_2 + 0x28);
    fVar12 = fVar8 + *(float *)(param_2 + 0x30);
    FUN_4198bdc8(auStack_48,param_2 + 0x94);
    for (; (local_44 == 0 && (local_40 != pfStack_3c)); local_40 = local_40 + 1) {
      fVar11 = *local_40;
      fVar9 = fVar11 - param_1;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN(fVar9) << 0x1c;
      local_44 = 1;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar13 = fVar9;
      }
      else {
        fVar13 = -fVar9;
      }
      do {
        if (param_3 < 1) {
          if ((param_3 == 0) ||
             (uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f |
                      (uint)(fVar9 == 0.0) << 0x1e, in_fpscr = uVar1 | (uint)NAN(fVar9) << 0x1c,
             bVar3 = (byte)(uVar1 >> 0x18),
             (bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
          goto LAB_41989e0a;
        }
        else {
          in_fpscr = in_fpscr & 0xfffffff;
          if (0.0 <= fVar9) {
LAB_41989e0a:
            in_fpscr = in_fpscr & 0xfffffff;
            if (((fVar8 <= fVar11) &&
                (uVar1 = in_fpscr | (uint)(fVar11 < fVar12) << 0x1f |
                         (uint)(fVar11 == fVar12) << 0x1e,
                in_fpscr = uVar1 | (uint)(NAN(fVar11) || NAN(fVar12)) << 0x1c,
                bVar3 = (byte)(uVar1 >> 0x18),
                (bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) &&
               ((iVar4 = qIsNaN(fVar7), iVar4 != 0 ||
                (in_fpscr = in_fpscr & 0xfffffff, fVar13 < fVar10)))) {
              uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f;
              in_fpscr = uVar1 | (uint)NAN(fVar9) << 0x1c;
              fVar7 = fVar11;
              if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar10 = fVar9;
              }
              else {
                fVar10 = -fVar9;
              }
            }
          }
        }
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      local_44 = 0;
    }
    local_44 = local_44 + 1;
    FUN_4198bcdc(auStack_48);
    fVar9 = *(float *)(param_2 + 0x9c);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f | (uint)(fVar9 == 0.0) << 0x1e;
    uVar6 = uVar1 | (uint)NAN(fVar9) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
      return fVar7;
    }
    fVar8 = fVar8 + *(float *)(param_2 + 0x98);
    if (param_3 < 1) {
      if (param_3 == 0) {
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < param_1) << 0x1f;
        uVar6 = uVar1 | (uint)(NAN(fVar8) || NAN(param_1)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar6 >> 0x1c) & 1)) goto LAB_41989db8;
        goto LAB_41989e7e;
      }
      goto LAB_41989da0;
    }
LAB_41989d34:
    fVar11 = ceilf((param_1 - fVar8) / fVar9);
  }
  fVar11 = (float)VectorSignedToFloat((int)fVar11,(byte)(uVar6 >> 0x16) & 3);
  fVar11 = fVar8 + fVar11 * fVar9;
LAB_41989d50:
  if ((fVar8 <= fVar11) && (fVar11 <= fVar12)) {
    iVar4 = qIsNaN(fVar7);
    if (iVar4 == 0) {
      param_1 = fVar11 - param_1;
      if (param_1 < 0.0) {
        param_1 = -param_1;
      }
      if (param_1 < fVar10) {
        fVar7 = fVar11;
      }
    }
    else {
      fVar7 = fVar11;
    }
  }
  return fVar7;
}
