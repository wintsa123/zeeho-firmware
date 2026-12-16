// 功能：实现 jpeg_calc_output_dimensions：处理相关业务逻辑；调用 jdiv_round_up、FUN_00044924、FUN_0002d6b0，操作全局量 LAB_0002d84a、LAB_0002da96，按多分支选择处理路径，包含循环遍历。
// 名称：jpeg_calc_output_dimensions
// 地址：0x2d738
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_calc_output_dimensions(int *param_1)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_38;

  iVar5 = param_1[5];
  if (iVar5 != 0xca) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar5;
    (*(code *)*puVar2)();
  }
  uVar6 = param_1[0xd];
  uVar3 = param_1[0xc] * 8;
  if ((uint)(param_1[0xc] << 3) <= uVar6) {
    iVar5 = jdiv_round_up(param_1[7],8);
    param_1[0x1c] = iVar5;
    iVar5 = jdiv_round_up(param_1[8],8);
    uVar8 = 1;
    param_1[0x4f] = 1;
    param_1[0x1d] = iVar5;
    goto LAB_0002d84a;
  }
  if (uVar3 <= uVar6 * 2) {
    iVar5 = jdiv_round_up(param_1[7] << 1,8);
    param_1[0x1c] = iVar5;
    iVar5 = jdiv_round_up(param_1[8] << 1,8);
    uVar8 = 2;
    param_1[0x4f] = 2;
    param_1[0x1d] = iVar5;
    goto LAB_0002d84a;
  }
  if (uVar3 <= uVar6 * 3) {
    iVar5 = jdiv_round_up(param_1[7] * 3,8);
    param_1[0x1c] = iVar5;
    iVar5 = jdiv_round_up(param_1[8] * 3,8);
    uVar8 = 3;
    param_1[0x4f] = 3;
    param_1[0x1d] = iVar5;
    goto LAB_0002d84a;
  }
  if (uVar3 <= uVar6 * 4) {
    iVar5 = jdiv_round_up(param_1[7] << 2,8);
    param_1[0x1c] = iVar5;
    iVar5 = jdiv_round_up(param_1[8] << 2,8);
    uVar8 = 4;
    param_1[0x4f] = 4;
    param_1[0x1d] = iVar5;
    goto LAB_0002d84a;
  }
  if (uVar3 <= uVar6 * 5) {
    iVar5 = jdiv_round_up(param_1[7] * 5,8);
    param_1[0x1c] = iVar5;
    iVar5 = jdiv_round_up(param_1[8] * 5,8);
    uVar8 = 5;
    param_1[0x4f] = 5;
    param_1[0x1d] = iVar5;
    goto LAB_0002d84a;
  }
  uVar8 = 6;
  if (uVar6 * 6 < uVar3) {
    if (uVar3 <= uVar6 * 7) {
      iVar5 = jdiv_round_up(param_1[7] * 7,8);
      param_1[0x1c] = iVar5;
      iVar5 = jdiv_round_up(param_1[8] * 7,8);
      uVar8 = 7;
      param_1[0x4f] = 7;
      param_1[0x1d] = iVar5;
      goto LAB_0002d84a;
    }
    if (uVar3 <= uVar6 * 8) {
      iVar5 = jdiv_round_up(param_1[7] << 3,8);
      param_1[0x1c] = iVar5;
      iVar5 = jdiv_round_up(param_1[8] << 3,8);
      uVar8 = 8;
      param_1[0x4f] = 8;
      param_1[0x1d] = iVar5;
      goto LAB_0002d84a;
    }
    if (uVar3 <= uVar6 * 9) {
      iVar5 = jdiv_round_up(param_1[7] * 9,8);
      param_1[0x1c] = iVar5;
      iVar5 = jdiv_round_up(param_1[8] * 9,8);
      uVar8 = 9;
      param_1[0x4f] = 9;
      param_1[0x1d] = iVar5;
      goto LAB_0002d84a;
    }
    if (uVar6 * 10 < uVar3) {
      uVar8 = 0xb;
      if ((((uVar6 * 0xb < uVar3) && (uVar8 = 0xc, uVar6 * 0xc < uVar3)) &&
          (uVar8 = 0xd, uVar6 * 0xd < uVar3)) && (uVar8 = 0xe, uVar6 * 0xe < uVar3)) {
        if (uVar6 * 0xf < uVar3) {
          iVar5 = jdiv_round_up(param_1[7] << 4,8);
          param_1[0x1c] = iVar5;
          iVar5 = jdiv_round_up(param_1[8] << 4,8);
          uVar8 = 0x10;
          param_1[0x4f] = 0x10;
          param_1[0x1d] = iVar5;
        }
        else {
          iVar5 = jdiv_round_up(param_1[7] * 0xf,8);
          param_1[0x1c] = iVar5;
          iVar5 = jdiv_round_up(param_1[8] * 0xf,8);
          uVar8 = 0xf;
          param_1[0x4f] = 0xf;
          param_1[0x1d] = iVar5;
        }
        goto LAB_0002d84a;
      }
      goto LAB_0002da96;
    }
    iVar5 = param_1[7];
    uVar8 = 10;
  }
  else {
LAB_0002da96:
    iVar5 = param_1[7];
  }
  iVar5 = jdiv_round_up(uVar8 * iVar5,8);
  param_1[0x1c] = iVar5;
  iVar5 = jdiv_round_up(uVar8 * param_1[8],8);
  param_1[0x4f] = uVar8;
  param_1[0x1d] = iVar5;
