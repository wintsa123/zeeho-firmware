// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049aec、FUN_0004e6e4、FUN_0004e488、FUN_0003bdd0，操作全局量 LAB_00049b4c、LAB_00049e40，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00049b34
// 地址：0x49b34
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00049b34(int *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;

  if ((param_2[3] == 0) || (param_1[10] != 3)) {
    uVar11 = param_1[9];
LAB_00049b4c:
    param_2[0xe] = uVar11;
    uVar2 = param_1[7];
    uVar5 = param_1[8];
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 7);
    if (param_2[1] != 0) {
      if (uVar11 == 1) goto LAB_00049e40;
      iVar3 = FUN_00049aec(uVar2,uVar5,param_1[0x4d] * param_1[0x4f],param_1[0x4e] * param_1[0x4f],
                           *param_2);
joined_r0x00049b82:
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = param_1[0x1c];
      uVar5 = param_1[0x1d];
      uVar11 = param_2[0xe];
    }
  }
  else {
    uVar11 = param_1[9];
    if (uVar11 != 3) goto LAB_00049b4c;
    uVar11 = 1;
    param_2[0xe] = 1;
    uVar2 = param_1[7];
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 7);
    uVar5 = param_1[8];
    if (param_2[1] != 0) {
LAB_00049e40:
      iVar3 = FUN_00049aec(uVar2,uVar5,param_1[0x4f],param_1[0x4f],*param_2);
      goto joined_r0x00049b82;
    }
  }
  uVar6 = *param_2;
  if (uVar6 < 6) {
    if (uVar6 < 3) goto LAB_00049b96;
LAB_00049be4:
    param_2[0x10] = uVar5;
    param_2[0x11] = uVar2;
    if (uVar11 == 1) {
      *(ulonglong *)(param_2 + 0x14) = CONCAT44(param_1[0x4f],param_1[0x4f]);
    }
    else {
      iVar3 = param_1[0x4f];
      iVar9 = param_1[0x4d];
      param_2[0x14] = iVar3 * param_1[0x4e];
      param_2[0x15] = iVar3 * iVar9;
    }
LAB_00049c02:
    if (param_2[4] == 0) goto LAB_00049bba;
LAB_00049c08:
    if (param_2[0xb] == 0) {
      param_2[10] = 0;
      uVar11 = 0;
    }
    else {
      uVar11 = param_2[10];
    }
    if (param_2[0xd] == 0) {
      param_2[0xc] = 0;
    }
    if ((uVar11 < uVar5) && (param_2[0xc] < param_2[0x11])) {
      uVar11 = param_2[7];
      if (uVar11 != 0) goto LAB_00049c2a;
LAB_00049cea:
      uVar5 = param_2[0x10] - param_2[10];
      param_2[6] = uVar5;
    }
    else {
      puVar7 = (undefined4 *)*param_1;
      puVar7[5] = 0x7c;
      (*(code *)*puVar7)(param_1);
      uVar11 = param_2[7];
      if (uVar11 == 0) goto LAB_00049cea;
LAB_00049c2a:
      uVar5 = param_2[6];
    }
    uVar2 = param_2[9];
    if (uVar2 == 0) {
      param_2[8] = param_2[0x11] - param_2[0xc];
    }
    if (((((uVar5 == 0) || (param_2[0x10] < uVar5)) || (uVar6 = param_2[8], uVar6 == 0)) ||
        ((param_2[0x11] < uVar6 || (uVar14 = param_2[10], param_2[0x10] - uVar5 < uVar14)))) ||
       (uVar12 = param_2[0xc], param_2[0x11] - uVar6 < uVar12)) {
      puVar7 = (undefined4 *)*param_1;
      puVar7[5] = 0x7c;
      (*(code *)*puVar7)(param_1);
      uVar5 = param_2[6];
      uVar11 = param_2[7];
      uVar6 = param_2[8];
      uVar2 = param_2[9];
      uVar14 = param_2[10];
      uVar12 = param_2[0xc];
    }
    uVar13 = param_2[0x14];
    if (param_2[0xb] == 2) {
      uVar14 = param_2[0x10] - (uVar14 + uVar5);
    }
    if (param_2[0xd] == 2) {
      uVar12 = param_2[0x11] - (uVar12 + uVar6);
    }
    if (uVar11 != 3) {
      FUN_0004e6e4(uVar14,uVar13);
      uVar5 = uVar5 + extraout_r1;
    }
    param_2[0x10] = uVar5;
    uVar11 = param_2[0x15];
    if (uVar2 != 3) {
      FUN_0004e6e4(uVar12,uVar11);
      uVar6 = uVar6 + extraout_r1_00;
    }
    param_2[0x11] = uVar6;
    uVar5 = FUN_0004e488(uVar14,uVar13);
    param_2[0x12] = uVar5;
    uVar5 = FUN_0004e488(uVar12,uVar11);
    param_2[0x13] = uVar5;
    switch(*param_2) {
    case 0:
      if ((uVar14 < uVar13) && (uVar12 < uVar11)) goto switchD_00049bcc_caseD_0;
      goto LAB_00049f82;
    case 1:
      goto switchD_00049bcc_caseD_1;
    case 2:
      goto switchD_00049bcc_caseD_2;
    case 3:
      goto switchD_00049cc4_caseD_3;
    case 4:
      goto switchD_00049bcc_caseD_4;
    case 5:
      goto switchD_00049bcc_caseD_5;
    case 6:
      goto switchD_00049bcc_caseD_6;
    case 7:
      uVar11 = param_2[0xe];
      goto LAB_00049eb4;
    default:
      goto switchD_00049bcc_caseD_0;
    }
  }
  if (uVar6 == 7) goto LAB_00049be4;
