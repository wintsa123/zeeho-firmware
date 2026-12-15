// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007e734、FUN_000204c8、FUN_0008224c、FUN_00082288、FUN_00082290，使用字符串 "CP: CP entering state ALLOWED"，并访问全局量 LAB_0007e6b8，按多分支选择处理路径。
// 名称：FUN_0007e864
// 地址：0x7e864
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e864(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar3;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 *puVar7;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  bool bVar9;
  undefined8 uVar10;

  if (*(char *)((int)param_1 + 0x65) == '\0') {
    FUN_0007e734();
    param_2 = extraout_r1;
  }
  switch(*param_1) {
  case 0:
    FUN_0007e734(param_1);
    return;
  case 1:
    goto LAB_0007e6b8;
  case 2:
    iVar8 = param_1[2];
    if (iVar8 == 1) {
      *(undefined1 *)(param_1 + 1) = 1;
      FUN_000204c8(2,"CP: CP entering state ALLOWED");
      param_1[0x13] = 1;
      *param_1 = 3;
      *(undefined1 *)(param_1 + 0x19) = 1;
      *(undefined1 *)((int)param_1 + 0x4b) = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      *(undefined1 *)((int)param_1 + 5) = 0;
    }
    else {
      if (iVar8 != 2) {
        if (iVar8 != 3) {
          return;
        }
        *(undefined1 *)(param_1 + 1) = 1;
        FUN_000204c8(2,"CP: CP entering state SECURED");
        iVar8 = param_1[0x1e];
        *param_1 = 5;
        *(undefined1 *)(param_1 + 3) = 0;
        *(undefined1 *)((int)param_1 + 0x4b) = *(undefined1 *)(iVar8 + 0x1d);
        *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(iVar8 + 0x1f);
        param_1[0x13] = *(undefined4 *)(iVar8 + 0x24);
        param_1[0x16] = param_1[6];
        param_1[0x17] = param_1[7];
        FUN_0008224c();
        *(undefined1 *)((int)param_1 + 5) = 1;
        param_1[0x18] = param_1[4];
        FUN_00082288(param_1[0x1e]);
        goto LAB_0007e8d0;
      }
      *(undefined1 *)(param_1 + 1) = 1;
      FUN_000204c8(2,"CP: CP entering state AUTHENTICATED");
      *param_1 = 4;
      param_1[0x13] = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
      *(undefined1 *)((int)param_1 + 0x4b) = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      *(undefined1 *)((int)param_1 + 5) = 0;
    }
    FUN_00082290(param_1[0x1e],1);
LAB_0007e8d0:
    FUN_00082198(param_1[0x1e],*(undefined1 *)((int)param_1 + 0x4b));
    FUN_000821d4(param_1[0x1e],*(undefined1 *)(param_1[0x1e] + 0x1e));
    FUN_00082190(param_1[0x1e],param_1[0x13]);
    FUN_00082210(param_1[0x1e],*(undefined1 *)(param_1 + 0x14),param_1[0x15]);
    return;
  case 3:
    bVar9 = param_1[2] == 1;
    break;
  case 4:
    bVar9 = param_1[2] == 2;
    break;
  case 5:
  case 0xc:
    uVar10 = FUN_0007e4e8(param_1);
    param_2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar3 = extraout_r2_02;
    if ((int)uVar10 == 0) {
LAB_0007eac6:
      if (*(char *)(param_1 + 8) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 1) = 1;
      FUN_000204c8(2,"CP: CP entering state RECEIVE");
      *param_1 = 6;
      puVar1 = malloc(0x10);
      param_1[0xf] = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        FUN_000204c8(5,"CP-%s: Out of memory","sm_CP_RECEIVE_Enter");
        return;
      }
      puVar4 = param_1 + 9;
      puVar7 = puVar1;
      do {
        puVar5 = puVar4 + 2;
        uVar2 = puVar4[1];
        *puVar7 = *puVar4;
        puVar7[1] = uVar2;
        puVar7 = puVar7 + 2;
        puVar4 = puVar5;
      } while (puVar5 != param_1 + 0xd);
      *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_1 + 0xd);
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      *(undefined1 *)((int)param_1 + 0x42) = 0;
      FUN_00080ba2(param_1[0x1e],puVar1,*(undefined1 *)(param_1 + 0xd),0,0,param_2,uVar3,unaff_r4,
                   unaff_r5,unaff_r6,unaff_r7,unaff_lr);
      FUN_00080c66(param_1[0x1e],param_1[0xf]);
      FUN_00080f66(param_1[0x1e],param_1[0xf]);
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined1 *)((int)param_1 + 0x36) = 0;
      return;
    }
    goto LAB_0007e6b8;
  case 6:
    if (*(char *)((int)param_1 + 0x35) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_000204c8(2,"CP: CP entering state RECEIVING");
    *(undefined1 *)((int)param_1 + 0x42) = 1;
    *param_1 = 7;
    FUN_00080ba2(param_1[0x1e],param_1[0xf],*(undefined1 *)(param_1 + 0x10),
                 *(undefined1 *)((int)param_1 + 0x41),1);
    param_1[0x1a] = param_1[0x1b];
    FUN_000257a0(&LAB_0007ec26_1,param_1,0);
    FUN_000256e6((uint)param_1[0x1a] / 1000,0,&LAB_0007ec26_1,param_1,0);
    FUN_0007e83e(param_1);
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    *(undefined1 *)((int)param_1 + 0x37) = 0;
    return;
  case 7:
    if (*(char *)(param_1 + 8) == '\0') {
      uVar10 = FUN_0007e4e8(param_1);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar2 = extraout_r2;
      if ((int)uVar10 != 0) goto LAB_0007e9f2;
    }
    else {
LAB_0007e9f2:
      FUN_0007e57c(param_1);
      uVar3 = extraout_r1_00;
      uVar2 = extraout_r2_00;
    }
    if (*(char *)((int)param_1 + 0xd) == '\0') {
      *(undefined1 *)(param_1 + 1) = 1;
      FUN_000204c8(2,"CP: CP entering state READY");
      *param_1 = 8;
      FUN_00080fe8(param_1[0x1e]);
      uVar3 = extraout_r1_01;
      uVar2 = extraout_r2_01;
      if (*(char *)((int)param_1 + 0xd) == '\0') {
        return;
      }
    }
    if ((*(char *)((int)param_1 + 0x36) != '\0') || (*(char *)(param_1 + 0x19) == '\0'))
    goto LAB_0007e5d8;
    uVar6 = param_1[0x1a];
    goto LAB_0007ea34;
  case 8:
    if (*(char *)(param_1 + 8) == '\0') {
      uVar10 = FUN_0007e4e8(param_1);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar2 = extraout_r2_03;
      if ((int)uVar10 != 0) goto LAB_0007eae6;
    }
    else {
LAB_0007eae6:
      FUN_0007e57c(param_1);
      uVar3 = extraout_r1_02;
      uVar2 = extraout_r2_04;
    }
    if (*(char *)((int)param_1 + 0x37) != '\0') goto LAB_0007e5d8;
    uVar6 = (uint)*(byte *)(param_1 + 0x19);
LAB_0007ea34:
    if (uVar6 != 0) {
      return;
    }
LAB_0007e5d8:
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_000204c8(2,"CP: CP entering state TRANSMIT");
    *param_1 = 9;
    *(undefined1 *)(param_1 + 0x19) = 1;
    FUN_00082290(param_1[0x1e],1);
    *(undefined1 *)((int)param_1 + 0x41) = 1;
    FUN_00080ba2(param_1[0x1e],param_1[0xf],*(undefined1 *)(param_1 + 0x10),1,
                 *(undefined1 *)((int)param_1 + 0x42),uVar3,uVar2,unaff_r4,unaff_r5,unaff_lr);
    FUN_00080efc(param_1[0x1e],param_1[0xf]);
    *(undefined2 *)((int)param_1 + 0x36) = 0;
    return;
  case 9:
    if (*(char *)(param_1 + 0xe) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_000204c8(2,"CP: CP entering state TRANSMITTING");
    *param_1 = 10;
    if (*(char *)((int)param_1 + 0x4a) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = param_1[0x1d];
    }
    param_1[0x1c] = uVar3;
    *(undefined1 *)((int)param_1 + 0x49) = 0;
    FUN_00080c04(param_1[0x1e],param_1[0x11],*(undefined1 *)(param_1 + 0x12),0,
                 *(char *)((int)param_1 + 0x4a));
    FUN_00080fe8(param_1[0x1e]);
    FUN_000257a0(&LAB_0007ec2c_1,param_1,0);
    FUN_000256e6((uint)param_1[0x1c] / 1000,0,&LAB_0007ec2c_1,param_1,0);
    *(undefined1 *)(param_1 + 0xe) = 0;
    return;
  case 10:
    if (param_1[0x1c] != 0) {
      uVar10 = FUN_0007e4e8(param_1);
      param_2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        return;
      }
    }
    goto LAB_0007e514;
  case 0xb:
    uVar10 = FUN_0007e4e8(param_1);
    param_2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar3 = extraout_r2_05;
    if ((int)uVar10 == 0) goto LAB_0007eac6;
LAB_0007e514:
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_000204c8(2,"CP: CP entering state RETIRE");
    *param_1 = 0xc;
    if (param_1[0x11] != 0) {
      FUN_00080e08(param_1[0x1e]);
      free((void *)param_1[0x11]);
    }
    param_1[0x11] = param_1[0xf];
    *(undefined1 *)((int)param_1 + 0x49) = *(undefined1 *)((int)param_1 + 0x41);
    *(undefined1 *)((int)param_1 + 0x4a) = *(undefined1 *)((int)param_1 + 0x42);
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_1 + 0x10);
    FUN_00080c04(param_1[0x1e]);
    param_1[0xf] = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined1 *)((int)param_1 + 0x42) = 0;
    FUN_00080ba2(param_1[0x1e],0,0,0,0,param_2,unaff_r4,unaff_lr);
    return;
  default:
    FUN_000204c8(5,"CP: the state machine is not defined");
    return;
  }
  if (bVar9) {
    return;
  }
LAB_0007e6b8:
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_000204c8(2,"CP: CP entering state CHANGE");
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *param_1 = 2;
  FUN_00082290(param_1[0x1e]);
  if (param_1[0xf] != 0) {
    FUN_00080e08(param_1[0x1e]);
  }
  if (param_1[0x11] != 0) {
    FUN_00080e08(param_1[0x1e]);
  }
  free((void *)param_1[0x11]);
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  FUN_00080c04(param_1[0x1e],0,0,0,0);
  free((void *)param_1[0xf]);
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  FUN_00080ba2(param_1[0x1e],0,0,0,0);
  return;
}
