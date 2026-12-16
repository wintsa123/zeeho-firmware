// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6300、FUN_000a6100、FUN_000a6084、FUN_000a60b4、FUN_000a62cc，使用字符串 "DW_FORM_strp out of range"，并访问全局量 LAB_000a640e，按多分支选择处理路径。
// 名称：FUN_000a63f0
// 地址：0xa63f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000a63f0(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 uint param_7,int param_8,undefined4 *param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;

  uVar3 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
LAB_000a640e:
  *param_9 = uVar3;
  param_9[1] = uVar5;
  param_9[2] = uVar6;
  param_9[3] = uVar7;
  if (param_1 < 0x21) {
    if (param_1 != 0) {
      switch(param_1) {
      case 1:
        *param_9 = 1;
        uVar9 = FUN_000a6300(param_2,param_5);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      default:
        goto switchD_000a6426_caseD_2;
      case 3:
        *param_9 = 10;
        uVar4 = FUN_000a6100(param_2);
        uVar2 = *(uint *)(param_2 + 0xc);
        if (uVar4 <= uVar2) goto LAB_000a653c;
        goto LAB_000a651c;
      case 4:
        *param_9 = 10;
        uVar4 = FUN_000a6084(param_2);
        uVar2 = *(uint *)(param_2 + 0xc);
        if (uVar2 < uVar4) goto LAB_000a651c;
        goto LAB_000a653c;
      case 5:
        uVar3 = 2;
        goto LAB_000a658e;
      case 6:
        uVar3 = 2;
        goto LAB_000a6566;
      case 7:
        *param_9 = 2;
        uVar9 = FUN_000a60b4(param_2);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      case 8:
        *param_9 = 4;
        iVar1 = FUN_000a62cc(param_2);
        param_9[2] = iVar1;
        return (uint)(iVar1 != 0);
      case 9:
        uVar3 = 10;
        break;
      case 10:
        *param_9 = 10;
        uVar4 = FUN_000a613c(param_2);
        uVar2 = *(uint *)(param_2 + 0xc);
        if (uVar2 < uVar4) goto LAB_000a651c;
        goto LAB_000a653c;
      case 0xb:
      case 0xc:
        uVar3 = 2;
        goto LAB_000a64de;
      case 0xd:
        *param_9 = 3;
        uVar9 = FUN_000a61fc(param_2);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      case 0xe:
        if (param_3 == 0) {
          uVar4 = FUN_000a6084(param_2);
          uVar8 = (ulonglong)uVar4;
        }
        else {
          uVar8 = FUN_000a60b4();
        }
        if ((int)(uVar8 >> 0x20) == 0 && (uint)uVar8 < param_7) {
          param_9[2] = param_6 + (uint)uVar8;
          *param_9 = 4;
          return 1;
        }
        FUN_000a5d08(param_2,"DW_FORM_strp out of range");
        return 0;
      case 0xf:
        *param_9 = 2;
        uVar9 = FUN_000a615c(param_2);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      case 0x10:
        *param_9 = 6;
        if (param_4 == 2) {
          uVar9 = FUN_000a6300(param_2,param_5);
          *(undefined8 *)(param_9 + 2) = uVar9;
          return 1;
        }
        goto LAB_000a6610;
      case 0x11:
        uVar3 = 5;
LAB_000a64de:
        *param_9 = uVar3;
        uVar3 = FUN_000a613c(param_2);
        param_9[3] = 0;
        param_9[2] = uVar3;
        return 1;
      case 0x12:
        uVar3 = 5;
LAB_000a658e:
        *param_9 = uVar3;
        uVar3 = FUN_000a6100(param_2);
        param_9[3] = 0;
        param_9[2] = uVar3;
        return 1;
      case 0x13:
        uVar3 = 5;
LAB_000a6566:
        *param_9 = uVar3;
        uVar3 = FUN_000a6084(param_2);
        param_9[2] = uVar3;
        param_9[3] = 0;
        return 1;
      case 0x14:
        *param_9 = 5;
        uVar9 = FUN_000a60b4(param_2);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      case 0x15:
        *param_9 = 5;
        uVar9 = FUN_000a615c(param_2);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      case 0x16:
        goto switchD_000a6426_caseD_16;
      case 0x17:
        *param_9 = 8;
LAB_000a6610:
        if (param_3 == 0) {
          uVar4 = FUN_000a6084(param_2);
          uVar8 = (ulonglong)uVar4;
        }
        else {
          uVar8 = FUN_000a60b4();
        }
        *(ulonglong *)(param_9 + 2) = uVar8;
        return 1;
      case 0x18:
        uVar3 = 0xb;
        break;
      case 0x19:
        *param_9 = 2;
        param_9[2] = 1;
        param_9[3] = 0;
        return 1;
      case 0x20:
        *param_9 = 9;
        uVar9 = FUN_000a60b4(param_2);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      }
      *param_9 = uVar3;
      uVar4 = FUN_000a615c(param_2);
      uVar2 = *(uint *)(param_2 + 0xc);
      if (uVar2 < uVar4) {
LAB_000a651c:
        uVar4 = FUN_000a6064(param_2);
        return uVar4;
      }
LAB_000a653c:
      *(uint *)(param_2 + 0xc) = uVar2 - uVar4;
      *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar4;
      return 1;
    }
    goto switchD_000a6426_caseD_2;
  }
  if (param_1 == 0x1f20) {
    if (param_3 == 0) {
      uVar4 = FUN_000a6084(param_2);
      uVar8 = (ulonglong)uVar4;
    }
    else {
      uVar8 = FUN_000a60b4();
    }
    *(ulonglong *)(param_9 + 2) = uVar8;
    if (param_8 != 0) {
      *param_9 = 7;
      return 1;
    }
LAB_000a66f8:
    uVar4 = 1;
    *param_9 = 0;
  }
  else {
    if (param_1 < 0x1f21) {
      if (param_1 - 0x1f01 < 2) {
        *param_9 = 8;
        uVar9 = FUN_000a615c(param_2);
        *(undefined8 *)(param_9 + 2) = uVar9;
        return 1;
      }
    }
    else if (param_1 == 0x1f21) {
      if (param_3 == 0) {
        uVar4 = FUN_000a6084(param_2);
        uVar8 = (ulonglong)uVar4;
      }
      else {
        uVar8 = FUN_000a60b4();
      }
      if (param_8 != 0) {
        if ((int)(uVar8 >> 0x20) == 0 && (uint)uVar8 < *(uint *)(param_8 + 0x38)) {
          iVar1 = *(int *)(param_8 + 0x34);
          *param_9 = 4;
          param_9[2] = (uint)uVar8 + iVar1;
          return 1;
        }
        FUN_000a5d08(param_2,"DW_FORM_GNU_strp_alt out of range");
        return 0;
      }
      goto LAB_000a66f8;
    }
switchD_000a6426_caseD_2:
    uVar4 = 0;
    FUN_000a5d08(param_2,"unrecognized DWARF form");
  }
  return uVar4;
switchD_000a6426_caseD_16:
  param_1 = FUN_000a615c(param_2);
  goto LAB_000a640e;
}
