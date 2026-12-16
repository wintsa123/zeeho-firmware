// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、request、FUN_000df4b4、nla_put_u32、FUN_000da8b4，使用字符串 "nl80211: Channel switch request (cs_count=%u …"，并访问全局量 DAT_001328fc，根据条件分支处理。
// 名称：FUN_000df70c
// 地址：0xdf70c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000df70c(int *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar11;
  ushort *puVar10;
  undefined *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined *puVar21;

  puVar12 = &DAT_001328fc;
  iVar20 = *param_1;
  if (*(int *)(param_2 + 0x10) == 0) {
    puVar12 = &DAT_00157976;
  }
  uVar13 = *(undefined4 *)(param_2 + 0x24);
  puVar7 = &DAT_00132900;
  uVar14 = *(undefined4 *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x18) == 0) {
    puVar7 = &DAT_00157976;
  }
  uVar15 = *(undefined4 *)(param_2 + 0x28);
  if (*(int *)(param_2 + 0x1c) == 0) {
    puVar21 = &DAT_00157976;
  }
  else {
    puVar21 = &DAT_00132905;
  }
  uVar16 = *(undefined4 *)(param_2 + 0x14);
  uVar17 = *(undefined4 *)(param_2 + 0xc);
  uVar18 = *(undefined4 *)(param_2 + 8);
  FUN_000204c8(2,
               "nl80211: Channel switch request (cs_count=%u block_tx=%u freq=%d channel=%d sec_channel_offset=%d width=%d cf1=%d cf2=%d%s%s%s)"
               ,*param_2,param_2[1],uVar18,uVar17,uVar16,uVar15,uVar14,uVar13,puVar12,puVar7,puVar21
              );
  if ((*(uint *)(iVar20 + 0x90) & 0x80000000) == 0) {
    FUN_000204c8(2,"nl80211: Driver does not support channel switch command",0,0,uVar18,uVar17,
                 uVar16,uVar15,uVar14,uVar13,puVar12,puVar7,puVar21);
    return -0x5f;
  }
  if (((*(uint *)(iVar20 + 0x224) & 0xfffffffb) != 3) && (*(uint *)(iVar20 + 0x224) != 9)) {
    return -0x5f;
  }
  sVar2 = *(short *)(param_2 + 0x96);
  if (*(short *)(param_2 + 0x94) == 0) {
    if (sVar2 == 0) {
      pcVar6 = "nl80211: No CSA counters provided";
      uVar8 = 0;
      uVar19 = 0;
      goto LAB_000df7b6;
    }
    *(short *)(param_2 + 0x94) = sVar2;
    *(undefined2 *)(param_2 + 0x98) = *(undefined2 *)(param_2 + 0x9a);
    uVar19 = 1;
  }
  else if (sVar2 == 0) {
    uVar19 = 1;
  }
  else {
    uVar19 = 2;
  }
  uVar8 = (uint)*(ushort *)(iVar20 + 0xf8);
  if ((uVar8 != 0) && (uVar8 < uVar19)) {
    pcVar6 = "nl80211: Too many CSA counters provided";
LAB_000df7b6:
    FUN_000204c8(5,pcVar6,uVar8,uVar19,uVar18,uVar17,uVar16,uVar15,uVar14,uVar13,puVar12,puVar7,
                 puVar21);
    return -0x16;
  }
  if (*(int *)(param_2 + 0x38) == 0) {
    return -0x16;
  }
  puVar9 = (ushort *)(param_2 + 0x94);
  puVar10 = puVar9;
  do {
    puVar11 = puVar10 + 1;
    if (*(uint *)(param_2 + 0x50) <= (uint)*puVar10) {
      return -0x16;
    }
    cVar1 = *(char *)(*(int *)(param_2 + 0x38) + (uint)*puVar10);
    if (cVar1 != *param_2) {
      return -0x16;
    }
    if (*(int *)(param_2 + 0x48) != 0) {
      if (*(uint *)(param_2 + 0x60) <= (uint)puVar10[2]) {
        return -0x16;
      }
      if (*(char *)(*(int *)(param_2 + 0x48) + (uint)puVar10[2]) != cVar1) {
        return -0x16;
      }
    }
    puVar10 = puVar11;
  } while (puVar11 != puVar9 + uVar19);
  iVar3 = FUN_000df4b4(param_1,0,0x66);
  if ((iVar3 != 0) && (iVar4 = nla_put_u32(iVar3,0xb7,*param_2), iVar4 == 0)) {
    iVar4 = FUN_000da8b4(iVar3,param_2 + 4);
    if ((iVar4 != 0) ||
       (((param_2[1] != '\0' && (iVar5 = nla_put_flag(iVar3,0xb8), iVar5 != 0)) ||
        (iVar4 = FUN_000da3e8(iVar3,param_2 + 100), iVar4 != 0)))) goto LAB_000df8b2;
    iVar5 = nla_nest_start(iVar3,0xb9);
    if (iVar5 != 0) {
      iVar4 = FUN_000da3e8(iVar3,param_2 + 0x34);
      if (iVar4 != 0) goto LAB_000df8b2;
      iVar4 = nla_put(iVar3,0xba,uVar19 << 1,puVar9);
      if ((iVar4 == 0) &&
         ((*(int *)(param_2 + 0x48) == 0 ||
          (iVar4 = nla_put(iVar3,0xbb,uVar19 << 1,param_2 + 0x98), iVar4 == 0)))) {
        nla_nest_end(iVar3,iVar5);
        iVar20 = FUN_000dc892(iVar20,iVar3,0,0,0,0);
        if (iVar20 == 0) {
          return 0;
        }
        pcVar6 = strerror(-iVar20);
        FUN_000204c8(2,"nl80211: switch_channel failed err=%d (%s)",iVar20,pcVar6);
        return iVar20;
      }
    }
  }
  iVar4 = -0x69;
LAB_000df8b2:
  nlmsg_free(iVar3);
  FUN_000204c8(2,"nl80211: Could not build channel switch request");
  return iVar4;
}
