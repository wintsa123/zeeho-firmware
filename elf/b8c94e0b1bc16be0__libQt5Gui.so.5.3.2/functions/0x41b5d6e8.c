// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b58dfe、FUN_41b5789e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b5d6e8
// 地址：0x41b5d6e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5d6e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,float *param_7,float *param_8,float *param_9,float *param_10,
                 int *param_11,int *param_12,int param_13,int param_14,int param_15,int param_16,
                 int param_17,int param_18,undefined1 param_19)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int local_c8;
  int local_c4;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_a8;
  int local_9c;
  int local_98;
  int local_94;
  int local_3c;
  int local_38;
  int local_34 [2];

  local_c8 = FUN_41ad8038();
  if (local_c8 < param_12[1]) {
    local_c8 = param_12[1];
  }
  iVar1 = FUN_41ad8038(param_2);
  iVar5 = param_12[3] + 1;
  if (iVar1 <= param_12[3] + 1) {
    iVar5 = iVar1;
  }
  if (local_c8 < iVar5) {
    local_94 = local_c8 * param_4;
    fVar14 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    local_b4 = param_15 * local_c8;
    local_b8 = param_16 * local_c8;
    fVar15 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    fVar16 = (float)VectorSignedToFloat(local_c8,(byte)(in_fpscr >> 0x16) & 3);
    local_9c = VectorFloatToSignedFixed
                         (*param_7 + ((fVar16 + 0.5) - param_7[1]) * fVar14 + 0.5,0x20,0x10);
    local_98 = VectorFloatToSignedFixed
                         (*param_9 + ((fVar16 + 0.5) - param_9[1]) * fVar15 + 0.5,0x20,0x10);
    iVar17 = VectorFloatToSignedFixed(fVar14,0x20,0x10);
    iVar1 = VectorFloatToSignedFixed(fVar15,0x20,0x10);
    do {
      iVar11 = local_9c >> 0x10;
      if (local_9c >> 0x10 < *param_12) {
        iVar11 = *param_12;
      }
      local_c4 = param_12[2] + 1;
      if (local_98 >> 0x10 <= param_12[2] + 1) {
        local_c4 = local_98 >> 0x10;
      }
      if (iVar11 < local_c4) {
        iVar6 = param_17 + iVar11 * param_13 + local_b4;
        iVar7 = iVar11 * param_14 + local_b8 + param_18;
        iVar3 = iVar6;
        iVar4 = iVar7;
        iVar12 = iVar11;
        do {
          if ((((*param_11 <= iVar3 >> 0x10) && (iVar3 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar4 >> 0x10)) && (iVar4 >> 0x10 < param_11[3] + 1)) break;
          iVar12 = iVar12 + 1;
          iVar3 = iVar3 + param_13;
          iVar4 = iVar4 + param_14;
        } while (iVar12 != local_c4);
        iVar4 = param_13 * (local_c4 + -1) + local_b4 + param_17;
        iVar3 = local_c4;
        for (iVar8 = param_14 * (local_c4 + -1) + local_b8 + param_18;
            (iVar12 < iVar3 &&
            (((iVar4 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar4 >> 0x10)) ||
             ((iVar8 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar8 >> 0x10))))));
            iVar8 = iVar8 - param_14) {
          iVar4 = iVar4 - param_13;
          iVar3 = iVar3 + -1;
        }
        iVar8 = param_3 + local_94 + iVar11 * 4;
        iVar11 = iVar12 - iVar11;
        iVar4 = iVar6;
        iVar13 = iVar8;
        local_bc = iVar7;
        for (local_a8 = iVar11; local_a8 != 0; local_a8 = local_a8 + -1) {
          local_3c = *param_11;
          local_38 = iVar4 >> 0x10;
          local_34[0] = param_11[2];
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          local_3c = param_11[1];
          iVar9 = *piVar2;
          local_38 = local_bc >> 0x10;
          local_34[0] = param_11[3];
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          FUN_41b5789e(&param_19,iVar13,*(undefined4 *)(param_5 + iVar9 * 4 + param_6 * *piVar2));
          iVar13 = iVar13 + 4;
          local_bc = local_bc + param_14;
          iVar4 = iVar4 + param_13;
        }
        iVar6 = iVar11 * param_13 + iVar6;
        iVar7 = iVar11 * param_14 + iVar7;
        iVar8 = iVar8 + iVar11 * 4;
        iVar10 = iVar3 - iVar12 >> 3;
        iVar4 = iVar8;
        iVar13 = iVar7;
        iVar9 = iVar6;
        for (iVar11 = iVar10; iVar11 != 0; iVar11 = iVar11 + -1) {
          FUN_41b5789e(&param_19,iVar4,
                       *(undefined4 *)(param_5 + (iVar9 >> 0x10) * 4 + param_6 * (iVar13 >> 0x10)));
          FUN_41b5789e(&param_19,iVar4 + 4,
                       *(undefined4 *)
                        (param_5 + (param_13 + iVar9 >> 0x10) * 4 +
                        param_6 * (param_14 + iVar13 >> 0x10)));
          FUN_41b5789e(&param_19,iVar4 + 8,
                       *(undefined4 *)
                        (param_5 + (param_13 * 2 + iVar9 >> 0x10) * 4 +
                        param_6 * (param_14 * 2 + iVar13 >> 0x10)));
          FUN_41b5789e(&param_19,iVar4 + 0xc,
                       *(undefined4 *)
                        (param_5 + (param_13 * 3 + iVar9 >> 0x10) * 4 +
                        param_6 * (param_14 * 3 + iVar13 >> 0x10)));
          FUN_41b5789e(&param_19,iVar4 + 0x10,
                       *(undefined4 *)
                        (param_5 + (param_13 * 4 + iVar9 >> 0x10) * 4 +
                        param_6 * (param_14 * 4 + iVar13 >> 0x10)));
          FUN_41b5789e(&param_19,iVar4 + 0x14,
                       *(undefined4 *)
                        (param_5 + (param_13 * 5 + iVar9 >> 0x10) * 4 +
                        param_6 * (param_14 * 5 + iVar13 >> 0x10)));
          FUN_41b5789e(&param_19,iVar4 + 0x18,
                       *(undefined4 *)
                        (param_5 + (param_13 * 6 + iVar9 >> 0x10) * 4 +
                        param_6 * (param_14 * 6 + iVar13 >> 0x10)));
          FUN_41b5789e(&param_19,iVar4 + 0x1c,
                       *(undefined4 *)
                        (param_5 + (param_13 * 7 + iVar9 >> 0x10) * 4 +
                        param_6 * (param_14 * 7 + iVar13 >> 0x10)));
          iVar4 = iVar4 + 0x20;
          iVar9 = iVar9 + param_13 * 8;
          iVar13 = iVar13 + param_14 * 8;
        }
        iVar6 = iVar6 + iVar10 * param_13 * 8;
        iVar7 = iVar7 + iVar10 * param_14 * 8;
        iVar8 = iVar8 + iVar10 * 0x20;
        iVar11 = iVar8;
        iVar4 = iVar8;
        switch(iVar3 - iVar12 & 7) {
        case 7:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar4 = iVar8 + 4;
          iVar11 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b5789e(&param_19,iVar8,*(undefined4 *)(param_5 + iVar11 * 4 + param_6 * iVar12));
        case 6:
          iVar8 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar11 = iVar4 + 4;
          iVar12 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b5789e(&param_19,iVar4,*(undefined4 *)(param_5 + iVar12 * 4 + param_6 * iVar8));
        case 5:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar8 = iVar11 + 4;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b5789e(&param_19,iVar11,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 4:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar11 = iVar8 + 4;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b5789e(&param_19,iVar8,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 3:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar8 = iVar11 + 4;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b5789e(&param_19,iVar11,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 2:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar11 = iVar8 + 4;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b5789e(&param_19,iVar8,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        case 1:
          iVar12 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar8 = iVar11 + 4;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41b5789e(&param_19,iVar11,*(undefined4 *)(param_5 + iVar4 * 4 + param_6 * iVar12));
        default:
          for (local_c4 = local_c4 - iVar3; local_c4 != 0; local_c4 = local_c4 + -1) {
            local_3c = *param_11;
            local_38 = iVar6 >> 0x10;
            iVar6 = iVar6 + param_13;
            local_34[0] = param_11[2];
            piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            iVar11 = *piVar2;
            local_3c = param_11[1];
            local_38 = iVar7 >> 0x10;
            iVar7 = iVar7 + param_14;
            local_34[0] = param_11[3];
            piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
            FUN_41b5789e(&param_19,iVar8,*(undefined4 *)(param_5 + iVar11 * 4 + param_6 * *piVar2));
            iVar8 = iVar8 + 4;
          }
        }
      }
      local_9c = local_9c + iVar17;
      local_98 = local_98 + iVar1;
      local_c8 = local_c8 + 1;
      local_94 = local_94 + param_4;
      local_b4 = local_b4 + param_15;
      local_b8 = local_b8 + param_16;
    } while (local_c8 != iVar5);
  }
  return;
}
