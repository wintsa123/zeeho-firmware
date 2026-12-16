// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000659a0、FUN_000337a0、FUN_000342d6、strdup、FUN_000646f4，使用字符串 "DPP: TESTING - own_mac override %02x:%02x:%02…"，并访问全局量 DAT_000d0306，根据条件分支处理。
// 名称：FUN_00066bae
// 地址：0x66bae
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00066bae(undefined4 param_1,int param_2,undefined4 *param_3,char *param_4,char *param_5,
            byte param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  undefined1 *puVar11;
  void *__src;
  undefined4 *extraout_r1;
  undefined4 *puVar12;
  undefined4 local_28;
  undefined1 auStack_24 [4];

  iVar2 = FUN_000659a0(&DAT_000d0306);
  if (iVar2 == 0) {
    param_3 = (undefined4 *)&DAT_000d0306;
    FUN_000337a0(3,"DPP: TESTING - own_mac override %02x:%02x:%02x:%02x:%02x:%02x",DAT_000d0306,
                 DAT_000d0307,DAT_000d0308,DAT_000d0309,DAT_000d030a,DAT_000d030b);
  }
  puVar3 = (undefined4 *)FUN_000342d6(0x10c);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar3 = param_1;
  puVar3[2] = param_2;
  *(byte *)(puVar3 + 1) = *(byte *)(puVar3 + 1) & 0xf7 | 1 | (param_6 & 1) << 3;
  puVar3[3] = *param_3;
  *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_3 + 1);
  if (param_4 != (char *)0x0) {
    pcVar4 = strdup(param_4);
    puVar3[6] = pcVar4;
    if (pcVar4 == (char *)0x0) goto LAB_00066c26;
  }
  pcVar4 = strdup(param_5);
  puVar3[7] = pcVar4;
  if (pcVar4 == (char *)0x0) goto LAB_00066c26;
  pcVar4 = "";
  local_28 = 0;
  if (param_6 == 0) {
    pcVar4 = "Version 1 ";
  }
  iVar2 = *(int *)(param_2 + 0xf0);
  FUN_000337a0(2,"DPP: Build PKEX %sExchange Request",pcVar4);
  puVar12 = extraout_r1;
  if (param_6 == 0) {
    puVar12 = puVar3 + 3;
  }
  if (param_6 != 0) {
    puVar12 = (undefined4 *)0x0;
  }
  iVar5 = FUN_000646f4(iVar2,puVar12,puVar3[7],puVar3[6],&local_28);
  if (iVar5 == 0) {
LAB_00066e4e:
    iVar9 = 0;
    iVar8 = 0;
LAB_00066e0c:
    FUN_000337a0(3,"DPP: Failed to build PKEX Exchange Request");
    FUN_00033dac(iVar9);
    iVar9 = 0;
  }
  else {
    if (DAT_000d030c == 0) {
      uVar6 = FUN_00063714(iVar2);
    }
    else {
      FUN_000337a0(3,"DPP: TESTING - override ephemeral key x/X");
      uVar6 = FUN_00063748(auStack_24,&DAT_000d0768,DAT_000d030c);
    }
    puVar3[8] = uVar6;
    if (puVar3[8] == 0) goto LAB_00066e4e;
    iVar7 = FUN_00076450();
    iVar8 = FUN_00075834(local_28);
    iVar9 = 0;
    if (iVar7 == 0) goto LAB_00066e0c;
    if (iVar8 == 0) goto LAB_00066e4e;
    FUN_00075a82(local_28,iVar7,"DPP: X");
    iVar9 = FUN_000759ac(local_28,iVar7,iVar5,iVar8);
    if (iVar9 != 0) {
      iVar9 = 0;
      goto LAB_00066e0c;
    }
    FUN_00075a82(local_28,iVar8,"DPP: M");
    if (param_6 == 0) {
      iVar9 = 6;
    }
    else {
      iVar9 = 0xb;
    }
    if ((char *)puVar3[6] != (char *)0x0) {
      sVar10 = strlen((char *)puVar3[6]);
      iVar9 = iVar9 + 4 + sVar10;
    }
    if (param_6 == 0) {
      uVar6 = 7;
    }
    else {
      uVar6 = 0x12;
    }
    iVar9 = FUN_0005bba0(uVar6,iVar9 + (*(int *)(iVar2 + 0x10) + 2) * 2);
    if (iVar9 == 0) goto LAB_00066e0c;
    if (param_6 != 0) {
      FUN_000659be(iVar9,0x1019);
      FUN_000659be(iVar9,1);
      uVar1 = (undefined1)DAT_000d01c4;
      puVar11 = (undefined1 *)FUN_00033de6(iVar9,1);
      *puVar11 = uVar1;
    }
    if (DAT_000d02f4 == 0x22) {
      FUN_000337a0(3,"DPP: TESTING - no Finite Cyclic Group");
    }
    else {
      FUN_000659be(iVar9,0x1012);
      FUN_000659be(iVar9,2);
      FUN_000659be(iVar9,*(undefined2 *)(iVar2 + 0x18));
    }
    if (puVar3[6] != 0) {
      FUN_000659be(iVar9,0x1015);
      sVar10 = strlen((char *)puVar3[6]);
      FUN_000659be(iVar9,sVar10 & 0xffff);
      pcVar4 = (char *)puVar3[6];
      sVar10 = strlen(pcVar4);
      FUN_000659d0(iVar9,pcVar4,sVar10);
    }
    if (DAT_000d02f4 == 0x23) {
      FUN_000337a0(3,"DPP: TESTING - no Encrypted Key");
    }
    else {
      FUN_000659be(iVar9,0x1013);
      FUN_000659be(iVar9,(*(uint *)(iVar2 + 0x10) & 0x7fff) << 1);
      if (DAT_000d02f4 == 0x2c) {
        FUN_000337a0(3,"DPP: TESTING - invalid Encrypted Key");
        iVar2 = FUN_00065818(iVar9,iVar2);
        if (iVar2 < 0) goto LAB_00066e0c;
      }
      else {
        __src = (void *)FUN_00033de6(iVar9,*(undefined4 *)(iVar2 + 0x10));
        uVar6 = FUN_00033de6(iVar9,*(undefined4 *)(iVar2 + 0x10));
        iVar7 = FUN_000758a8(local_28,iVar8,__src,uVar6);
        if (iVar7 != 0) goto LAB_00066e0c;
        memcpy(puVar3 + 10,__src,*(size_t *)(iVar2 + 0x10));
      }
    }
  }
  FUN_00075882(iVar8,1);
  FUN_00075882(iVar5,1);
  FUN_00075762(local_28);
  puVar3[0x3c] = iVar9;
  if (iVar9 != 0) {
    return puVar3;
  }
LAB_00066c26:
  FUN_00066b6c(puVar3);
  return (undefined4 *)0x0;
}
