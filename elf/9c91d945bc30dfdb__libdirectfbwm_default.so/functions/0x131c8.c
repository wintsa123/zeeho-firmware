// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、dfb_gfxcard_blit，使用字符串 "dfb_region_from_rotated"，并访问全局量 LAB_00013202，根据条件分支处理。
// 名称：FUN_000131c8
// 地址：0x131c8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_000131c8(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 0xb4) {
    iVar9 = param_3[2];
    iVar8 = param_3[3];
    iVar2 = *param_3;
    iVar4 = param_3[1];
    iVar6 = (*(int *)(param_1 + 0x14) - iVar9) + -1;
    iVar5 = (*(int *)(param_1 + 0x18) - iVar8) + -1;
    goto LAB_00013202;
  }
  if (iVar6 < 0xb5) {
    if (iVar6 != 0) {
      if (iVar6 == 0x5a) {
        iVar4 = param_3[1];
        iVar9 = param_3[2];
        iVar2 = *param_3;
        iVar8 = param_3[3];
        iVar6 = iVar4;
        iVar5 = (*(int *)(param_1 + 0x14) - iVar9) + -1;
        goto LAB_00013202;
      }
      goto LAB_00013300;
    }
  }
  else {
    if (iVar6 == 0x10e) {
      iVar8 = param_3[3];
      iVar2 = *param_3;
      iVar4 = param_3[1];
      iVar9 = param_3[2];
      iVar6 = (*(int *)(param_1 + 0x18) - iVar8) + -1;
      iVar5 = iVar2;
      goto LAB_00013202;
    }
LAB_00013300:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                          "invalid rotation %d",iVar6);
    }
  }
  iVar2 = *param_3;
  iVar4 = param_3[1];
  iVar9 = param_3[2];
  iVar8 = param_3[3];
  iVar6 = iVar2;
  iVar5 = iVar4;
LAB_00013202:
  local_20 = (iVar9 - iVar2) + 1;
  local_1c = (iVar8 - iVar4) + 1;
  local_28 = (iVar2 - *(int *)(param_1 + 0x38)) + *(int *)(param_1 + 0x48);
  cVar1 = *(char *)(param_1 + 0x54);
  iStack_24 = (iVar4 - *(int *)(param_1 + 0x3c)) + *(int *)(param_1 + 0x4c);
  if (cVar1 == -1) {
    uVar7 = *(uint *)(param_2 + 0x2c);
    uVar3 = 1;
  }
  else {
    uVar3 = 3;
    uVar7 = *(uint *)(param_2 + 0x2c);
    if (*(char *)(param_2 + 0x4c) != cVar1) {
      *(char *)(param_2 + 0x4c) = cVar1;
      uVar7 = uVar7 | 8;
      *(uint *)(param_2 + 0x2c) = uVar7;
    }
  }
  if (*(int *)(*(int *)(param_2 + 100) + 0xd8) << 0xf < 0) {
    if (*(int *)(param_2 + 0x54) != 2) {
      uVar7 = uVar7 | 0x10;
      *(uint *)(param_2 + 0x2c) = uVar7;
      *(undefined4 *)(param_2 + 0x54) = 2;
    }
    iVar2 = *(int *)(param_1 + 0x50);
    if (*(int *)(iVar2 + 0xe0) << 0x13 < 0) {
      if ((int)(uVar3 << 0x1e) < 0) {
        uVar3 = uVar3 | 0x200;
      }
    }
    else {
      uVar3 = uVar3 | 0x20;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x50);
    if (*(int *)(iVar2 + 0xe0) << 0x13 < 0) {
      if ((int)(uVar3 << 0x1e) < 0) {
        uVar3 = uVar3 | 0x200;
      }
      if (*(int *)(param_2 + 0x54) != 2) {
        uVar7 = uVar7 | 0x10;
        *(uint *)(param_2 + 0x2c) = uVar7;
        *(undefined4 *)(param_2 + 0x54) = 2;
      }
    }
    else if (*(int *)(param_2 + 0x54) != 5) {
      uVar7 = uVar7 | 0x10;
      *(uint *)(param_2 + 0x2c) = uVar7;
      *(undefined4 *)(param_2 + 0x54) = 5;
    }
  }
  uVar3 = uVar3 | *(uint *)(param_1 + 0x28);
  *(int *)(param_2 + 0x68) = iVar2;
  if (uVar3 != *(uint *)(param_2 + 0x38)) {
    *(uint *)(param_2 + 0x38) = uVar3;
    uVar7 = uVar7 | 2;
  }
  *(uint *)(param_2 + 0x2c) = uVar7 | 0x200;
  dfb_gfxcard_blit(&local_28,iVar6,iVar5,param_2);
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | 0x200;
  return;
}