LAB_0002d84a:
  local_38 = param_1[9];
  iVar5 = param_1[0x36];
  if (0 < local_38) {
    iVar7 = 0;
    iVar4 = iVar5;
    do {
      iVar7 = iVar7 + 1;
      *(uint *)(iVar4 + 0x24) = uVar8;
      iVar4 = iVar4 + 0x54;
    } while (iVar7 != local_38);
    iVar7 = param_1[0x4d];
    iVar12 = 0;
    iVar4 = iVar5;
    do {
      uVar3 = uVar8;
      if (uVar8 < 8) {
        iVar10 = *(int *)(iVar4 + 8);
        FUN_00044924(uVar8 * iVar7,iVar10 * uVar8 * 2);
        if (extraout_r1 == 0) {
          iVar11 = *(int *)(iVar4 + 0xc);
          iVar9 = param_1[0x4e];
          FUN_00044924(iVar9 * uVar8,iVar11 * uVar8 * 2);
          if (extraout_r1_00 == 0) {
            do {
              uVar3 = uVar3 * 2;
              if (7 < (int)uVar3) break;
              FUN_00044924(uVar8 * iVar7,iVar10 * uVar3 * 2);
              if (extraout_r1_01 != 0) break;
              FUN_00044924(iVar9 * uVar8,iVar11 * uVar3 * 2);
            } while (extraout_r1_02 == 0);
          }
        }
      }
      iVar12 = iVar12 + 1;
      *(uint *)(iVar4 + 0x24) = uVar3;
      iVar4 = iVar4 + 0x54;
    } while (iVar12 != local_38);
    iVar4 = 0;
    while( true ) {
      iVar4 = iVar4 + 1;
      uVar1 = jdiv_round_up(param_1[7] * *(int *)(iVar5 + 0x24) * *(int *)(iVar5 + 8),iVar7 << 3);
      *(undefined4 *)(iVar5 + 0x28) = uVar1;
      uVar1 = jdiv_round_up(param_1[8] * *(int *)(iVar5 + 0x24) * *(int *)(iVar5 + 0xc),
                            param_1[0x4e] << 3);
      *(undefined4 *)(iVar5 + 0x2c) = uVar1;
      local_38 = param_1[9];
      if (local_38 <= iVar4) break;
      iVar7 = param_1[0x4d];
      iVar5 = iVar5 + 0x54;
    }
  }
  switch(param_1[0xb]) {
  case 1:
    param_1[0x1e] = 1;
    local_38 = 1;
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    local_38 = *(int *)(&DAT_00045348 + param_1[0xb] * 4);
    param_1[0x1e] = local_38;
    break;
  case 3:
  case 0x10:
    param_1[0x1e] = 3;
    local_38 = 3;
    break;
  case 4:
  case 5:
    param_1[0x1e] = 4;
    local_38 = 4;
    break;
  default:
    param_1[0x1e] = local_38;
  }
  if (param_1[0x15] != 0) {
    local_38 = 1;
  }
  param_1[0x1f] = local_38;
  if (((param_1[0x13] == 0) && (param_1[0x4b] == 0)) && (iVar5 = FUN_0002d6b0(param_1), iVar5 != 0))
  {
    param_1[0x20] = param_1[0x4e];
    return;
  }
  param_1[0x20] = 1;
  return;
}
