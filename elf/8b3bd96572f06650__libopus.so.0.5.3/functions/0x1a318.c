// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001a64e、LAB_0001a36c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a318
// 地址：0x1a318
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001a318(int param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int *local_c0;
  int local_bc;
  int *local_b8;
  int local_b4;
  int *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  int local_a4;
  int *local_a0;
  int *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  int local_90;
  int local_88;
  int local_48 [9];

  piVar21 = local_48;
  uVar8 = *(uint *)(param_1 + 0xc) & ~((int)*(uint *)(param_1 + 0xc) >> 0x1f);
  iVar6 = 1;
  local_48[0] = 1;
  iVar13 = 0;
  do {
    local_90 = iVar13;
    piVar21 = piVar21 + 1;
    iVar11 = (int)*(short *)(param_1 + 0x10 + local_90 * 4);
    sVar1 = *(short *)(param_1 + 0x12 + local_90 * 4);
    iVar6 = iVar11 * iVar6;
    *piVar21 = iVar6;
    iVar13 = local_90 + 1;
  } while (sVar1 != 1);
  local_bc = (int)*(short *)(param_1 + (local_90 + 1) * 4 + 0xe);
  if (local_90 == 0) goto LAB_0001a64e;
LAB_0001a36c:
  local_b4 = (int)*(short *)(param_1 + 0xe + local_90 * 4);
  switch(iVar11) {
  case 2:
    local_bc = local_b4;
    break;
  case 3:
    goto switchD_0001a37e_caseD_3;
  case 4:
    goto switchD_0001a37e_caseD_4;
  case 5:
    goto switchD_0001a37e_caseD_5;
  default:
    goto switchD_0001a37e_default;
  }
LAB_0001a954:
  iVar13 = local_48[local_90];
  if (0 < iVar13) {
    iVar6 = 0;
    piVar21 = param_2;
    do {
      iVar7 = piVar21[0xf];
      iVar6 = iVar6 + 1;
      iVar11 = (int)((ulonglong)((longlong)(-piVar21[0xe] - iVar7) * 0x5a82) >> 0x10);
      piVar21[0xf] = piVar21[7] + iVar11 * -2;
      iVar7 = (int)((ulonglong)((longlong)(iVar7 - piVar21[0xe]) * 0x5a82) >> 0x10);
      piVar21[7] = iVar11 * 2 + piVar21[7];
      iVar11 = (int)((ulonglong)((longlong)(piVar21[10] + piVar21[0xb]) * 0x5a82) >> 0x10);
      piVar21[0xe] = piVar21[6] + iVar7 * -2;
      iVar25 = piVar21[3];
      iVar9 = (int)((ulonglong)((longlong)(piVar21[0xb] - piVar21[10]) * 0x5a82) >> 0x10);
      piVar21[6] = iVar7 * 2 + piVar21[6];
      iVar12 = piVar21[8];
      piVar21[10] = piVar21[2] + iVar11 * -2;
      piVar21[2] = iVar11 * 2 + piVar21[2];
      iVar11 = piVar21[9];
      piVar21[3] = iVar9 * 2 + iVar25;
      piVar21[0xb] = iVar25 + iVar9 * -2;
      piVar21[8] = *piVar21 - iVar12;
      iVar7 = piVar21[4];
      *piVar21 = iVar12 + *piVar21;
      piVar21[9] = piVar21[1] - iVar11;
      iVar9 = piVar21[0xc];
      piVar21[4] = piVar21[0xd] + iVar7;
      piVar21[1] = iVar11 + piVar21[1];
      piVar21[0xc] = iVar7 - piVar21[0xd];
      piVar21[0xd] = iVar9 + piVar21[5];
      piVar21[5] = piVar21[5] - iVar9;
      piVar21 = piVar21 + 0x10;
    } while (iVar13 != iVar6);
  }
  do {
    iVar13 = local_90 + -1;
    if (local_90 == 0) {
switchD_0001a65e_default:
      return;
    }
    iVar11 = (int)*(short *)(param_1 + 0x10 + iVar13 * 4);
    local_90 = iVar13;
    if (iVar13 != 0) goto LAB_0001a36c;
LAB_0001a64e:
    switch(iVar11) {
    case 2:
      goto switchD_0001a65e_caseD_2;
    case 3:
      local_b4 = 1;
switchD_0001a37e_caseD_3:
      iVar13 = local_48[local_90];
      iVar6 = iVar13 << (uVar8 & 0xff);
      if (0 < iVar13) {
        puVar24 = *(undefined4 **)(param_1 + 0x34);
        local_ac = (undefined4 *)0x0;
        piVar21 = param_2;
        do {
          local_b0 = (int *)local_bc;
          piVar5 = piVar21 + local_bc * 2 + local_bc * 2;
          piVar10 = piVar21 + local_bc * 2;
          piVar18 = piVar21 + local_bc * 2 + 1;
          piVar14 = piVar21;
          local_c0 = puVar24;
          local_b8 = puVar24;
          do {
            sVar1 = (short)*local_c0;
            sVar3 = (short)((uint)*local_c0 >> 0x10);
            sVar2 = (short)*local_b8;
            sVar4 = (short)((uint)*local_b8 >> 0x10);
            iVar22 = (int)((uint6)((int6)*piVar5 * (int6)sVar4 +
                                  (int6)(int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar7 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) -
                    (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar4) >> 0x10);
            iVar12 = ((int)((ulonglong)((longlong)*piVar10 * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)piVar10[1] * (longlong)sVar3) >> 0x10)) * 2;
            iVar11 = (int)((uint6)((int6)*piVar10 * (int6)sVar3 +
                                  (int6)(int)((ulonglong)((longlong)piVar10[1] * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10) * 2;
            iVar9 = iVar12 + iVar7 * 2;
            iVar25 = iVar11 + iVar22 * 2;
            piVar18[-1] = *piVar14 - (iVar9 >> 1);
            piVar10[1] = piVar14[1] - (iVar25 >> 1);
            iVar11 = (int)((ulonglong)((longlong)(iVar11 + iVar22 * -2) * -0x6eda) >> 0x10);
            local_c0 = local_c0 + iVar6;
            *piVar14 = iVar9 + *piVar14;
            piVar14[1] = piVar14[1] + iVar25;
            *piVar5 = piVar18[-1] + iVar11 * 2;
            local_b8 = local_b8 + iVar6 * 2;
            iVar7 = (int)((ulonglong)((longlong)(iVar12 + iVar7 * -2) * -0x6eda) >> 0x10);
            piVar5[1] = piVar10[1] + iVar7 * -2;
            piVar18[-1] = piVar18[-1] + iVar11 * -2;
            piVar10[1] = iVar7 * 2 + piVar10[1];
            local_b0 = (int *)((int)local_b0 + -1);
            piVar5 = piVar5 + 2;
            piVar10 = piVar10 + 2;
            piVar18 = piVar18 + 2;
            piVar14 = piVar14 + 2;
          } while (local_b0 != (int *)0x0);
          piVar21 = piVar21 + local_b4 * 2;
          local_ac = (undefined4 *)((int)local_ac + 1);
        } while ((undefined4 *)iVar13 != local_ac);
      }
      break;
    case 4:
      local_b4 = 1;
switchD_0001a37e_caseD_4:
      iVar13 = local_48[local_90];
      if (local_bc == 1) {
        if (0 < iVar13) {
          iVar6 = 0;
          piVar21 = param_2;
          do {
            iVar6 = iVar6 + 1;
            iVar23 = *piVar21 - piVar21[4];
            iVar7 = *piVar21 + piVar21[4];
            iVar22 = piVar21[2] + piVar21[6];
            iVar11 = piVar21[2] - piVar21[6];
            iVar15 = piVar21[3] - piVar21[7];
            iVar12 = piVar21[7] + piVar21[3];
            *piVar21 = iVar7 + iVar22;
            piVar21[2] = iVar23 + iVar15;
            iVar9 = piVar21[1] + piVar21[5];
            iVar25 = piVar21[1] - piVar21[5];
            piVar21[4] = iVar7 - iVar22;
            piVar21[6] = iVar23 - iVar15;
            piVar21[5] = iVar9 - iVar12;
            piVar21[1] = iVar12 + iVar9;
            piVar21[3] = iVar25 - iVar11;
            piVar21[7] = iVar25 + iVar11;
            piVar21 = piVar21 + 8;
          } while (iVar13 != iVar6);
        }
      }
      else if (0 < iVar13) {
        iVar6 = iVar13 << (uVar8 & 0xff);
        puVar24 = *(undefined4 **)(param_1 + 0x34);
        local_a4 = 0;
        piVar21 = param_2;
        do {
          if (0 < local_bc) {
            piVar5 = piVar21 + 1;
            piVar14 = piVar21;
            local_c0 = puVar24;
            local_b8 = puVar24;
            local_b0 = puVar24;
            do {
              iVar11 = piVar14[local_bc * 4];
              iVar7 = (piVar14 + local_bc * 4)[1];
              sVar1 = (short)*local_b0;
              sVar2 = (short)((uint)*local_b0 >> 0x10);
              iVar17 = (int)((uint6)((int6)iVar11 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)iVar7 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar9 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10);
              iVar11 = piVar14[local_bc * 2];
              iVar7 = (piVar14 + local_bc * 2)[1];
              sVar1 = (short)*local_b8;
              sVar2 = (short)((uint)*local_b8 >> 0x10);
              iVar25 = (int)((uint6)((int6)iVar11 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)iVar7 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10) * 2;
              iVar7 = ((int)((ulonglong)((longlong)iVar11 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10)) * 2;
              iVar11 = piVar14[local_bc * 6];
              iVar12 = (piVar14 + local_bc * 6)[1];
              sVar1 = (short)*local_c0;
              sVar2 = (short)((uint)*local_c0 >> 0x10);
              iVar16 = (int)((uint6)((int6)iVar11 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar22 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10);
              iVar11 = piVar14[1];
              iVar12 = iVar9 * 2 + piVar5[-1];
              iVar23 = piVar5[-1] + iVar9 * -2;
              iVar15 = iVar7 + iVar22 * 2;
              piVar5[-1] = iVar12;
              iVar9 = iVar17 * 2 + iVar11;
              piVar14[1] = iVar9;
              iVar7 = iVar7 + iVar22 * -2;
              piVar14[local_bc * 4] = iVar12 - iVar15;
              iVar12 = iVar25 + iVar16 * 2;
              piVar5[local_bc * 4] = iVar9 - iVar12;
              iVar25 = iVar25 + iVar16 * -2;
              iVar11 = iVar11 + iVar17 * -2;
              piVar5[-1] = piVar5[-1] + iVar15;
              piVar14[1] = piVar14[1] + iVar12;
              piVar14[local_bc * 2] = iVar23 + iVar25;
              piVar5[local_bc * 2] = iVar11 - iVar7;
              local_b0 = local_b0 + iVar6 * 2;
              local_b8 = local_b8 + iVar6;
              piVar14[local_bc * 6] = iVar23 - iVar25;
              piVar14 = piVar14 + 2;
              piVar5[local_bc * 6] = iVar7 + iVar11;
              piVar5 = piVar5 + 2;
              local_c0 = local_c0 + iVar6 * 3;
            } while (piVar14 != piVar21 + local_bc * 2);
          }
          piVar21 = piVar21 + local_b4 * 2;
          local_a4 = local_a4 + 1;
        } while (iVar13 != local_a4);
      }
      break;
    case 5:
      local_b4 = 1;
switchD_0001a37e_caseD_5:
      puVar24 = *(undefined4 **)(param_1 + 0x34);
      iVar13 = local_48[local_90];
      iVar6 = iVar13 << (uVar8 & 0xff);
      if (0 < iVar13) {
        local_88 = 0;
        local_b0 = param_2;
        do {
          local_a0 = local_b0 + local_bc * 2 + local_bc * 2;
          local_b8 = local_a0 + local_bc * 2 + local_bc * 2;
          if (0 < local_bc) {
            piVar14 = local_b8 + local_bc * -4;
            piVar21 = local_b0;
            local_c0 = local_b0 + local_bc * 2;
            local_ac = puVar24;
            local_a8 = puVar24;
            local_9c = local_a0 + local_bc * 2;
            local_98 = puVar24;
            local_94 = puVar24;
            do {
              sVar1 = (short)*local_98;
              sVar2 = (short)((uint)*local_98 >> 0x10);
              iVar22 = (int)((uint6)((int6)*local_c0 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)local_c0[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10) * 2;
              iVar11 = ((int)((ulonglong)((longlong)*local_c0 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)local_c0[1] * (longlong)sVar2) >> 0x10)) * 2;
              sVar1 = (short)*local_ac;
              sVar2 = (short)((uint)*local_ac >> 0x10);
              iVar23 = (int)((uint6)((int6)*local_a0 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)local_a0[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10) * 2;
              iVar25 = ((int)((ulonglong)((longlong)*local_a0 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)local_a0[1] * (longlong)sVar2) >> 0x10)) * 2;
              sVar1 = (short)*local_a8;
              sVar2 = (short)((uint)*local_a8 >> 0x10);
              iVar15 = (int)((uint6)((int6)*local_9c * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)local_9c[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar7 = (int)((ulonglong)((longlong)*local_9c * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)local_9c[1] * (longlong)sVar2) >> 0x10);
              iVar17 = iVar25 + iVar7 * 2;
              sVar1 = (short)*local_94;
              sVar2 = (short)((uint)*local_94 >> 0x10);
              iVar12 = (int)((uint6)((int6)*local_b8 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)local_b8[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar9 = (int)((ulonglong)((longlong)*local_b8 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)local_b8[1] * (longlong)sVar2) >> 0x10);
              iVar25 = iVar25 + iVar7 * -2;
              iVar20 = iVar11 + iVar9 * -2;
              iVar11 = iVar9 * 2 + iVar11;
              iVar7 = iVar23 + iVar15 * 2;
              iVar23 = iVar23 + iVar15 * -2;
              iVar15 = piVar21[1];
              iVar9 = iVar22 + iVar12 * 2;
              iVar16 = *piVar21;
              iVar22 = iVar22 + iVar12 * -2;
              iVar19 = (int)((ulonglong)((longlong)iVar20 * -0x79bc) >> 0x10) * -2 +
                       (int)((ulonglong)((longlong)iVar25 * -0x4b3d) >> 0x10) * -2;
              iVar12 = piVar21[1];
              *piVar21 = iVar11 + iVar17 + iVar16;
              piVar21[1] = iVar9 + iVar7 + iVar12;
              iVar25 = (int)((ulonglong)((longlong)iVar20 * -0x4b3d) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar25 * -0x79bc) >> 0x10) * -2;
              iVar20 = iVar15 + (int)((ulonglong)((longlong)iVar9 * 0x278e) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar7 * -0x678e) >> 0x10) * 2;
              local_98 = local_98 + iVar6;
              iVar15 = iVar16 + (int)((ulonglong)((longlong)iVar11 * 0x278e) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar17 * -0x678e) >> 0x10) * 2;
              iVar26 = (int)((ulonglong)((longlong)iVar23 * -0x4b3d) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar22 * -0x79bc) >> 0x10) * 2;
              local_c0[1] = iVar20 - iVar19;
              iVar9 = iVar12 + (int)((ulonglong)((longlong)iVar9 * -0x678e) >> 0x10) * 2 +
                      (int)((ulonglong)((longlong)iVar7 * 0x278e) >> 0x10) * 2;
              iVar7 = iVar16 + (int)((ulonglong)((longlong)iVar11 * -0x678e) >> 0x10) * 2 +
                      (int)((ulonglong)((longlong)iVar17 * 0x278e) >> 0x10) * 2;
              iVar11 = (int)((ulonglong)((longlong)iVar23 * -0x79bc) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar22 * -0x4b3d) >> 0x10) * -2;
              piVar5 = local_c0 + 2;
              *local_c0 = iVar15 - iVar26;
              local_ac = local_ac + iVar6 * 2;
              local_a8 = local_a8 + iVar6 * 3;
              local_b8[1] = iVar19 + iVar20;
              local_94 = local_94 + iVar6 * 4;
              *local_b8 = iVar15 + iVar26;
              local_a0[1] = iVar9 + iVar25;
              local_b8 = local_b8 + 2;
              *local_a0 = iVar7 + iVar11;
              *local_9c = iVar7 - iVar11;
              local_a0 = local_a0 + 2;
              local_9c[1] = iVar9 - iVar25;
              piVar21 = piVar21 + 2;
              local_c0 = piVar5;
              local_9c = local_9c + 2;
            } while (piVar5 != piVar14);
          }
          local_b0 = local_b0 + local_b4 * 2;
          local_88 = local_88 + 1;
        } while (iVar13 != local_88);
      }
      break;
    default:
      goto switchD_0001a65e_default;
    }
switchD_0001a37e_default:
    local_bc = local_b4;
  } while( true );
switchD_0001a65e_caseD_2:
  local_bc = 1;
  goto LAB_0001a954;
}
