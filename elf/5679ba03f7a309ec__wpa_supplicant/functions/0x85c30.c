// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3c38、FUN_000204c8、capabilities、FUN_000c47a8、FUN_000ce238，使用字符串 "Unsupported AP mode frequency: %d MHz"，并访问全局量 LAB_00085dd4，根据条件分支处理。
// 名称：FUN_00085c30
// 地址：0x85c30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00085c30(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;

  iVar4 = FUN_000c3c38(*(undefined4 *)(param_2 + 0x248),0,0,param_3 + 0x18,param_3 + 0x19,param_2);
  *(int *)(param_3 + 0x40) = iVar4;
  if (iVar4 == 5) {
    FUN_000204c8(5,"Unsupported AP mode frequency: %d MHz",*(undefined4 *)(param_2 + 0x248));
    return 0xffffffff;
  }
  if (param_1[0x352] == 0) goto LAB_00085dd4;
  FUN_000204c8(2,"Determining HT/VHT options based on driver capabilities (freq=%u chan=%u)",
               *(undefined4 *)(param_2 + 0x248),*(undefined1 *)(param_3 + 0x19));
  uVar11 = param_1[0x352];
  uVar3 = *(undefined2 *)(param_1 + 0x353);
  uVar12 = *(undefined4 *)(param_3 + 0x40);
  uVar5 = FUN_000c47a8(*(undefined4 *)(param_2 + 0x248));
  iVar4 = FUN_000ce238(uVar11,uVar3,uVar12,uVar5);
  if (iVar4 == 0) {
    if (*(int *)(param_3 + 0x40) == 1) {
      *(undefined4 *)(param_3 + 0x40) = 0;
      FUN_000204c8(3,
                   "Try downgrade to IEEE 802.11b as 802.11g is not supported by the current hardware"
                  );
      for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(param_1 + 0x353); iVar8 = iVar8 + 1) {
        iVar4 = param_1[0x352] + iVar8 * 0x19c;
        if (*(int *)(param_3 + 0x40) == *(int *)(param_1[0x352] + iVar8 * 0x19c)) goto LAB_00085f1e;
      }
    }
    FUN_000204c8(5,"No match between requested and supported hw modes found");
    return 0xffffffff;
  }
