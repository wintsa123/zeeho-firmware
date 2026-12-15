// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b58dfe、FUN_41bafc28，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb02b0
// 地址：0x41bb02b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb02b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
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
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  int local_c0;
  int local_b4;
  int local_b0;
  int local_9c;
  int local_98;
  int local_94;
  int local_3c;
  int local_38;
  int local_34 [2];

  local_c0 = FUN_41ad8038();
  if (local_c0 < param_12[1]) {
    local_c0 = param_12[1];
  }
  iVar1 = FUN_41ad8038(param_2);
  iVar5 = param_12[3] + 1;
  if (iVar1 <= param_12[3] + 1) {
    iVar5 = iVar1;
  }
  if (local_c0 < iVar5) {
    local_94 = local_c0 * param_4;
    fVar15 = (*param_8 - *param_7) / (param_8[1] - param_7[1]);
    local_b0 = param_15 * local_c0;
    local_b4 = param_16 * local_c0;
    fVar16 = (*param_10 - *param_9) / (param_10[1] - param_9[1]);
    fVar17 = (float)VectorSignedToFloat(local_c0,(byte)(in_fpscr >> 0x16) & 3);
    local_9c = VectorFloatToSignedFixed
                         (*param_7 + ((fVar17 + 0.5) - param_7[1]) * fVar15 + 0.5,0x20,0x10);
    local_98 = VectorFloatToSignedFixed
                         (*param_9 + ((fVar17 + 0.5) - param_9[1]) * fVar16 + 0.5,0x20,0x10);
    iVar18 = VectorFloatToSignedFixed(fVar15,0x20,0x10);
    iVar1 = VectorFloatToSignedFixed(fVar16,0x20,0x10);
    do {
      iVar10 = local_9c >> 0x10;
      if (local_9c >> 0x10 < *param_12) {
        iVar10 = *param_12;
      }
      iVar11 = param_12[2] + 1;
      if (local_98 >> 0x10 <= param_12[2] + 1) {
        iVar11 = local_98 >> 0x10;
      }
      if (iVar10 < iVar11) {
        iVar6 = iVar10 * param_13 + local_b0 + param_17;
        iVar7 = iVar10 * param_14 + local_b4 + param_18;
        iVar3 = iVar6;
        iVar4 = iVar7;
        iVar14 = iVar10;
        do {
          if ((((*param_11 <= iVar3 >> 0x10) && (iVar3 >> 0x10 < param_11[2] + 1)) &&
              (param_11[1] <= iVar4 >> 0x10)) && (iVar4 >> 0x10 < param_11[3] + 1)) break;
          iVar14 = iVar14 + 1;
          iVar3 = iVar3 + param_13;
          iVar4 = iVar4 + param_14;
        } while (iVar14 != iVar11);
        iVar4 = param_13 * (iVar11 + -1) + local_b0 + param_17;
        iVar3 = iVar11;
        for (iVar8 = param_14 * (iVar11 + -1) + local_b4 + param_18;
            (iVar14 < iVar3 &&
            (((iVar4 >> 0x10 < *param_11 || (param_11[2] + 1 <= iVar4 >> 0x10)) ||
             ((iVar8 >> 0x10 < param_11[1] || (param_11[3] + 1 <= iVar8 >> 0x10))))));
            iVar8 = iVar8 - param_14) {
          iVar4 = iVar4 - param_13;
          iVar3 = iVar3 + -1;
        }
        iVar13 = iVar14 - iVar10;
        iVar12 = local_94 + iVar10 * 2 + param_3;
        iVar8 = iVar12 + iVar13 * 2;
        iVar10 = iVar6;
        iVar4 = iVar7;
        for (; iVar12 != iVar8; iVar12 = iVar12 + 2) {
          local_3c = *param_11;
          local_38 = iVar10 >> 0x10;
          local_34[0] = param_11[2];
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34,iVar10,param_6,iVar4);
          local_3c = param_11[1];
          iVar9 = *piVar2;
          local_38 = iVar4 >> 0x10;
          local_34[0] = param_11[3];
          piVar2 = (int *)FUN_41b58dfe(&local_3c,&local_38,local_34);
          FUN_41bafc28(&param_19,iVar12,*(undefined2 *)(param_5 + iVar9 * 2 + param_6 * *piVar2));
          iVar4 = iVar4 + param_14;
          iVar10 = iVar10 + param_13;
        }
        iVar6 = iVar13 * param_13 + iVar6;
        iVar7 = iVar13 * param_14 + iVar7;
        iVar8 = iVar3 - iVar14 >> 3;
        iVar13 = iVar12 + iVar8 * 0x10;
        iVar10 = iVar6;
        iVar4 = iVar7;
        for (; iVar12 != iVar13; iVar12 = iVar12 + 0x10) {
          FUN_41bafc28(&param_19,iVar12,
                       *(undefined2 *)(param_5 + (iVar10 >> 0x10) * 2 + param_6 * (iVar4 >> 0x10)));
          FUN_41bafc28(&param_19,iVar12 + 2,
                       *(undefined2 *)
                        (param_5 + (param_13 + iVar10 >> 0x10) * 2 +
                        param_6 * (param_14 + iVar4 >> 0x10)));
          FUN_41bafc28(&param_19,iVar12 + 4,
                       *(undefined2 *)
                        (param_5 + (param_13 * 2 + iVar10 >> 0x10) * 2 +
                        param_6 * (param_14 * 2 + iVar4 >> 0x10)));
          FUN_41bafc28(&param_19,iVar12 + 6,
                       *(undefined2 *)
                        (param_5 + (param_13 * 3 + iVar10 >> 0x10) * 2 +
                        param_6 * (param_14 * 3 + iVar4 >> 0x10)));
          FUN_41bafc28(&param_19,iVar12 + 8,
                       *(undefined2 *)
                        (param_5 + (param_13 * 4 + iVar10 >> 0x10) * 2 +
                        param_6 * (param_14 * 4 + iVar4 >> 0x10)));
          FUN_41bafc28(&param_19,iVar12 + 10,
                       *(undefined2 *)
                        (param_5 + (param_13 * 5 + iVar10 >> 0x10) * 2 +
                        param_6 * (param_14 * 5 + iVar4 >> 0x10)));
          FUN_41bafc28(&param_19,iVar12 + 0xc,
                       *(undefined2 *)
                        (param_5 + (param_13 * 6 + iVar10 >> 0x10) * 2 +
                        param_6 * (param_14 * 6 + iVar4 >> 0x10)));
          FUN_41bafc28(&param_19,iVar12 + 0xe,
                       *(undefined2 *)
                        (param_5 + (param_13 * 7 + iVar10 >> 0x10) * 2 +
                        param_6 * (param_14 * 7 + iVar4 >> 0x10)));
          iVar10 = iVar10 + param_13 * 8;
          iVar4 = param_14 * 8 + iVar4;
        }
        iVar7 = iVar7 + iVar8 * param_14 * 8;
        iVar6 = iVar6 + iVar8 * param_13 * 8;
        iVar10 = iVar13;
        iVar4 = iVar13;
        switch(iVar3 - iVar14 & 7) {
        case 7:
          iVar14 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar4 = iVar13 + 2;
          iVar10 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41bafc28(&param_19,iVar13,*(undefined2 *)(param_5 + iVar10 * 2 + param_6 * iVar14));
        case 6:
          iVar8 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar10 = iVar4 + 2;
          iVar14 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41bafc28(&param_19,iVar4,*(undefined2 *)(param_5 + iVar14 * 2 + param_6 * iVar8));
        case 5:
          iVar14 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar10 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41bafc28(&param_19,iVar10,*(undefined2 *)(param_5 + iVar4 * 2 + param_6 * iVar14));
        case 4:
          iVar14 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar10 = iVar13 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41bafc28(&param_19,iVar13,*(undefined2 *)(param_5 + iVar4 * 2 + param_6 * iVar14));
        case 3:
          iVar14 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar10 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41bafc28(&param_19,iVar10,*(undefined2 *)(param_5 + iVar4 * 2 + param_6 * iVar14));
        case 2:
          iVar14 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar10 = iVar13 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41bafc28(&param_19,iVar13,*(undefined2 *)(param_5 + iVar4 * 2 + param_6 * iVar14));
        case 1:
          iVar14 = iVar7 >> 0x10;
          iVar7 = iVar7 + param_14;
          iVar13 = iVar10 + 2;
          iVar4 = iVar6 >> 0x10;
          iVar6 = iVar6 + param_13;
          FUN_41bafc28(&param_19,iVar10,*(undefined2 *)(param_5 + iVar4 * 2 + param_6 * iVar14));
        default:
          iVar10 = iVar13 + (iVar11 - iVar3) * 2;
          for (; iVar13 != iVar10; iVar13 = iVar13 + 2) {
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
            FUN_41bafc28(&param_19,iVar13,*(undefined2 *)(param_5 + iVar11 * 2 + param_6 * *piVar2))
            ;
          }
          FUN_41bafc4c(&param_19,iVar13);
        }
      }
      local_9c = local_9c + iVar18;
      local_98 = local_98 + iVar1;
      local_c0 = local_c0 + 1;
      local_94 = local_94 + param_4;
      local_b0 = local_b0 + param_15;
      local_b4 = local_b4 + param_16;
    } while (local_c0 != iVar5);
  }
  return;
}