LAB_00049b96:
  param_2[0x10] = uVar2;
  param_2[0x11] = uVar5;
  uVar5 = uVar2;
  if (uVar11 == 1) {
    *(ulonglong *)(param_2 + 0x14) = CONCAT44(param_1[0x4f],param_1[0x4f]);
    goto LAB_00049c02;
  }
  iVar3 = param_1[0x4f];
  iVar9 = param_1[0x4e];
  param_2[0x14] = iVar3 * param_1[0x4d];
  param_2[0x15] = iVar3 * iVar9;
  if (param_2[4] != 0) goto LAB_00049c08;
LAB_00049bba:
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  switch(uVar6) {
  default:
    goto switchD_00049bcc_caseD_0;
  case 1:
    goto switchD_00049bcc_caseD_1;
  case 2:
switchD_00049bcc_caseD_2:
    if (param_2[2] != 0) goto LAB_00049eee;
    break;
  case 3:
    goto switchD_00049bcc_caseD_3;
  case 4:
switchD_00049bcc_caseD_4:
    if (param_2[2] != 0) {
      uVar11 = param_2[0x14];
      if (uVar11 <= param_2[0x10]) {
        iVar3 = FUN_0004e488(param_2[0x10],uVar11);
        uVar5 = param_2[0x12];
        iVar9 = FUN_0004e488(param_1[0x1d],uVar11);
        if (iVar3 + uVar5 == iVar9) {
          param_2[0x10] = iVar3 * uVar11;
        }
      }
      uVar5 = param_2[0x15];
      if (uVar5 <= param_2[0x11]) {
        iVar3 = FUN_0004e488(param_2[0x11],uVar5);
        uVar11 = param_2[0x13];
        iVar9 = FUN_0004e488(param_1[0x1c],uVar5);
        if (iVar3 + uVar11 == iVar9) {
          uVar11 = param_2[0xe];
          bVar1 = true;
          param_2[0x11] = iVar3 * uVar5;
          goto LAB_00049d00;
        }
      }
    }
    goto switchD_00049cc4_caseD_3;
  case 5:
switchD_00049bcc_caseD_5:
    if (param_2[2] != 0) {
      uVar5 = param_2[0x14];
      if (uVar5 <= param_2[0x10]) {
        iVar3 = FUN_0004e488(param_2[0x10],uVar5);
        uVar11 = param_2[0x12];
        iVar9 = FUN_0004e488(param_1[0x1d],uVar5);
        if (iVar3 + uVar11 == iVar9) {
          uVar11 = param_2[0xe];
          bVar1 = true;
          param_2[0x10] = iVar3 * uVar5;
          goto LAB_00049d00;
        }
      }
    }
switchD_00049cc4_caseD_3:
    uVar11 = param_2[0xe];
    bVar1 = true;
    goto LAB_00049d00;
  case 6:
switchD_00049bcc_caseD_6:
    if (param_2[2] == 0) {
      uVar11 = param_2[0xe];
      bVar1 = false;
      goto LAB_00049d00;
    }
    uVar11 = param_2[0x14];
    if (uVar11 <= param_2[0x10]) {
      iVar3 = FUN_0004e488(param_2[0x10],uVar11);
      uVar5 = param_2[0x12];
      iVar9 = FUN_0004e488(param_1[0x1c],uVar11);
      if (iVar3 + uVar5 == iVar9) {
        param_2[0x10] = iVar3 * uVar11;
      }
    }
LAB_00049eee:
    uVar5 = param_2[0x15];
    if (uVar5 <= param_2[0x11]) {
      iVar3 = FUN_0004e488(param_2[0x11],uVar5);
      uVar11 = param_2[0x13];
      iVar9 = FUN_0004e488(param_1[0x1d],uVar5);
      if (iVar3 + uVar11 == iVar9) {
        uVar11 = param_2[0xe];
        bVar1 = false;
        param_2[0x11] = iVar3 * uVar5;
        goto LAB_00049d00;
      }
    }
    break;
  case 7:
    uVar5 = 0;
LAB_00049eb4:
    if (param_2[2] != 0) {
      uVar2 = param_2[0x15];
      if (uVar2 <= param_2[0x11]) {
        iVar3 = FUN_0004e488(param_2[0x11],uVar2);
        iVar9 = FUN_0004e488(param_1[0x1c],uVar2);
        if (uVar5 + iVar3 == iVar9) {
          bVar1 = true;
          param_2[0x11] = iVar3 * uVar2;
          goto LAB_00049d00;
        }
      }
    }
    goto switchD_00049bcc_caseD_3;
  }
