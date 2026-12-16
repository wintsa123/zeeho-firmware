// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00020e90、FUN_00060e6e、FUN_00060da8、FUN_00020f7a，使用字符串 "WFD: WFD Session Info: %u descriptors"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000610fe
// 地址：0x610fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000610fe(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  undefined4 local_30;
  undefined2 local_2c;

  FUN_00020f40(param_1[7]);
  if ((*(int *)(*param_1 + 0x634) == 0) ||
     (iVar2 = FUN_00020e90(*(int *)(*(int *)(*param_1 + 0x634) + 4) + param_1[3] * 0x18 + 100),
     iVar2 == 0)) {
    iVar11 = 0;
  }
  else {
    if (*(int *)(*param_1 + 0x64c) != 0) {
      FUN_00060e6e();
    }
    if (*(int *)(*param_1 + 0x658) != 0) {
      FUN_00060e6e(iVar2);
    }
    if (*(int *)(*param_1 + 0x650) != 0) {
      FUN_00060e6e(iVar2);
    }
    if (*(int *)(*param_1 + 0x654) != 0) {
      FUN_00060e6e(iVar2);
    }
    FUN_00060da8(iVar2,9);
    iVar11 = 0;
    puVar5 = (undefined1 *)FUN_00020f7a(iVar2,2);
    for (piVar14 = (int *)param_1[2]; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      iVar4 = piVar14[5];
      if (iVar4 != 0) {
        local_30 = 0;
        pcVar12 = (char *)0x0;
        local_2c = 0;
        pcVar17 = (char *)0x0;
        pcVar10 = (char *)0x0;
        pcVar6 = *(char **)(iVar4 + 8);
        pcVar8 = pcVar6;
        while (2 < (int)(pcVar6 + (*(int *)(iVar4 + 4) - (int)pcVar8))) {
          pcVar7 = pcVar8 + 3;
          cVar1 = *pcVar8;
          uVar13 = (uint)CONCAT11(pcVar8[1],pcVar8[2]);
          if ((int)(pcVar6 + (*(int *)(iVar4 + 4) - (int)pcVar7)) < (int)uVar13) break;
          if (cVar1 == '\x01') {
            if (5 < uVar13) {
              pcVar10 = pcVar7;
            }
          }
          else if (cVar1 == '\x06') {
            if (6 < uVar13) {
              pcVar12 = pcVar7;
            }
          }
          else if ((cVar1 == '\0') && (5 < uVar13)) {
            pcVar17 = pcVar7;
          }
          pcVar8 = pcVar7 + uVar13;
        }
        if (pcVar17 != (char *)0x0) {
          FUN_00060da8(iVar2,0x17);
          FUN_00060e68(iVar2,(int)piVar14 + 10,6);
          if (pcVar10 == (char *)0x0) {
            FUN_00060e50(iVar2,&local_30,6);
          }
          else {
            FUN_00060e68(iVar2,pcVar10);
          }
          FUN_00060e68(iVar2,pcVar17,2);
          FUN_00060e68(iVar2,pcVar17 + 4,2);
          if (pcVar12 == (char *)0x0) {
            FUN_00060da8(iVar2,0);
            FUN_00060e50(iVar2,&local_30,6);
          }
          else {
            FUN_00060e68(iVar2,pcVar12,7);
          }
          iVar11 = iVar11 + 1;
        }
      }
    }
    if (iVar11 == 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -3;
    }
    else {
      iVar4 = FUN_00020f7a(iVar2,0);
      iVar4 = (iVar4 - (int)puVar5) + -2;
      puVar5[1] = (char)iVar4;
      *puVar5 = (char)((uint)iVar4 >> 8);
      FUN_00054846(*param_1,"WFD: WFD Session Info: %u descriptors",iVar11);
    }
    iVar11 = FUN_00061006(iVar2);
    FUN_00020f40(iVar2);
  }
  param_1[7] = iVar11;
  iVar2 = FUN_00020e90(500);
  if (iVar2 != 0) {
    FUN_00060db6(param_1,iVar2);
    if (param_1[6] != 0) {
      FUN_00060f6c(iVar2);
    }
    FUN_0005aba8(iVar2,*param_1,0);
    if (param_1[2] != 0) {
      FUN_00061072(param_1,iVar2,0xffffffff);
    }
    iVar11 = FUN_00020e90(*(int *)(iVar2 + 4) + 100);
    if (iVar11 != 0) {
      uVar13 = *(uint *)(iVar2 + 8);
      uVar16 = uVar13 + *(int *)(iVar2 + 4);
      for (; uVar13 < uVar16; uVar13 = uVar13 + uVar15) {
        uVar15 = uVar16 - uVar13;
        if (0xfa < uVar15) {
          uVar15 = 0xfb;
        }
        FUN_00060da8(iVar11,0xdd);
        FUN_00060da8(iVar11,uVar15 + 4 & 0xff);
        puVar5 = (undefined1 *)FUN_00020f7a(iVar11,4);
        puVar5[1] = 0x6f;
        *puVar5 = 0x50;
        puVar5[2] = 0x9a;
        puVar5[3] = 9;
        FUN_00060e68(iVar11,uVar13,uVar15);
      }
    }
    FUN_00020f40(iVar2);
    if ((*(int *)(*param_1 + 0x660) != 0) && (*(int *)(*(int *)(*param_1 + 0x660) + 8) != 0)) {
      uVar3 = FUN_00020fc0();
      iVar11 = FUN_00021006(uVar3,iVar11);
    }
    if (param_1[7] != 0) {
      uVar3 = FUN_00020fc0();
      iVar11 = FUN_00021006(uVar3,iVar11);
    }
    if (iVar11 != 0) {
      FUN_00020888(1,"P2P: Update GO Probe Response P2P IE",*(undefined4 *)(iVar11 + 8),
                   *(undefined4 *)(iVar11 + 4));
      iVar2 = 0;
      if (param_1[5] != 0) {
        iVar4 = *(int *)(*param_1 + 0x62c);
        iVar2 = 0;
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 4);
        }
        iVar4 = *(int *)(*param_1 + 0x660);
        if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0xc), iVar4 != 0)) {
          iVar2 = iVar2 + *(int *)(iVar4 + 4);
        }
        iVar2 = FUN_00020e90(iVar2 + 0x101);
        if (iVar2 == 0) {
          uVar3 = 0;
          uVar9 = 0;
        }
        else {
          if (*(int *)(*param_1 + 0x62c) != 0) {
            FUN_00060e6e();
          }
          if ((*(int *)(*param_1 + 0x660) != 0) && (*(int *)(*(int *)(*param_1 + 0x660) + 0xc) != 0)
             ) {
            FUN_00060e6e(iVar2);
          }
          uVar3 = FUN_0005a760(iVar2);
          FUN_00060db6(param_1,iVar2);
          FUN_0005ac98(iVar2,*(int *)*param_1 + 0x84c);
          if (param_1[6] != 0) {
            FUN_00060f6c(iVar2);
          }
          FUN_0005a79c(iVar2,uVar3);
          param_1[5] = 0;
          uVar9 = *(undefined4 *)(iVar2 + 4);
          uVar3 = *(undefined4 *)(iVar2 + 8);
        }
        FUN_00020888(1,"P2P: Update GO Beacon P2P IE",uVar3,uVar9);
      }
      (**(code **)(param_1[1] + 0x40))(*(undefined4 *)(param_1[1] + 0x3c),iVar2,iVar11);
    }
  }
  return;
}
