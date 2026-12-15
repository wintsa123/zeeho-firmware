// 功能：解析 JSON 值：识别 null/true/false、字符串、数字（含指数与小数）、数组和对象，并递归构建 cJSON 节点。
// 名称：FUN_00042c7c
// 地址：0x42c7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

byte * FUN_00042c7c(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  undefined4 uVar16;
  undefined4 unaff_s18;
  undefined4 uVar17;
  undefined1 auVar15 [16];
  undefined4 unaff_s19;
  undefined4 uVar18;
  undefined1 auVar19 [16];
  double dVar20;
  undefined1 in_q8 [16];

  if (param_2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar3 = strncmp((char *)param_2,"null",4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    return param_2 + 4;
  }
  iVar3 = strncmp((char *)param_2,"false",5);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return param_2 + 5;
  }
  iVar3 = strncmp((char *)param_2,"true",4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x14) = 1;
    return param_2 + 4;
  }
  uVar10 = (uint)*param_2;
  if (uVar10 == 0x22) {
    pbVar12 = (byte *)FUN_00041ed0(param_1 + 0xc,param_1 + 0x10,param_2,param_4);
    return pbVar12;
  }
  if ((uVar10 != 0x2d) && (9 < uVar10 - 0x30)) {
    if (uVar10 == 0x5b) {
      *(undefined4 *)(param_1 + 0xc) = 5;
      pbVar12 = param_2 + 1;
      bVar1 = param_2[1];
      while (bVar1 - 1 < 0x20) {
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
      }
      if (bVar1 != 0x5d) {
        puVar4 = (undefined4 *)(*DAT_000d7644)(0x28);
        if (puVar4 == (undefined4 *)0x0) goto LAB_00042f96;
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar4 = 0;
        puVar4[1] = uVar9;
        puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar4[4] = 0;
        puVar4[5] = uVar9;
        puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar4[8] = 0;
        puVar4[9] = uVar9;
        *(undefined4 **)(param_1 + 8) = puVar4;
        bVar1 = *pbVar12;
        while (bVar1 - 1 < 0x20) {
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
        }
        pbVar12 = (byte *)FUN_00042c7c(puVar4,pbVar12);
        if (pbVar12 == (byte *)0x0) {
          return (byte *)0x0;
        }
        bVar1 = *pbVar12;
        while (uVar10 = (uint)bVar1, uVar10 - 1 < 0x20) {
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
        }
        if (uVar10 == 0x2c) {
          uVar9 = 0;
          uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          do {
            puVar5 = (undefined4 *)(*DAT_000d7644)(0x28);
            if (puVar5 == (undefined4 *)0x0) {
              return (byte *)0x0;
            }
            pbVar7 = pbVar12 + 1;
            *puVar5 = uVar9;
            puVar5[1] = uVar16;
            puVar5[2] = uVar17;
            puVar5[3] = uVar18;
            puVar5[4] = uVar9;
            puVar5[5] = uVar16;
            puVar5[6] = uVar17;
            puVar5[7] = uVar18;
            puVar5[8] = uVar9;
            puVar5[9] = uVar16;
            *puVar4 = puVar5;
            puVar5[1] = puVar4;
            bVar1 = pbVar12[1];
            while (bVar1 - 1 < 0x20) {
              pbVar7 = pbVar7 + 1;
              bVar1 = *pbVar7;
            }
            pbVar12 = (byte *)FUN_00042c7c(puVar5);
            if (pbVar12 == (byte *)0x0) {
              return (byte *)0x0;
            }
            bVar1 = *pbVar12;
            while (uVar10 = (uint)bVar1, uVar10 - 1 < 0x20) {
              pbVar12 = pbVar12 + 1;
              bVar1 = *pbVar12;
            }
            puVar4 = puVar5;
          } while (uVar10 == 0x2c);
        }
        if (uVar10 != 0x5d) {
          DAT_00125f28 = pbVar12;
          return (byte *)0x0;
        }
      }
    }
    else {
      if (uVar10 != 0x7b) {
        DAT_00125f28 = param_2;
        return (byte *)0x0;
      }
      *(undefined4 *)(param_1 + 0xc) = 6;
      pbVar12 = param_2 + 1;
      bVar1 = param_2[1];
      while (bVar1 - 1 < 0x20) {
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
      }
      if (bVar1 != 0x7d) {
        puVar4 = (undefined4 *)(*DAT_000d7644)(0x28);
        if (puVar4 != (undefined4 *)0x0) {
          uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *puVar4 = 0;
          puVar4[1] = uVar9;
          puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar4[4] = 0;
          puVar4[5] = uVar9;
          puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar4[8] = 0;
          puVar4[9] = uVar9;
          *(undefined4 **)(param_1 + 8) = puVar4;
          bVar1 = *pbVar12;
          while (bVar1 - 1 < 0x20) {
            pbVar12 = pbVar12 + 1;
            bVar1 = *pbVar12;
          }
          pbVar12 = (byte *)FUN_00041ed0(puVar4 + 3,puVar4 + 4,pbVar12);
          if (pbVar12 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar1 = *pbVar12;
          while (bVar1 - 1 < 0x20) {
            pbVar12 = pbVar12 + 1;
            bVar1 = *pbVar12;
          }
          uVar9 = puVar4[4];
          puVar4[4] = 0;
          puVar4[8] = uVar9;
          if (*pbVar12 != 0x3a) {
            DAT_00125f28 = pbVar12;
            return (byte *)0x0;
          }
          pbVar7 = pbVar12 + 1;
          bVar1 = pbVar12[1];
          while (bVar1 - 1 < 0x20) {
            pbVar7 = pbVar7 + 1;
            bVar1 = *pbVar7;
          }
          pbVar12 = (byte *)FUN_00042c7c(puVar4);
          if (pbVar12 == (byte *)0x0) {
            return (byte *)0x0;
          }
          bVar1 = *pbVar12;
          while (uVar10 = (uint)bVar1, uVar10 - 1 < 0x20) {
            pbVar12 = pbVar12 + 1;
            bVar1 = *pbVar12;
          }
          if (uVar10 == 0x2c) {
            uVar9 = 0;
            uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            do {
              puVar5 = (undefined4 *)(*DAT_000d7644)(0x28);
              if (puVar5 == (undefined4 *)0x0) {
                return (byte *)0x0;
              }
              pbVar7 = pbVar12 + 1;
              *puVar5 = uVar9;
              puVar5[1] = uVar16;
              puVar5[2] = uVar17;
              puVar5[3] = uVar18;
              puVar5[4] = uVar9;
              puVar5[5] = uVar16;
              puVar5[6] = uVar17;
              puVar5[7] = uVar18;
              puVar5[8] = uVar9;
              puVar5[9] = uVar16;
              *puVar4 = puVar5;
              puVar5[1] = puVar4;
              bVar1 = pbVar12[1];
              while (bVar1 - 1 < 0x20) {
                pbVar7 = pbVar7 + 1;
                bVar1 = *pbVar7;
              }
              pbVar12 = (byte *)FUN_00041ed0(puVar5 + 3);
              if (pbVar12 == (byte *)0x0) {
                return (byte *)0x0;
              }
              bVar1 = *pbVar12;
              while (bVar1 - 1 < 0x20) {
                pbVar12 = pbVar12 + 1;
                bVar1 = *pbVar12;
              }
              uVar11 = puVar5[4];
              puVar5[4] = 0;
              puVar5[8] = uVar11;
              if (*pbVar12 != 0x3a) {
                DAT_00125f28 = pbVar12;
                return (byte *)0x0;
              }
              pbVar7 = pbVar12 + 1;
              bVar1 = pbVar12[1];
              while (bVar1 - 1 < 0x20) {
                pbVar7 = pbVar7 + 1;
                bVar1 = *pbVar7;
              }
              pbVar12 = (byte *)FUN_00042c7c(puVar5);
              if (pbVar12 == (byte *)0x0) {
                return (byte *)0x0;
              }
              bVar1 = *pbVar12;
              while (uVar10 = (uint)bVar1, uVar10 - 1 < 0x20) {
                pbVar12 = pbVar12 + 1;
                bVar1 = *pbVar12;
              }
              puVar4 = puVar5;
            } while (uVar10 == 0x2c);
          }
          if (uVar10 == 0x7d) {
            return pbVar12 + 1;
          }
          DAT_00125f28 = pbVar12;
          return (byte *)0x0;
        }
LAB_00042f96:
        *(undefined4 *)(param_1 + 8) = 0;
        return (byte *)0x0;
      }
    }
    return pbVar12 + 1;
  }
  auVar15._12_4_ = unaff_s19;
  auVar15._8_4_ = unaff_s18;
  uVar10 = (uint)*param_2;
  if (uVar10 == 0x2d) {
    uVar10 = (uint)param_2[1];
    dVar13 = -1.0;
    param_2 = param_2 + 1;
  }
  else {
    dVar13 = 1.0;
  }
  auVar19._8_8_ = 0.0;
  if (uVar10 == 0x30) {
    uVar10 = (uint)param_2[1];
    param_2 = param_2 + 1;
  }
  if (uVar10 - 0x31 < 9) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = in_q8._8_8_;
    auVar19 = auVar2 << 0x40;
    uVar8 = *param_2 - 0x30;
    do {
      param_2 = param_2 + 1;
      uVar10 = (uint)*param_2;
      dVar20 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      auVar19._8_8_ = dVar20 + auVar19._0_8_ * 10.0;
      auVar19._0_8_ = auVar19._8_8_;
      uVar8 = uVar10 - 0x30;
    } while ((uVar10 - 0x30 & 0xff) < 10);
  }
  dVar20 = 0.0;
  if (uVar10 == 0x2e) {
    pbVar12 = param_2 + 1;
    if (9 < (*pbVar12 - 0x30 & 0xff)) {
      dVar14 = 0.0;
      goto LAB_00042be4;
    }
    param_2 = param_2 + 1;
    dVar20 = 0.0;
    uVar8 = *pbVar12 - 0x30;
    do {
      param_2 = param_2 + 1;
      uVar10 = (uint)*param_2;
      dVar14 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      auVar19._8_8_ = dVar14 + auVar19._8_8_ * 10.0;
      dVar20 = dVar20 - 1.0;
      uVar8 = uVar10 - 0x30;
    } while ((uVar10 - 0x30 & 0xff) < 10);
  }
  if ((uVar10 & 0xdf) == 0x45) {
    uVar10 = (uint)param_2[1];
    if (uVar10 == 0x2b) {
      uVar10 = (uint)param_2[2];
      param_2 = param_2 + 2;
      iVar3 = 1;
    }
    else if (uVar10 == 0x2d) {
      uVar10 = (uint)param_2[2];
      iVar3 = -1;
      param_2 = param_2 + 2;
    }
    else {
      iVar3 = 1;
      param_2 = param_2 + 1;
    }
    uVar10 = uVar10 - 0x30;
    if ((uVar10 & 0xff) < 10) {
      iVar6 = 0;
      do {
        param_2 = param_2 + 1;
        iVar6 = iVar6 * 10 + uVar10;
        uVar10 = *param_2 - 0x30;
      } while ((uVar10 & 0xff) < 10);
      dVar14 = (double)VectorSignedToFloat(iVar3 * iVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = dVar14 + dVar20;
    }
    else {
      dVar14 = dVar20 + 0.0;
    }
  }
  else {
    dVar14 = dVar20 + 0.0;
  }
LAB_00042be4:
  auVar15._0_8_ = dVar13 * auVar19._8_8_;
  dVar13 = pow(10.0,dVar14);
  *(undefined4 *)(param_1 + 0xc) = 3;
  dVar13 = auVar15._0_8_ * dVar13;
  *(double *)(param_1 + 0x18) = dVar13;
  *(int *)(param_1 + 0x14) = (int)(longlong)dVar13;
  return param_2;
}
