// 功能：实现 qt_convertMargins：转换、编码或序列化数据；调用 NAN、qt_pointMultiplier、FUN_41ad8038、VectorSignedToFloat，操作全局量 LAB_41b7650e，根据条件分支处理，返回处理结果。
// 名称：qt_convertMargins
// 地址：0x41b76484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_convertMargins(QMarginsF const&, QPageLayout::Unit, QPageLayout::Unit) */

float qt_convertMargins(float *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float local_48;

  if (param_2 == param_3) {
LAB_41b7650e:
    local_48 = *param_1;
  }
  else {
    fVar8 = *param_1;
    uVar1 = in_fpscr & 0xfffffff;
    if (NAN(fVar8)) {
      fVar7 = -fVar8;
    }
    else {
      fVar7 = fVar8;
    }
    uVar2 = uVar1 | (uint)(fVar7 == 1e-05) << 0x1e;
    uVar5 = uVar2 | (uint)(1e-05 <= fVar7) << 0x1d;
    if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
      fVar7 = param_1[1];
      if (NAN(fVar7)) {
        fVar7 = -fVar7;
      }
      uVar2 = uVar1 | (uint)(fVar7 == 1e-05) << 0x1e;
      uVar5 = uVar2 | (uint)(1e-05 <= fVar7) << 0x1d;
      if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
        fVar7 = param_1[2];
        if (NAN(fVar7)) {
          fVar7 = -fVar7;
        }
        uVar2 = uVar1 | (uint)(fVar7 == 1e-05) << 0x1e;
        uVar5 = uVar2 | (uint)(1e-05 <= fVar7) << 0x1d;
        if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
          fVar7 = param_1[3];
          if (NAN(fVar7)) {
            fVar7 = -fVar7;
          }
          uVar1 = uVar1 | (uint)(fVar7 == 1e-05) << 0x1e;
          uVar5 = uVar1 | (uint)(1e-05 <= fVar7) << 0x1d;
          if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) goto LAB_41b7650e;
        }
      }
    }
    if (param_3 == 1) {
      fVar8 = (float)qt_pointMultiplier();
      uVar3 = FUN_41ad8038(fVar8 * *param_1);
      uVar4 = FUN_41ad8038(fVar8 * param_1[1]);
      local_48 = (float)VectorSignedToFloat(uVar3,(byte)(uVar5 >> 0x16) & 3);
      uVar3 = FUN_41ad8038(fVar8 * param_1[2]);
      VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
      uVar4 = FUN_41ad8038(fVar8 * param_1[3]);
      VectorSignedToFloat(uVar3,(byte)(uVar5 >> 0x16) & 3);
      VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    }
    else {
      if (param_2 == 1) {
        fVar9 = param_1[1];
        fVar10 = param_1[2];
        fVar7 = param_1[3];
      }
      else {
        fVar7 = (float)qt_pointMultiplier();
        fVar8 = fVar7 * *param_1;
        fVar9 = fVar7 * param_1[1];
        fVar10 = fVar7 * param_1[2];
        fVar7 = fVar7 * param_1[3];
      }
      fVar6 = (float)qt_pointMultiplier(param_3);
      uVar3 = FUN_41ad8038((fVar8 * 100.0) / fVar6);
      dVar11 = (double)VectorSignedToFloat(uVar3,(byte)(uVar5 >> 0x16) & 3);
      local_48 = (float)(dVar11 / 100.0);
      uVar3 = FUN_41ad8038((fVar9 * 100.0) / fVar6);
      VectorSignedToFloat(uVar3,(byte)(uVar5 >> 0x16) & 3);
      uVar3 = FUN_41ad8038((fVar10 * 100.0) / fVar6);
      VectorSignedToFloat(uVar3,(byte)(uVar5 >> 0x16) & 3);
      uVar3 = FUN_41ad8038((fVar7 * 100.0) / fVar6);
      VectorSignedToFloat(uVar3,(byte)(uVar5 >> 0x16) & 3);
    }
  }
  return local_48;
}
