// 功能：实现 jinit_color_deconverter：处理相关业务逻辑；调用 SUB168、VectorAdd、undefined1、VectorMultiply、VectorMultiplyAccumulate，操作全局量 DAT_00029119、LAB_00029168，按多分支选择处理路径，包含循环遍历。
// 名称：jinit_color_deconverter
// 地址：0x29138
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_color_deconverter(int *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];

  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  uVar8 = param_1[10];
  param_1[0x72] = (int)puVar3;
  *puVar3 = &DAT_00029119;
  if (uVar8 < 4) {
    if (1 < uVar8) {
      if (param_1[9] != 3) goto LAB_00029168;
      uVar6 = param_1[0xb];
      switch(uVar6) {
      case 1:
        goto switchD_00029180_caseD_1;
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
        goto switchD_00029180_caseD_2;
      default:
        goto switchD_00029180_caseD_3;
      case 4:
switchD_00029250_caseD_4:
        param_1[0x1e] = 4;
        goto LAB_00029226;
      case 0x10:
        goto switchD_00029180_caseD_10;
      }
    }
    if (uVar8 != 1) goto LAB_000291ce;
    if (param_1[9] != 1) goto LAB_00029168;
    uVar6 = param_1[0xb];
    switch(uVar6) {
    case 1:
      param_1[0x1e] = 1;
      iVar5 = 1;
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
      goto switchD_00029180_caseD_2;
    default:
      goto switchD_00029180_caseD_3;
    case 4:
      goto switchD_00029250_caseD_4;
    case 0x10:
      goto switchD_00029180_caseD_10;
    }
LAB_000292f8:
    puVar3[1] = 0x2911d;
    if (1 < iVar5) {
      iVar10 = param_1[0x36];
      iVar7 = iVar10 + -0x54;
      do {
        *(undefined4 *)(iVar10 + 0x84) = 0;
        iVar10 = iVar10 + 0x54;
      } while (iVar5 * 0x54 + iVar7 != iVar10);
    }
    goto LAB_00029232;
  }
  if (uVar8 - 4 < 2) {
    if (param_1[9] != 4) goto LAB_00029168;
    uVar6 = param_1[0xb];
    switch(uVar6) {
    case 1:
      param_1[0x1e] = 1;
      goto LAB_00029226;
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
      iVar7 = uVar6 * 4;
      iVar5 = *(int *)(&DAT_00044fc0 + iVar7);
      param_1[0x1e] = iVar5;
      break;
    default:
      goto switchD_00029180_caseD_3;
    case 4:
      goto switchD_00029180_caseD_4;
    case 0x10:
      goto switchD_00029180_caseD_10;
    }
    goto LAB_0002921a;
  }
