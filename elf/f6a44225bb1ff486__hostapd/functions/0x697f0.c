// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000337a0、FUN_00033dac、FUN_00068784、FUN_000688d4，使用字符串 "DPP: Continue already established Relay/Contr…"，并访问全局量 LAB_00069824，根据条件分支处理。
// 名称：FUN_000697f0
// 地址：0x697f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000697f0(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6,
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
  socklen_t local_110;
  undefined1 auStack_10c [100];
  sockaddr asStack_a8 [8];

  uVar10 = (uint)*(byte *)(param_3 + 5);
  uVar7 = uVar10 - 0xd & 0xff;
  if (uVar10 - 5 < 2) {
    if (1 < uVar7) goto LAB_00069824;
  }
  else if (1 < uVar7) {
    for (puVar9 = *(undefined4 **)(param_1 + 0x14); puVar9 != (undefined4 *)(param_1 + 0x14);
        puVar9 = (undefined4 *)*puVar9) {
      for (piVar6 = (int *)puVar9[0x14]; piVar6 != puVar9 + 0x14; piVar6 = (int *)*piVar6) {
        iVar1 = memcmp(param_2,piVar6 + 10,6);
        if (iVar1 == 0) {
          FUN_000337a0(2,
                       "DPP: Continue already established Relay/Controller connection for this session"
                      );
          FUN_00033dac(piVar6[0x10]);
          piVar6[0x11] = 0;
          iVar1 = FUN_00068784(param_3,param_4,param_5);
          piVar6[0x10] = iVar1;
          if (iVar1 != 0) {
            if (uVar10 == 0xb) {
              *(byte *)(piVar6 + 0x12) = *(byte *)(piVar6 + 0x12) | 8;
            }
            FUN_000688d4(piVar6);
            return 0;
          }
          goto LAB_0006988e;
        }
      }
    }
LAB_00069824:
    if ((param_8 != (void *)0x0) && (param_1 != 0)) {
      for (puVar9 = *(undefined4 **)(param_1 + 0x14); puVar9 != (undefined4 *)(param_1 + 0x14);
          puVar9 = (undefined4 *)*puVar9) {
        iVar1 = memcmp(param_8,puVar9 + 3,0x20);
        if (iVar1 == 0) {
          if (puVar9 == (undefined4 *)0x0) {
            return 0xffffffff;
          }
          goto LAB_000698da;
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
LAB_000698da:
  FUN_000337a0(2,"DPP: Authentication Request for a configured Controller");
  iVar1 = 0;
  for (piVar6 = (int *)puVar9[0x14]; puVar9 + 0x14 != piVar6; piVar6 = (int *)*piVar6) {
    iVar1 = iVar1 + 1;
  }
  if (0xe < iVar1) {
    FUN_000337a0(2,
                 "DPP: Too many ongoing Relay connections to the Controller - cannot start a new one"
                );
    return 0xffffffff;
  }
  iVar1 = FUN_000687cc(asStack_a8,&local_110,puVar9 + 0xb,0x22cc);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  piVar6 = (int *)FUN_000342d6(0x54);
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
  if (iVar1 < 0) goto LAB_0006998e;
  uVar2 = FUN_00034404(puVar9 + 0xb,auStack_10c,100);
  FUN_000337a0(2,"DPP: TCP relay socket %d connection to %s",iVar1,uVar2);
  iVar1 = fcntl(piVar6[9],4,0x800);
  if (iVar1 == 0) {
    iVar1 = connect(piVar6[9],asStack_a8,local_110);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0x73) {
        pcVar4 = strerror(*piVar3);
        pcVar5 = "DPP: Failed to connect: %s";
        goto LAB_00069988;
      }
    }
    iVar1 = FUN_00032390(piVar6[9],1,0x68c01,piVar6,0);
    if (-1 < iVar1) {
      *(byte *)(piVar6 + 0x12) = *(byte *)(piVar6 + 0x12) | 2;
      FUN_00032538(0x6862d,piVar6,0);
      FUN_0003247e(0x14,0,0x6862d,piVar6,0);
      iVar1 = puVar9[0x14];
      *piVar6 = iVar1;
      piVar6[1] = (int)(puVar9 + 0x14);
      *(int **)(iVar1 + 4) = piVar6;
      puVar9[0x14] = piVar6;
      iVar1 = FUN_00068784(param_3,param_4,param_5);
      piVar6[0x10] = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
LAB_0006988e:
      FUN_0006861c(piVar6);
      return 0xffffffff;
    }
  }
  else {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar5 = "DPP: fnctl(O_NONBLOCK) failed: %s";
LAB_00069988:
    FUN_000337a0(2,pcVar5,pcVar4);
  }
LAB_0006998e:
  FUN_00068596(piVar6);
  return 0xffffffff;
}
