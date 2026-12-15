// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004d66c、FUN_00020a34、memset、FUN_0004aa64、FUN_000545a2，使用字符串 "Failed to initialize P2P random MAC address."，并访问全局量 LAB_00048ad8_1，根据条件分支处理。
// 名称：FUN_0004d774
// 地址：0x4d774
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d774(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined2 local_948;
  undefined1 local_946;
  undefined1 local_945;
  undefined1 local_944;
  undefined1 local_943;
  undefined2 local_942;
  undefined1 local_940;
  undefined1 auStack_93c [1024];
  undefined1 auStack_53c [1024];
  int local_13c;
  int local_138;
  undefined1 local_134;
  undefined4 local_133;
  undefined4 local_12f;
  undefined1 auStack_12b [43];
  int local_100;
  undefined4 local_fc;
  undefined2 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0 [4];
  undefined2 local_d0;
  uint local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [24];
  size_t local_a8;
  int local_a4;
  int local_a0;
  int *local_9c;
  undefined1 *local_98;
  undefined4 local_94;
  undefined1 *local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined1 *local_1c;

  if (*(int *)(param_2[0x33] + 0x270) == 0) {
    uVar9 = 0;
    if (((param_2[0xb8] & 0x800U) != 0) && (*(int *)(param_1 + 0x60) == 0)) {
      iVar1 = FUN_0004d66c(param_2);
      if (iVar1 < 0) {
        FUN_00020a34(param_2,5,"Failed to initialize P2P random MAC address.");
      }
      else {
        memset(&local_948,0,0x930);
        local_98 = &LAB_00048ad8_1;
        local_94 = 0x4a47f;
        local_8c = 0x49ed5;
        local_88 = &LAB_00049b74_1;
        local_68 = &LAB_0004c2d8_1;
        local_6c = 0x49e0d;
        local_78 = 0x49c21;
        local_74 = 0x49be9;
        local_70 = &LAB_00049bb0_1;
        local_84 = 0x4b4f5;
        local_80 = 0x4b6ed;
        local_90 = &LAB_0004b630_1;
        local_64 = 0x533c9;
        local_60 = 0x52f1d;
        local_5c = 0x4c7a9;
        local_58 = 0x4c679;
        local_54 = 0x51ba9;
        local_50 = 0x4bc1d;
        local_4c = 0x5131d;
        local_48 = 0x5003f;
        local_7c = 0x49089;
        local_44 = &LAB_0004d554_1;
        local_40 = 0x4adbd;
        local_3c = &LAB_00048914_1;
        local_38 = &LAB_0004f5dc_1;
        local_34 = &LAB_0004ffd4_1;
        local_30 = 0x4a0bd;
        local_2c = 0x4feed;
        local_28 = 0x4f6ab;
        local_24 = &LAB_0004e188_1;
        local_20 = 0x4b981;
        local_1c = &LAB_00048932_1;
        iVar1 = *param_2;
        local_134 = *(int *)(param_2[0x33] + 0x10c) != 0;
        *(int *)(iVar1 + 0x70) = param_2[0x11];
        *(short *)(iVar1 + 0x74) = (short)param_2[0x12];
        local_fc = *(undefined4 *)(*param_2 + 0x70);
        local_f8 = *(undefined2 *)(*param_2 + 0x74);
        iVar1 = param_2[0x33];
        local_f4 = *(undefined4 *)(iVar1 + 0x74);
        local_f0 = *(undefined4 *)(iVar1 + 0x78);
        local_ec = *(undefined4 *)(iVar1 + 0x7c);
        local_e8 = *(undefined4 *)(iVar1 + 0x80);
        local_e4 = *(undefined4 *)(iVar1 + 0x84);
        iVar1 = param_2[0xce];
        local_9c = param_2;
        if (iVar1 != 0) {
          puVar10 = local_e0;
          puVar5 = (undefined4 *)(iVar1 + 0x10);
          do {
            puVar6 = puVar5 + 2;
            uVar9 = puVar5[1];
            *puVar10 = *puVar5;
            puVar10[1] = uVar9;
            puVar10 = puVar10 + 2;
            puVar5 = puVar6;
          } while (puVar6 != (undefined4 *)(iVar1 + 0x20));
          local_d0 = *(undefined2 *)(iVar1 + 0xe0);
        }
        iVar1 = FUN_0004aa64(param_2,auStack_93c,auStack_53c,local_134);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_2[0x33] + 0xd0);
          if ((iVar1 == 0) || (iVar7 = *(int *)(param_2[0x33] + 0xd4), iVar7 == 0)) {
            iVar1 = FUN_000545a2(&local_948,&local_945,&local_944,param_1 + 0xa8,param_1 + 0xa0);
            if (iVar1 != 0) {
              FUN_000204c8(3,"P2P: No social channels supported by the driver - do not enable P2P");
              return 0;
            }
            local_943 = 0;
          }
          else {
            local_944 = (undefined1)iVar7;
            local_945 = (undefined1)iVar1;
            local_943 = 1;
          }
          FUN_000204c8(2,"P2P: Own listen channel: %d:%d",local_945,local_944);
          uVar3 = *(uint *)(param_2[0x33] + 0xd8);
          if ((uVar3 == 0) || (uVar8 = *(uint *)(param_2[0x33] + 0xdc), uVar8 == 0)) {
            iVar1 = FUN_000545a2(&local_948,&local_942,(int)&local_942 + 1,0,0);
            if (iVar1 != 0) {
              FUN_000204c8(3,"P2P: Failed to select random social channel as operation channel");
              local_942 = 0;
            }
            uVar4 = (uint)(byte)local_942;
            local_940 = 0;
            pcVar2 = "P2P: Random operating channel: %d:%d";
            uVar8 = (uint)local_942._1_1_;
          }
          else {
            local_940 = 1;
            pcVar2 = "P2P: Configured operating channel: %d:%d";
            uVar4 = uVar3 & 0xff;
            local_942 = CONCAT11((char)uVar8,(char)uVar3);
            uVar8 = uVar8 & 0xff;
          }
          FUN_000204c8(2,pcVar2,uVar4,uVar8);
          iVar1 = param_2[0x33];
          if (*(int *)(iVar1 + 0xf4) != 0) {
            if (*(int *)(iVar1 + 0xf0) != 0) {
              local_13c = *(int *)(iVar1 + 0xf0);
              local_138 = *(int *)(iVar1 + 0xf4);
            }
          }
          if ((*(char *)(iVar1 + 0x98) == '\0') || (*(char *)(iVar1 + 0x99) == '\0')) {
            local_948 = 0x5858;
          }
          else {
            local_948 = *(undefined2 *)(iVar1 + 0x98);
          }
          local_946 = 4;
          local_133 = *(undefined4 *)(iVar1 + 0x88);
          local_12f = *(undefined4 *)(iVar1 + 0x8c);
          local_100 = *(int *)(iVar1 + 0xcc);
          memcpy(auStack_12b,(void *)(iVar1 + 0xa4),local_100 << 3);
          pcVar2 = *(char **)(iVar1 + 0xe4);
          local_cc = (uint)param_2[0xb8] >> 9 & 1;
          local_c8 = 100;
          if (pcVar2 != (char *)0x0) {
            local_a8 = strlen(pcVar2);
            if (0x17 < local_a8) {
              local_a8 = 0x17;
            }
            memcpy(auStack_c0,pcVar2,local_a8);
          }
          local_c4 = *(undefined4 *)(iVar1 + 0xec);
          local_a4 = param_2[0xc9];
          local_a0 = *(int *)(iVar1 + 0x144);
          if (0x37 < local_a0 - 8U) {
            local_a0 = 8;
          }
          iVar1 = FUN_00056aa0(&local_948);
          *(int *)(param_1 + 0x60) = iVar1;
          if (iVar1 != 0) {
            iVar1 = 0;
            *(int **)(param_1 + 100) = param_2;
            do {
              if (*(int *)(param_2[0x33] + iVar1 * 4 + 0x114) != 0) {
                FUN_00054070(*(undefined4 *)(param_1 + 0x60));
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 != 10);
            FUN_000579e0(*(undefined4 *)(param_1 + 0x60),param_2[0x33] + 0xf8);
            return 0;
          }
        }
        else {
          FUN_000204c8(5,"P2P: Failed to configure supported channel list");
        }
      }
      uVar9 = 0xffffffff;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}