LAB_00049f82:
  uVar11 = param_2[0xe];
  bVar1 = false;
LAB_00049d00:
  uVar5 = (**(code **)param_1[1])(param_1,1,uVar11 << 2);
  iVar3 = FUN_0003bdd0(param_2[0x10],param_2[0x14]);
  iVar9 = FUN_0003bdd0(param_2[0x11],param_2[0x15]);
  uVar11 = param_2[0xe];
  if (0 < (int)uVar11) {
    puVar7 = (undefined4 *)(uVar5 - 4);
    if (bVar1) {
      iVar10 = 0;
      do {
        while (uVar11 != 1) {
          iVar8 = iVar10 * 0x54 + param_1[0x36];
          iVar10 = iVar10 + 1;
          iVar15 = *(int *)(iVar8 + 8);
          uVar4 = (**(code **)(param_1[1] + 0x14))
                            (param_1,1,0,*(int *)(iVar8 + 0xc) * iVar3,iVar15 * iVar9,iVar15);
          uVar11 = param_2[0xe];
          puVar7 = puVar7 + 1;
          *puVar7 = uVar4;
          if ((int)uVar11 <= iVar10) goto LAB_00049d74;
        }
        uVar4 = (**(code **)(param_1[1] + 0x14))(param_1,1,0,iVar3,iVar9,1);
        uVar11 = param_2[0xe];
        iVar10 = iVar10 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar4;
      } while (iVar10 < (int)uVar11);
    }
    else {
      iVar10 = 0;
      do {
        while (uVar11 != 1) {
          iVar8 = iVar10 * 0x54 + param_1[0x36];
          iVar10 = iVar10 + 1;
          iVar15 = *(int *)(iVar8 + 0xc);
          uVar4 = (**(code **)(param_1[1] + 0x14))
                            (param_1,1,0,*(int *)(iVar8 + 8) * iVar3,iVar15 * iVar9,iVar15);
          uVar11 = param_2[0xe];
          puVar7 = puVar7 + 1;
          *puVar7 = uVar4;
          if ((int)uVar11 <= iVar10) goto LAB_00049d74;
        }
        uVar4 = (**(code **)(param_1[1] + 0x14))(param_1,1,0,iVar3,iVar9,1);
        uVar11 = param_2[0xe];
        iVar10 = iVar10 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar4;
      } while (iVar10 < (int)uVar11);
    }
  }
LAB_00049d74:
  param_2[0xf] = uVar5;
  return 1;
switchD_00049bcc_caseD_3:
  bVar1 = true;
  goto LAB_00049d00;
switchD_00049bcc_caseD_1:
  if (param_2[2] != 0) {
    uVar11 = param_2[0x14];
    if (uVar11 <= param_2[0x10]) {
      iVar3 = FUN_0004e488(param_2[0x10],uVar11);
      uVar5 = param_2[0x12];
      iVar9 = FUN_0004e488(param_1[0x1c],uVar11);
      if (iVar3 + uVar5 == iVar9) {
        param_2[0x10] = iVar3 * uVar11;
      }
    }
  }
  if ((param_2[0x13] == 0) && (param_2[5] == 0)) {
switchD_00049bcc_caseD_0:
    param_2[0xf] = 0;
    return 1;
  }
  goto LAB_00049f82;
}
