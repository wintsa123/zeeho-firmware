// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252c2、FUN_00091624、FUN_00087198、mask，使用字符串 "phy: %s"，并访问全局量 LAB_000888e6，根据条件分支处理。
// 名称：FUN_00088814
// 地址：0x88814
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00088814(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  byte *pbVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar13;
  byte *pbVar12;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  undefined2 local_2c;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0xffffffff;
  }
  iVar15 = **(int **)(param_1 + 0x28);
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfb;
  if ((((*(char *)(param_1 + 0x10) == '\0') && (*(int *)(iVar15 + 0x51c) != 0)) &&
      (*(int *)(iVar15 + 0x520) != 0)) &&
     ((pcVar7 = *(code **)(*(int *)(iVar15 + 0x51c) + 0x14c), pcVar7 != (code *)0x0 &&
      (iVar1 = (*pcVar7)(), iVar1 != 0)))) {
    FUN_000204c8(2,"phy: %s",iVar1);
    FUN_000252c2(param_1 + 0x10,iVar1);
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  piVar5 = *(int **)(param_1 + 0x28);
  for (uVar8 = 1; uVar8 < uVar2; uVar8 = uVar8 + 1) {
    iVar1 = piVar5[uVar8];
    *(undefined4 *)(iVar1 + 0x51c) = *(undefined4 *)(iVar15 + 0x51c);
    *(undefined4 *)(iVar1 + 0x520) = *(undefined4 *)(iVar15 + 0x520);
  }
  local_30 = 0;
  local_2c = 0;
  iVar14 = *piVar5;
  iVar16 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  iVar1 = FUN_00091624(iVar14);
  if ((iVar1 == 0) && (piVar5 = *(int **)(param_1 + 0xc), (char)piVar5[0x51] == '\0')) {
    uVar2 = 0;
    for (uVar8 = iVar16 - 1; uVar8 != 0; uVar8 = uVar8 >> 1) {
      uVar2 = uVar2 + 1;
    }
    iVar17 = piVar5[2];
    iVar1 = 0;
    uVar8 = 0;
    for (iVar16 = 0; iVar16 != iVar17; iVar16 = iVar16 + 1) {
      iVar9 = *piVar5;
      uVar18 = FUN_00087198(*(int *)(iVar9 + iVar16 * 4) + 0x2a0);
      uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 == 0) {
        iVar3 = 0;
        pbVar6 = (byte *)&local_30;
        pbVar13 = (byte *)(iVar14 + 0x11);
        do {
          iVar10 = *(int *)(iVar9 + iVar16 * 4) + iVar3;
          iVar3 = iVar3 + 1;
          *pbVar6 = *(byte *)(iVar10 + 0x2a0) ^ *pbVar13 | *pbVar6;
          pbVar6 = pbVar6 + 1;
          pbVar13 = pbVar13 + 1;
        } while (iVar3 != 6);
      }
      else if (iVar16 != 0) {
        iVar1 = iVar1 + 1;
      }
    }
    if (iVar1 != 0) {
      iVar16 = 0;
      pcVar4 = (char *)&local_30;
LAB_000888e6:
      if (*pcVar4 == '\0') goto LAB_0008895e;
      uVar8 = (5 - iVar16) * 8;
      while (*(byte *)((int)&local_30 + iVar16) != 0) {
        uVar8 = uVar8 + 1;
        *(byte *)((int)&local_30 + iVar16) = *(byte *)((int)&local_30 + iVar16) >> 1;
      }
LAB_00088964:
      if (uVar2 < uVar8) {
        uVar2 = uVar8;
      }
      if (0x28 < uVar2) {
        FUN_000204c8(5,"Too many bits in the BSSID mask (%u)",uVar2);
        goto LAB_00088892;
      }
      local_30 = 0xffffffff;
      local_2c = 0xffff;
      uVar11 = 5 - (uVar2 >> 3);
      for (uVar8 = 5; uVar11 < uVar8; uVar8 = uVar8 - 1) {
        *(char *)((int)&local_30 + uVar8) = '\0';
      }
      uVar8 = uVar2 & 7;
      if (5 < uVar2 >> 3) {
        uVar11 = 5;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(char *)((int)&local_30 + uVar11) = *(char *)((int)&local_30 + uVar11) << 1;
      }
    }
    FUN_000204c8(2,"BSS count %lu, BSSID mask %02x:%02x:%02x:%02x:%02x:%02x (%d bits)",iVar17,
                 local_30 & 0xff,local_30 >> 8 & 0xff,local_30 >> 0x10 & 0xff,local_30 >> 0x18,
                 (undefined1)local_2c,local_2c._1_1_,uVar2);
    if (iVar1 != 0) {
      pbVar6 = (byte *)&local_30;
      pbVar13 = (byte *)(iVar14 + 0x11);
      do {
        pbVar12 = pbVar13 + 1;
        if ((*pbVar13 & ~*pbVar6) != 0) {
          FUN_000204c8(5,
                       "Invalid BSSID mask %02x:%02x:%02x:%02x:%02x:%02x for start address %02x:%02x:%02x:%02x:%02x:%02x."
                       ,local_30 & 0xff,local_30._1_1_,local_30 >> 0x10 & 0xff,local_30 >> 0x18,
                       (undefined1)local_2c,local_2c._1_1_,*(undefined1 *)(iVar14 + 0x11),
                       *(undefined1 *)(iVar14 + 0x12),*(undefined1 *)(iVar14 + 0x13),
                       *(undefined1 *)(iVar14 + 0x14),*(undefined1 *)(iVar14 + 0x15),
                       *(undefined1 *)(iVar14 + 0x16));
          pcVar4 =
          "Start address must be the first address in the block (i.e., addr AND mask == addr).";
          goto LAB_00088a42;
        }
        pbVar6 = pbVar6 + 1;
        pbVar13 = pbVar12;
      } while ((byte *)(iVar14 + 0x17) != pbVar12);
    }
  }
  iVar1 = FUN_000877fe(param_1);
  if (iVar1 == 0) {
    if ((*(char *)(*(int *)(iVar15 + 4) + 0x74) != '\0') &&
       (*(char *)(*(int *)(iVar15 + 4) + 0x75) != '\0')) {
      FUN_0008812c(param_1,2);
      if ((*(int *)(iVar15 + 0x51c) == 0) ||
         ((pcVar7 = *(code **)(*(int *)(iVar15 + 0x51c) + 0x68), pcVar7 == (code *)0x0 ||
          (iVar1 = (*pcVar7)(*(undefined4 *)(iVar15 + 0x520),&local_30), iVar1 < 0)))) {
        local_30 = local_30 & 0xffffff00;
      }
      local_31 = 0;
      local_34 = *(undefined2 *)(*(int *)(iVar15 + 4) + 0x74);
      local_32 = *(undefined1 *)(*(int *)(iVar15 + 4) + 0x76);
      iVar15 = FUN_000915b8(iVar15,&local_34);
      if (iVar15 < 0) {
        pcVar4 = "Failed to set country code";
LAB_00088a42:
        FUN_000204c8(5,pcVar4);
        goto LAB_00088892;
      }
      FUN_000204c8(2,"Previous country code %s, new country code %s",&local_30,&local_34);
      iVar15 = strncmp((char *)&local_30,(char *)&local_34,2);
      if (iVar15 != 0) {
        FUN_000204c8(2,"Continue interface setup after channel list update");
        *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 1;
        FUN_000256e6(5,0,&LAB_000887e4_1,param_1,0);
        return 0;
      }
    }
    iVar15 = FUN_000885fc(param_1);
    if (iVar15 == 0) {
      return 0;
    }
  }
LAB_00088892:
  FUN_000204c8(5,"%s: Unable to setup interface.",*(undefined4 *)**(undefined4 **)(param_1 + 0xc));
  return 0xffffffff;
LAB_0008895e:
  iVar16 = iVar16 + 1;
  pcVar4 = pcVar4 + 1;
  if (iVar16 == 6) goto LAB_00088964;
  goto LAB_000888e6;
}
