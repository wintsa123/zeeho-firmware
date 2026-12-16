// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000eadf0，操作全局量 LAB_000eae82、LAB_000eaeb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000eae78
// 地址：0xeae78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eae78(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int extraout_r2;
  int *extraout_r3;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;

LAB_000eae82:
  do {
    uVar7 = param_1[0xb];
    uVar6 = uVar7 & 0x1f;
    if (-1 < (int)-uVar7) {
      uVar6 = -(-uVar7 & 0x1f);
    }
    uVar9 = param_1[0xc] & 1;
    if (uVar6 == 0x1f) {
      if (uVar9 == 0) {
        return 0xfffffffe;
      }
LAB_000eaeb0:
      if ((uVar6 & 0xfffffffd) == 0x1d) {
        uVar9 = 0;
        uVar13 = 1;
LAB_000eaede:
        iVar16 = *param_1;
        uVar10 = param_1[3] - iVar16 & uVar13 - 1;
        if (uVar10 != 0) {
          param_1[3] = (uVar13 - uVar10) + param_1[3];
        }
        pbVar11 = (byte *)param_1[3];
        if (uVar6 == 0x1e) {
          if ((byte *)param_1[10] < pbVar11 + (uVar9 - iVar16)) {
            return 0xffffffea;
          }
          bVar2 = pbVar11[1];
          bVar3 = *pbVar11;
          piVar12 = (int *)param_1[1];
          bVar4 = pbVar11[2];
          bVar1 = pbVar11[3];
          param_1[2] = 0;
          if (piVar12 != (int *)0x0) {
            for (iVar15 = 0; iVar15 < piVar12[1]; iVar15 = iVar15 + 1) {
              iVar14 = *piVar12 + iVar15 * 0x10;
              if ((((uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar4) == *(uint *)(iVar14 + 8))
                 && (*(byte *)(iVar14 + 0xc) == bVar1)) {
                param_1[2] = iVar14;
                break;
              }
            }
          }
          uVar5 = *(ushort *)(pbVar11 + 4);
          param_1[4] = (int)(pbVar11 + uVar5 + uVar9);
          if (param_1[2] == 0) {
            uVar9 = uVar5 + uVar9;
          }
        }
        param_1[6] = (int)pbVar11;
        param_1[7] = uVar7;
        param_1[3] = (int)(pbVar11 + uVar9);
        param_1[8] = uVar9;
        if ((byte *)param_1[10] < pbVar11 + uVar9 + -iVar16) {
          return 0xffffffea;
        }
        if (uVar6 == 0x1e) {
          param_1[0xd] = 1;
          param_1[9] = 0;
          param_1[7] = 0x1e;
          bVar8 = param_1[2] == 0;
        }
        else {
          if (uVar6 == 0x1f) {
            uVar17 = FUN_000eadf0(param_1[5]);
            extraout_r3[5] = extraout_r2 + 4;
            extraout_r3[0xc] = (int)uVar17;
            if (extraout_r3[0xd] == 0) {
              iVar16 = (int)((ulonglong)uVar17 >> 0x20) + 1;
            }
            else {
              iVar16 = 0;
            }
            extraout_r3[0xb] = iVar16;
            extraout_r3[0xd] = 0;
            param_1 = extraout_r3;
            goto LAB_000eae82;
          }
          bVar8 = true;
          if (uVar6 == 0x1d) {
            param_1[0xd] = 1;
            param_1[2] = (int)&DAT_0015fd40;
            param_1[9] = 1;
            goto LAB_000eaece;
          }
        }
      }
      else {
        piVar12 = (int *)param_1[2];
        if (piVar12 != (int *)0x0) {
          if ((int)uVar7 < piVar12[1]) {
            bVar2 = *(byte *)(*piVar12 + uVar7);
            uVar9 = (uint)(bVar2 >> 4);
            uVar13 = bVar2 & 0xf;
            if ((bVar2 & 0xf) != 0) goto LAB_000eaede;
          }
          else if (piVar12 == (int *)&DAT_0015fd40) {
            return 0xfffffffe;
          }
        }
        param_1[2] = 0;
        param_1[3] = param_1[4];
LAB_000eaece:
        bVar8 = false;
      }
    }
    else {
      bVar8 = false;
      if (uVar9 != 0) {
        if (uVar6 != 0x1e) goto LAB_000eaeb0;
        uVar9 = 6;
        uVar13 = 2;
        goto LAB_000eaede;
      }
    }
    param_1[0xc] = (uint)param_1[0xc] >> 1;
    param_1[0xb] = uVar7 + 1;
    if (bVar8) {
      return 0;
    }
  } while( true );
}
