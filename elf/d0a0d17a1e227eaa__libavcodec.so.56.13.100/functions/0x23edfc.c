// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0023ef7e、LAB_0023efe2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0023edfc
// 地址：0x23edfc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0023edfc(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint local_3c;
  int local_30;

  if ((int)param_1[10] < 0) {
    local_30 = 0;
  }
  else {
    puVar16 = param_1 + 0x1012;
    uVar9 = param_1[0xf];
    puVar3 = (undefined4 *)param_1[0x11];
    iVar6 = param_3;
    local_3c = param_1[0x10];
    do {
      while (puVar3 <= param_1 + 0x12) {
        uVar15 = param_1[3];
        uVar18 = param_1[6];
        if (param_1[5] == 0) {
          if ((int)uVar15 < (int)uVar18) {
            uVar14 = *puVar16;
            uVar8 = param_1[4];
            pbVar5 = (byte *)*param_1;
            uVar7 = uVar15;
            do {
              while (iVar13 = param_1[1] - (int)pbVar5, uVar14 == 0) {
                pbVar11 = pbVar5 + 1;
                if (iVar13 < 1) {
                  uVar14 = 0xffffffff;
                  uVar10 = 0;
                }
                else {
                  *param_1 = pbVar11;
                  iVar13 = param_1[1] - (int)pbVar11;
                  uVar10 = (uint)*pbVar5;
                  uVar14 = uVar10 - 1;
                  pbVar5 = pbVar11;
                }
                *puVar16 = uVar10;
                if (0 < iVar13) goto LAB_0023ef7e;
LAB_0023efe2:
                uVar7 = uVar7 + 8;
                param_1[3] = uVar7;
                param_1[4] = uVar8;
                *puVar16 = uVar14;
                if ((int)uVar18 <= (int)uVar7) goto LAB_0023ef96;
              }
              uVar14 = uVar14 - 1;
              if (iVar13 < 1) goto LAB_0023efe2;
LAB_0023ef7e:
              *param_1 = pbVar5 + 1;
              uVar10 = uVar7 & 0xff;
              uVar7 = uVar7 + 8;
              uVar8 = uVar8 | (uint)*pbVar5 << uVar10;
              param_1[3] = uVar7;
              param_1[4] = uVar8;
              *puVar16 = uVar14;
              pbVar5 = pbVar5 + 1;
            } while ((int)uVar7 < (int)uVar18);
LAB_0023ef96:
            uVar15 = ((uVar18 - 1) - uVar15 & 0xfffffff8) + uVar15 + 8;
          }
          else {
            uVar8 = param_1[4];
          }
          uVar15 = uVar15 - uVar18;
          param_1[4] = uVar8 >> (uVar18 & 0xff);
        }
        else {
          if ((int)uVar15 < (int)uVar18) {
            uVar8 = param_1[4];
            iVar13 = param_1[1] - (int)*param_1;
            uVar7 = uVar15;
            pbVar5 = (byte *)*param_1;
            do {
              while( true ) {
                pbVar11 = pbVar5 + 1;
                uVar8 = uVar8 << 8;
                if (iVar13 < 1) break;
                uVar7 = uVar7 + 8;
                *param_1 = pbVar11;
                iVar13 = param_1[1] - (int)pbVar11;
                uVar8 = uVar8 | *pbVar5;
                param_1[3] = uVar7;
                param_1[4] = uVar8;
                pbVar5 = pbVar11;
                if ((int)uVar18 <= (int)uVar7) goto LAB_0023eea8;
              }
              uVar7 = uVar7 + 8;
              param_1[3] = uVar7;
              param_1[4] = uVar8;
            } while ((int)uVar7 < (int)uVar18);
LAB_0023eea8:
            uVar15 = ((uVar18 - 1) - uVar15 & 0xfffffff8) + uVar15 + 8;
          }
          else {
            uVar8 = param_1[4];
          }
          uVar15 = uVar15 - uVar18;
          uVar8 = uVar8 >> (uVar15 & 0xff);
        }
        param_1[3] = uVar15;
        uVar8 = uVar8 & param_1[7];
        if (param_1[10] == uVar8) {
LAB_0023f040:
          local_30 = param_3 - iVar6;
          param_1[10] = 0xffffffff;
          goto LAB_0023f04e;
        }
        if (param_1[9] == uVar8) {
          uVar15 = param_1[8] + 1;
          param_1[6] = uVar15;
          uVar2 = *(ushort *)(&DAT_0045cde4 + uVar15 * 2);
          param_1[0xe] = param_1[0xb];
          uVar9 = 0xffffffff;
          param_1[0xc] = 1 << (uVar15 & 0xff);
          param_1[7] = (uint)uVar2;
          local_3c = 0xffffffff;
        }
        else {
          if (param_1[0xe] == uVar8) {
            if ((int)uVar9 < 0) goto LAB_0023f040;
            *(char *)puVar3 = (char)uVar9;
            puVar3 = (undefined4 *)((int)puVar3 + 1);
            uVar9 = local_3c;
          }
          else {
            if ((int)param_1[0xe] <= (int)uVar8) goto LAB_0023f040;
            uVar9 = uVar8;
          }
          puVar4 = puVar3;
          if ((int)param_1[0xb] <= (int)uVar9) {
            do {
              puVar3 = (undefined4 *)((int)puVar4 + 1);
              *(undefined1 *)puVar4 = *(undefined1 *)((int)param_1 + uVar9 + 0x1048);
              uVar9 = (uint)*(ushort *)((int)param_1 + (uVar9 + 0x1024) * 2);
              puVar4 = puVar3;
            } while ((int)param_1[0xb] <= (int)uVar9);
          }
          puVar4 = (undefined4 *)((int)puVar3 + 1);
          *(char *)puVar3 = (char)uVar9;
          iVar13 = param_1[0xe];
          iVar12 = param_1[0xc];
          uVar15 = ~local_3c >> 0x1f;
          if (iVar12 <= iVar13) {
            uVar15 = 0;
          }
          iVar17 = iVar13;
          if (uVar15 != 0) {
            iVar17 = iVar13 + 1;
            *(char *)((int)param_1 + iVar13 + 0x1048) = (char)uVar9;
            param_1[0xe] = iVar17;
            *(short *)((int)param_1 + (iVar13 + 0x1024) * 2) = (short)local_3c;
          }
          puVar3 = puVar4;
          local_3c = uVar8;
          if ((iVar12 - param_1[0xd] <= iVar17) && ((int)param_1[6] < 0xc)) {
            iVar13 = param_1[6] + 1;
            param_1[6] = iVar13;
            param_1[0xc] = iVar12 << 1;
            param_1[7] = (uint)*(ushort *)(&DAT_0045cde4 + iVar13 * 2);
          }
        }
      }
      puVar1 = (undefined1 *)((int)puVar3 + -1);
      puVar3 = (undefined4 *)((int)puVar3 + -1);
      *param_2 = *puVar1;
      iVar6 = iVar6 + -1;
      local_30 = param_3;
      param_2 = param_2 + 1;
    } while (iVar6 != 0);
LAB_0023f04e:
    param_1[0x11] = puVar3;
    param_1[0xf] = uVar9;
    param_1[0x10] = local_3c;
  }
  return local_30;
}
