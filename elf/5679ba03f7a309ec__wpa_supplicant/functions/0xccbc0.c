// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00024f92、FUN_000c8dc0、FUN_0001e010、FUN_0001e002，使用字符串 "UNKNOWN"，并访问全局量 DAT_0014fb54，根据条件分支处理。
// 名称：FUN_000ccbc0
// 地址：0xccbc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ccbc0(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStack_30 [12];

  uVar9 = *(uint *)(param_1 + 0x1c0);
  if (uVar9 < 10) {
    pcVar5 = *(char **)(&DAT_0014fb54 + uVar9 * 4);
  }
  else {
    pcVar5 = "UNKNOWN";
  }
  if (param_2 < 10) {
    pcVar3 = *(char **)(&DAT_0014fb54 + param_2 * 4);
  }
  else {
    pcVar3 = "UNKNOWN";
  }
  FUN_00020a34(param_1,2,"State: %s -> %s",pcVar5,pcVar3);
  if (param_2 == 9) {
    if ((*(int *)(param_1 + 0x24) != 0) || (*(int *)(param_1 + 0x28) != 0)) {
      FUN_00024f92(auStack_30);
      FUN_000c8dc0(auStack_30,param_1 + 0x24,param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0001e010(param_1);
      FUN_0001e002(param_1);
      FUN_0001e004(param_1);
    }
    FUN_000cac80(param_1);
LAB_000ccc36:
    *(undefined4 *)(param_1 + 0x268) = 0;
  }
  else if (param_2 == 0) {
    if ((*(int *)(param_1 + 0x24) != 0) || (*(int *)(param_1 + 0x28) != 0)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      FUN_0001e004(param_1);
    }
  }
  else if (param_2 == 1) goto LAB_000ccc36;
  if ((((*(int *)(*(int *)(param_1 + 0xcc) + 0x278) == 0) ||
       (iVar6 = *(int *)(param_1 + 0xf4), iVar6 == 0)) || (*(int *)(iVar6 + 0x230) != 0)) ||
     (*(int *)(iVar6 + 0x2b8) == 0)) {
LAB_000ccdc6:
    if (param_2 != 3) goto LAB_000cccc6;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xc54);
    if (param_2 != 9) {
      if ((bVar1 & 0x10) != 0) {
        FUN_00020a34(param_1,2,"P2P: Disable CLI Probe Request RX reporting",bVar1 & 0x10,pcVar3);
        *(byte *)(param_1 + 0xc54) = *(byte *)(param_1 + 0xc54) & 0xef;
        pcVar7 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x124);
        if (pcVar7 != (code *)0x0) {
          (*pcVar7)(*(undefined4 *)(param_1 + 0x128),0);
        }
      }
      goto LAB_000ccdc6;
    }
    if ((bVar1 & 0x10) == 0) {
      FUN_00020a34(param_1,2,"P2P: Enable CLI Probe Request RX reporting",bVar1 & 0x10,pcVar3);
      pcVar7 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x124);
      if (pcVar7 == (code *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (*pcVar7)(*(undefined4 *)(param_1 + 0x128),1);
      }
      *(byte *)(param_1 + 0xc54) = *(byte *)(param_1 + 0xc54) & 0xef | (byte)((~uVar2 >> 0x1f) << 4)
      ;
    }
LAB_000cccc6:
    iVar6 = FUN_000d5958(param_1,0);
    if (param_2 == 9) {
      if (*(int *)(param_1 + 0x1d4) != 0) {
        iVar10 = *(int *)(param_1 + 0xf4);
        if ((*(uint *)(param_1 + 0x2e0) & 0x20) == 0) {
          uVar2 = *(uint *)(param_1 + 0x388);
        }
        else {
          uVar2 = *(uint *)(param_1 + 0x9b8);
        }
        bVar11 = (uVar2 & 0x60) != 0;
        if (bVar11) {
          iVar6 = 1;
        }
        if (!bVar11) {
          iVar6 = 0;
        }
        if (iVar10 == 0) {
          puVar4 = &DAT_00157976;
          uVar8 = 0xffffffff;
        }
        else {
          puVar4 = *(undefined **)(iVar10 + 0x240);
          uVar8 = *(undefined4 *)(iVar10 + 8);
          if (puVar4 == (undefined *)0x0) {
            puVar4 = &DAT_00157976;
          }
        }
        pcVar5 = " FILS_HLP_SENT";
        if (iVar6 == 0) {
          pcVar5 = "";
        }
        FUN_00020a34(param_1,3,
                     "CTRL-EVENT-CONNECTED - Connection to %02x:%02x:%02x:%02x:%02x:%02x completed [id=%d id_str=%s%s]"
                     ,*(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),
                     *(undefined1 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xdf),
                     *(undefined1 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe1),uVar8,puVar4,
                     pcVar5);
        FUN_000ccb84(param_1,iVar10,1);
        *(undefined4 *)(param_1 + 0x220) = 0;
        *(undefined4 *)(param_1 + 0x1d4) = 0;
        pcVar7 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x4c);
        if (pcVar7 != (code *)0x0) {
          (*pcVar7)(*(undefined4 *)(param_1 + 0x128),1);
        }
        *(undefined4 *)(param_1 + 0xcf0) = 0;
        *(undefined4 *)(param_1 + 0xcf4) = 0;
        FUN_0004e880(param_1);
        uVar8 = 1;
LAB_000ccd8e:
        FUN_000c2cfc(param_1,uVar8);
      }
    }
    else if ((param_2 == 0) || (param_2 - 5 < 2)) {
      *(undefined4 *)(param_1 + 0x1d4) = 1;
      pcVar7 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x4c);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(*(undefined4 *)(param_1 + 0x128),0);
      }
      uVar8 = 0;
      goto LAB_000ccd8e;
    }
  }
  *(uint *)(param_1 + 0x1c0) = param_2;
  if (param_2 == 9) {
    if (*(int *)(param_1 + 0xf4) == *(int *)(param_1 + 0xcc8)) goto LAB_000ccdf8;
    FUN_000cb9dc(param_1);
LAB_000ccde6:
    if ((uVar9 < 6) || (5 < *(uint *)(param_1 + 0x1c0))) goto LAB_000ccdf8;
  }
  else {
    if (5 < param_2) goto LAB_000ccdf8;
    if (*(int *)(param_1 + 0xcc8) != 0) {
      FUN_000c5d38(param_1);
      *(undefined4 *)(param_1 + 0xcc8) = 0;
      goto LAB_000ccde6;
    }
    if (uVar9 < 6) goto LAB_000ccdf8;
  }
  FUN_00024658(param_1);
LAB_000ccdf8:
  if (*(uint *)(param_1 + 0x1c0) != uVar9) {
    FUN_0001df6c(param_1,*(uint *)(param_1 + 0x1c0),uVar9);
    FUN_00052544(param_1);
    if (((*(int *)(param_1 + 0x1c0) == 9) || (uVar9 == 9)) &&
       (FUN_0001e010(param_1), *(int *)(param_1 + 0x1c0) == 9)) {
      FUN_0003a5d8(param_1);
    }
  }
  return;
}
