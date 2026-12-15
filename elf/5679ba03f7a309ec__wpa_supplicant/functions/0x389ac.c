// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8、FUN_00020f40、FUN_000379c8、FUN_00037a90，使用字符串 "DPP: Continue already established Relay/Contr…"，并访问全局量 LAB_000389e0，根据条件分支处理。
// 名称：FUN_000389ac
// 地址：0x389ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000389ac(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6,
            undefined4 param_7,void *param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 auStack_10c [100];
  sockaddr local_a8 [8];

  uVar10 = (uint)*(byte *)(param_3 + 5);
  uVar7 = uVar10 - 0xd & 0xff;
  if (uVar10 - 5 < 2) {
    if (1 < uVar7) goto LAB_000389e0;
  }
  else if (1 < uVar7) {
    for (puVar9 = *(undefined4 **)(param_1 + 0x14); puVar9 != (undefined4 *)(param_1 + 0x14);
        puVar9 = (undefined4 *)*puVar9) {
      for (piVar6 = (int *)puVar9[0x14]; piVar6 != puVar9 + 0x14; piVar6 = (int *)*piVar6) {
        iVar1 = memcmp(param_2,piVar6 + 10,6);
        if (iVar1 == 0) {
          FUN_000204c8(2,
                       "DPP: Continue already established Relay/Controller connection for this session"
                      );
          FUN_00020f40(piVar6[0x10]);
          piVar6[0x11] = 0;
          iVar1 = FUN_000379c8(param_3,param_4,param_5);
          piVar6[0x10] = iVar1;
          if (iVar1 != 0) {
            if (uVar10 == 0xb) {
              *(byte *)(piVar6 + 0x12) = *(byte *)(piVar6 + 0x12) | 8;
            }
            FUN_00037a90(piVar6);
            return 0;
          }
          goto LAB_00038a4a;
        }
      }
    }
LAB_000389e0:
    if ((param_8 != (void *)0x0) && (param_1 != 0)) {
      for (puVar9 = *(undefined4 **)(param_1 + 0x14); puVar9 != (undefined4 *)(param_1 + 0x14);
          puVar9 = (undefined4 *)*puVar9) {
        iVar1 = memcmp(param_8,puVar9 + 3,0x20);
        if (iVar1 == 0) {
          if (puVar9 == (undefined4 *)0x0) {
            return 0xffffffff;
          }
          goto LAB_00038a96;
        }
      }
    }
    return 0xffffffff;
  }
  if (param_1 == 0) {
    return 0xffffffff;
  }
  puVar9 = *(undefined4 **)(param_1 + 0x14);
  while( true ) {
    if (puVar9 == (undefined4 *)(param_1 + 0x14)) {
      return 0xffffffff;
    }
    if (param_9 == puVar9[0x11]) break;
    puVar9 = (undefined4 *)*puVar9;
  }
LAB_00038a96:
  FUN_000204c8(2,"DPP: Authentication Request for a configured Controller");
  iVar1 = 0;
  for (piVar6 = (int *)puVar9[0x14]; puVar9 + 0x14 != piVar6; piVar6 = (int *)*piVar6) {
    iVar1 = iVar1 + 1;
  }
  if (0xe < iVar1) {
    FUN_000204c8(2,
                 "DPP: Too many ongoing Relay connections to the Controller - cannot start a new one"
                );
    return 0xffffffff;
  }
  if (puVar9[0xb] != 2) {
    return 0xffffffff;
  }
  local_a8[0].sa_data._2_4_ = puVar9[0xc];
  local_a8[0].sa_data[6] = '\0';
  local_a8[0].sa_data[7] = '\0';
  local_a8[0].sa_data[8] = '\0';
  local_a8[0].sa_data[9] = '\0';
  local_a8[0].sa_data[10] = '\0';
  local_a8[0].sa_data[0xb] = '\0';
  local_a8[0].sa_data[0xc] = '\0';
  local_a8[0].sa_data[0xd] = '\0';
  local_a8[0].sa_family = 2;
  local_a8[0].sa_data[0] = '\"';
  local_a8[0].sa_data[1] = -0x34;
  piVar6 = (int *)FUN_000252ba(0x54);
  if (piVar6 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar8 = puVar9[2];
  iVar1 = puVar9[0x10];
  piVar6[3] = (int)puVar9;
  piVar6[4] = iVar8;
  iVar8 = *(int *)(iVar8 + 0x28);
  piVar6[6] = iVar1;
  piVar6[7] = iVar8;
  piVar6[10] = *param_2;
  *(short *)(piVar6 + 0xb) = (short)param_2[1];
  piVar6[0xc] = param_6;
  iVar1 = socket(2,1,0);
  piVar6[9] = iVar1;
  if (iVar1 < 0) goto LAB_00038b50;
  uVar2 = FUN_000211c4(puVar9 + 0xb,auStack_10c,100);
  FUN_000204c8(2,"DPP: TCP relay socket %d connection to %s",iVar1,uVar2);
  iVar1 = fcntl(piVar6[9],4,0x800);
  if (iVar1 == 0) {
    iVar1 = connect(piVar6[9],local_a8,0x10);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0x73) {
        pcVar4 = strerror(*piVar3);
        pcVar5 = "DPP: Failed to connect: %s";
        goto LAB_00038b4a;
      }
    }
    iVar1 = FUN_000255f8(piVar6[9],1,0x37dbd,piVar6,0);
    if (-1 < iVar1) {
      *(byte *)(piVar6 + 0x12) = *(byte *)(piVar6 + 0x12) | 2;
      FUN_000257a0(0x37871,piVar6,0);
      FUN_000256e6(0x14,0,0x37871,piVar6,0);
      iVar1 = puVar9[0x14];
      *piVar6 = iVar1;
      piVar6[1] = (int)(puVar9 + 0x14);
      *(int **)(iVar1 + 4) = piVar6;
      puVar9[0x14] = piVar6;
      iVar1 = FUN_000379c8(param_3,param_4,param_5);
      piVar6[0x10] = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
LAB_00038a4a:
      FUN_00037860(piVar6);
      return 0xffffffff;
    }
  }
  else {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar5 = "DPP: fnctl(O_NONBLOCK) failed: %s";
LAB_00038b4a:
    FUN_000204c8(2,pcVar5,pcVar4);
  }
LAB_00038b50:
  FUN_000377da(piVar6);
  return 0xffffffff;
}