LAB_000291ce:
  if (param_1[9] < 1) {
LAB_00029168:
    puVar9 = (undefined4 *)*param_1;
    puVar9[5] = 10;
    (*(code *)*puVar9)(param_1);
    uVar8 = param_1[10];
  }
  uVar6 = param_1[0xb];
  switch(uVar6) {
  case 1:
switchD_00029180_caseD_1:
    param_1[0x1e] = 1;
    if ((uVar8 & 0xfffffffd) == 1) {
      iVar5 = param_1[9];
      goto LAB_000292f8;
    }
    if (uVar8 == 2) {
      puVar9 = (undefined4 *)param_1[1];
      puVar3[1] = 0x2594d;
      iVar5 = param_1[0x72];
      puVar4 = (undefined8 *)(*(code *)*puVar9)(param_1,1,0xc00);
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x400000004;
      auVar13._8_8_ = 0x300000002;
      auVar13._0_8_ = 0x100000000;
      *(undefined8 **)(iVar5 + 0x18) = puVar4;
      puVar11 = puVar4;
      do {
        auVar14 = VectorAdd(auVar13,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
        auVar16._8_8_ = 0x4c8b00004c8b;
        auVar16._0_8_ = 0x4c8b00004c8b;
        auVar16 = VectorMultiply(auVar13,auVar16,4);
        auVar15._8_8_ = 0x964600009646;
        auVar15._0_8_ = 0x964600009646;
        auVar15 = VectorMultiply(auVar13,auVar15,4);
        auVar2._8_8_ = 0x1d2f00001d2f;
        auVar2._0_8_ = 0x1d2f00001d2f;
        auVar13 = VectorMultiplyAccumulate(auVar13,auVar2,4,0);
        *puVar11 = auVar16._0_8_;
        puVar11[1] = auVar16._8_8_;
        puVar12 = puVar11 + 2;
        puVar11[0x80] = auVar15._0_8_;
        puVar11[0x81] = auVar15._8_8_;
        puVar11[0x100] = auVar13._0_8_;
        puVar11[0x101] = auVar13._8_8_;
        puVar11 = puVar12;
        auVar13 = auVar14;
      } while (puVar12 != puVar4 + 0x80);
      goto LAB_00029232;
    }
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
    goto switchD_00029180_caseD_2;
  default:
switchD_00029180_caseD_3:
    if (uVar6 == uVar8) {
      param_1[0x1e] = param_1[9];
      puVar3[1] = 0x259d5;
      goto LAB_00029232;
    }
    break;
  case 4:
switchD_00029180_caseD_4:
    param_1[0x1e] = 4;
    if (uVar8 == 5) {
      puVar3[1] = 0x28325;
      FUN_00025278(param_1);
      goto LAB_00029232;
    }
    if (uVar8 == 4) {
      puVar3[1] = 0x259d5;
      goto LAB_00029232;
    }
    break;
  case 0x10:
switchD_00029180_caseD_10:
    param_1[0x1e] = 3;
    if (param_1[0x16] == 0) {
      if (uVar8 == 3) {
        iVar5 = FUN_00040444();
        if (iVar5 == 0) {
          puVar3[1] = 0x283f9;
          FUN_00025278(param_1);
        }
        else {
          puVar3[1] = &LAB_0004057c_1;
        }
        goto LAB_00029232;
      }
      if (uVar8 == 1) {
        puVar3[1] = 0x28d4d;
        goto LAB_00029232;
      }
      if (uVar8 == 2) {
        puVar3[1] = 0x28881;
        goto LAB_00029232;
      }
    }
    else {
      if (uVar8 == 3) {
        puVar3[1] = 0x28605;
        FUN_00025278(param_1);
        goto LAB_00029232;
      }
      if (uVar8 == 1) {
        puVar3[1] = 0x29001;
        goto LAB_00029232;
      }
      if (uVar8 == 2) {
        puVar3[1] = 0x28b89;
        goto LAB_00029232;
      }
    }
  }
  goto LAB_00029226;
switchD_00029180_caseD_2:
  iVar7 = uVar6 * 4;
  iVar5 = *(int *)(&DAT_00044fc0 + iVar7);
  param_1[0x1e] = iVar5;
  if (uVar8 == 3) {
    iVar5 = FUN_00040420();
    if (iVar5 == 0) {
      puVar3[1] = 0x25459;
      FUN_00025278(param_1);
    }
    else {
      puVar3[1] = &LAB_000404f4_1;
    }
    goto LAB_00029232;
  }
LAB_0002921a:
  if (uVar8 == 1) {
    puVar3[1] = 0x26005;
    goto LAB_00029232;
  }
  if (uVar8 == 2) {
    if (((*(int *)(&DAT_00045008 + iVar7) == 0) && (*(int *)(&DAT_00045050 + iVar7) == 1)) &&
       (*(int *)(&DAT_00045098 + iVar7) == 2 && iVar5 == 3)) {
      puVar3[1] = 0x259d5;
    }
    else {
      puVar3[1] = 0x26f7d;
    }
    goto LAB_00029232;
  }
LAB_00029226:
  puVar3 = (undefined4 *)*param_1;
  puVar3[5] = 0x1b;
  (*(code *)*puVar3)(param_1);
LAB_00029232:
  if (param_1[0x15] == 0) {
    param_1[0x1f] = param_1[0x1e];
    return;
  }
  param_1[0x1f] = 1;
  return;
}