LAB_00085f1e:
  bVar13 = *(int *)(param_2 + 0x270) == 0;
  if (bVar13) {
    FUN_000204c8(2,"HT not enabled in network profile");
    *(undefined4 *)(param_3 + 0x120) = 0;
    *(undefined2 *)(param_3 + 0x11c) = 0;
  }
  iVar8 = FUN_000c47a8(*(undefined4 *)(param_2 + 0x248));
  if ((iVar8 == 0) || (*(int *)(param_3 + 0x40) != 2)) {
    if ((bVar13) || (*(ushort *)(iVar4 + 0x14) == 0)) goto LAB_00085dd4;
    uVar7 = (*(ushort *)(iVar4 + 0x14) & 3) >> 1;
    uVar5 = *(undefined4 *)(param_2 + 0x274);
    FUN_000204c8(2,"Enable HT support (p2p_group=%d 11a=%d ht40_hw_capab=%d ssid->ht40=%d)",
                 *(undefined4 *)(param_2 + 0x2b8),*(int *)(param_3 + 0x40) == 2,uVar7,uVar5);
    iVar8 = *(int *)(param_2 + 0x274);
    *(undefined4 *)(param_3 + 0x120) = 1;
    if (iVar8 == 0) {
      iVar9 = 0;
    }
    else if ((*(ushort *)(iVar4 + 0x14) & 2) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar8;
    }
    iVar6 = *(int *)(param_2 + 0x2b8);
    *(int *)(param_3 + 0x124) = iVar9;
    if (iVar6 == 0) {
LAB_00085e36:
      uVar1 = *(ushort *)(iVar4 + 0x14);
      if ((int)((uint)uVar1 << 0x1e) < 0) {
        uVar11 = *(undefined4 *)(param_2 + 0x274);
        *(undefined4 *)(param_3 + 0x124) = uVar11;
        FUN_000204c8(2,"HT secondary channel offset %d for AP",uVar11,(uint)uVar1,uVar7,uVar5);
      }
LAB_00085e84:
      iVar9 = *(int *)(param_3 + 0x124);
LAB_00085e88:
      if (iVar9 != 0) {
        *(ushort *)(param_3 + 0x11c) = *(ushort *)(param_3 + 0x11c) | 2;
      }
    }
    else {
      if (*(int *)(param_3 + 0x40) == 2) {
        if (((int)((uint)*(ushort *)(iVar4 + 0x14) << 0x1e) < 0) && (iVar8 != 0)) {
          uVar11 = FUN_0004d330(param_1,iVar4,*(undefined1 *)(param_3 + 0x19));
          *(undefined4 *)(param_3 + 0x124) = uVar11;
          FUN_000204c8(2,"HT secondary channel offset %d for P2P group",uVar11);
          goto LAB_00085e7c;
        }
        goto LAB_00085e88;
      }
      if (iVar9 != 0) {
        FUN_000204c8(2,"Disable HT secondary channel for P2P group on 2.4 GHz",iVar8,iVar9,uVar7,
                     uVar5);
        *(undefined4 *)(param_3 + 0x124) = 0;
LAB_00085e7c:
        if (*(int *)(param_2 + 0x2b8) == 0) goto LAB_00085e36;
        goto LAB_00085e84;
      }
    }
    *(ushort *)(param_3 + 0x11c) = *(ushort *)(iVar4 + 0x14) & 0xbf0 | *(ushort *)(param_3 + 0x11c);
    iVar8 = 0;
    if (*(int *)(param_2 + 0x230) - 1U < 5) {
      iVar8 = (int)"DFS NOP finished on %d MHz"[*(int *)(param_2 + 0x230) + 0x1a];
    }
    if ((*(char *)(iVar8 * 0x3a + iVar4 + 0x38) != '\0') && (*(int *)(param_2 + 0x27c) != 0)) {
      *(undefined4 *)(param_3 + 0x154) = 1;
    }
    uVar7 = *(uint *)(iVar4 + 0x28);
    if ((uVar7 == 0) || (*(int *)(param_2 + 0x278) == 0)) goto LAB_00085dd4;
    *(undefined4 *)(param_3 + 0x138) = 1;
    *(uint *)(param_3 + 0x134) = *(uint *)(param_3 + 0x134) | uVar7;
  }
  else {
    if (*(int *)(param_2 + 0x230) - 1U < 5) {
      iVar8 = (int)"DFS NOP finished on %d MHz"[*(int *)(param_2 + 0x230) + 0x1a];
    }
    else {
      iVar8 = 0;
    }
    bVar2 = *(byte *)(iVar8 * 0x3a + iVar4 + 0x39);
    FUN_000204c8(2,"Enable HE support (p2p_group=%d he_chwidth_cap=%d)",
                 *(undefined4 *)(param_2 + 0x2b8),bVar2);
    if (*(int *)(param_2 + 0x230) - 1U < 5) {
      iVar8 = (int)"DFS NOP finished on %d MHz"[*(int *)(param_2 + 0x230) + 0x1a];
    }
    else {
      iVar8 = 0;
    }
    if ((*(char *)(iVar8 * 0x3a + iVar4 + 0x38) != '\0') && (*(int *)(param_2 + 0x27c) != 0)) {
      *(undefined4 *)(param_3 + 0x154) = 1;
    }
    if (((((bVar2 & 4) != 0) && (*(int *)(param_2 + 0x2b8) != 0)) &&
        (*(uint *)(param_2 + 0x280) < 9)) &&
       (0x27 < (byte)(&DAT_0012baa6)[*(uint *)(param_2 + 0x280)])) {
      uVar5 = FUN_0004d330(param_1,iVar4,*(undefined1 *)(param_3 + 0x19));
      *(undefined4 *)(param_3 + 0x124) = uVar5;
      FUN_000204c8(2,"Secondary channel offset %d for P2P group",uVar5);
      if (*(int *)(param_2 + 0x280) == 8) {
        *(undefined4 *)(param_2 + 0x280) = 0;
      }
    }
    if ((((bVar2 & 0xc) == 0) || (*(int *)(param_2 + 0x2b8) == 0)) ||
       ((8 < *(uint *)(param_2 + 0x280) ||
        ((byte)(&DAT_0012baa6)[*(uint *)(param_2 + 0x280)] < 0x50)))) goto LAB_00085dd4;
  }
  FUN_00085972(param_1,param_2,param_3,iVar4);
LAB_00085dd4:
  if (*(int *)(param_3 + 0x124) != 0) {
    for (puVar10 = *(undefined4 **)*param_1; puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[6]) {
      if (((puVar10 != param_1) && (3 < (uint)puVar10[0x70])) &&
         (puVar10[0x41] == *(int *)(param_2 + 0x248))) {
        *(undefined4 *)(param_3 + 0x128) = 1;
      }
    }
  }
  return 0;
}
