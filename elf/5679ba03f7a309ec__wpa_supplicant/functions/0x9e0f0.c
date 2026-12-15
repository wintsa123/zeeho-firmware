// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_0009d848、FUN_0009d640、FUN_0009d74c、FUN_0009d792，使用字符串 "DFS-RADAR-DETECTED freq=%d ht_enabled=%d chan…"，并访问全局量 LAB_0009e196，按多分支选择处理路径。
// 名称：FUN_0009e0f0
// 地址：0x9e0f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009e0f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,undefined4 param_7)

{
  short sVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined *puVar14;
  undefined1 local_ce;
  undefined1 local_cd;
  short *local_cc;
  undefined4 local_c8;
  int local_c4;
  undefined1 auStack_c0 [156];

  FUN_00020a34(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
               "DFS-RADAR-DETECTED freq=%d ht_enabled=%d chan_offset=%d chan_width=%d cf1=%d cf2=%d"
               ,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((*(uint *)(param_1 + 0x438) & 4) != 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x7c) == 0) {
    return 0;
  }
  iVar4 = FUN_0009d848(param_1,param_2,param_5,param_6,param_7,0x200);
  if (iVar4 == 0) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x464);
  iVar4 = FUN_0009d640(param_1,&local_c8);
  iVar5 = FUN_0009d74c(*(undefined4 *)(param_1 + 0xc),&local_c4);
  iVar6 = FUN_0009d792(*(undefined4 *)(param_1 + 0x464),iVar4,iVar5);
  if (iVar6 == 0) {
    return 0;
  }
  switch(param_5) {
  case 0:
  case 1:
    if (param_2 == 0) {
      param_2 = param_6;
    }
    goto LAB_0009e196;
  case 2:
    param_2 = param_6 + -10;
    break;
  case 3:
    param_2 = param_6 + -0x1e;
    param_5 = 4;
    break;
  default:
    FUN_000204c8(3,"DFS chan_width %d not supported",param_5);
LAB_0009e196:
    param_5 = 1;
    break;
  case 5:
    param_2 = param_6 + -0x46;
    param_5 = 8;
  }
  FUN_000c3ec8(param_2,&local_cc);
  iVar4 = iVar4 * 0x68;
  iVar6 = 0;
  for (iVar13 = 0; iVar13 < iVar5; iVar13 = iVar13 + 1) {
    psVar7 = (short *)(*(int *)(iVar9 + 8) + iVar4);
    if (*(int *)(psVar7 + 4) << 0x1c < 0) {
      iVar11 = 0;
      do {
        FUN_000204c8(2,"checking our: %d, radar: %d",(int)*psVar7,
                     ((uint)local_cc & 0xff) + iVar11 * 4);
        iVar8 = iVar11 * 4;
        iVar11 = iVar11 + 1;
        if ((int)*psVar7 == ((uint)local_cc & 0xff) + iVar8) {
          iVar6 = iVar6 + 1;
        }
      } while (iVar11 != param_5);
    }
    iVar4 = iVar4 + 0x68;
  }
  FUN_000204c8(2,"overlapped: %d",iVar6);
  if (iVar6 == 0) {
    return 0;
  }
  local_cc = (short *)0x1;
  uVar2 = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x140);
  puVar10 = &DAT_00136cf9;
  iVar4 = *(int *)(param_1 + 0x464);
  if ((*(byte *)(param_1 + 0x2c) & 2) == 0) {
    puVar14 = &DAT_0014422c;
  }
  else {
    puVar14 = &DAT_00136cf9;
  }
  iVar5 = FUN_000895dc(param_1);
  if (iVar5 == 0) {
    puVar10 = &DAT_0014422c;
  }
  FUN_000204c8(2,"%s called (CAC active: %s, CSA active: %s)","hostapd_dfs_start_channel_switch",
               puVar14,puVar10);
  iVar5 = FUN_000895dc(param_1);
  if (iVar5 != 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
    local_ce = 0;
    local_cd = 0;
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfd;
    local_c4 = iVar5;
    psVar7 = (short *)FUN_0009db6c(param_1,&local_c8,&local_ce,&local_cd,0);
    if ((psVar7 == (short *)0x0) &&
       (psVar7 = (short *)FUN_0009dd28(param_1,&local_c8,&local_ce,&local_cd,&local_c4),
       psVar7 == (short *)0x0)) {
      FUN_000204c8(5,"No valid channel available");
      return 1;
    }
    FUN_000204c8(2,"DFS will switch to a new channel %d",(int)*psVar7);
    FUN_00020a34(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
                 "DFS-NEW-CHANNEL freq=%d chan=%d sec_chan=%d",*(undefined4 *)(psVar7 + 2),
                 (int)*psVar7,local_c8);
    sVar1 = *psVar7;
    *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(psVar7 + 2);
    iVar4 = *(int *)(param_1 + 0xc);
    *(char *)(iVar4 + 0x19) = (char)sVar1;
    *(undefined4 *)(iVar4 + 0x124) = local_c8;
    *(undefined1 *)(iVar4 + 0x141) = local_ce;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x142) = local_cd;
    FUN_000884d8(param_1,0);
    return 0;
  }
  if (*(char *)(param_1 + 0x4f8) == '\x02') {
    local_cc = (short *)0x0;
  }
  psVar7 = (short *)FUN_0009db6c(param_1,&local_c8,&local_ce,&local_cd,local_cc);
  if (psVar7 == (short *)0x0) {
    local_cc = psVar7;
    psVar7 = (short *)FUN_0009dd28(param_1,&local_c8,&local_ce,&local_cd,&local_cc);
    if (psVar7 == (short *)0x0) goto LAB_0009e36e;
    if (local_cc != (short *)0x0) goto LAB_0009e3d4;
    sVar1 = *psVar7;
    *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(psVar7 + 2);
    iVar4 = *(int *)(param_1 + 0xc);
    *(char *)(iVar4 + 0x19) = (char)sVar1;
    *(undefined4 *)(iVar4 + 0x124) = local_c8;
  }
  else {
LAB_0009e3d4:
    FUN_000204c8(2,"DFS will switch to a new channel %d",(int)*psVar7);
    FUN_00020a34(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
                 "DFS-NEW-CHANNEL freq=%d chan=%d sec_chan=%d",*(undefined4 *)(psVar7 + 2),
                 (int)*psVar7,local_c8);
    uVar3 = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x140);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x140) = uVar2;
    memset(&local_c4,0,0x9c);
    local_c4 = CONCAT22(local_c4._2_2_,0x105);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = FUN_000c4fd0(auStack_c0,*(undefined4 *)(iVar5 + 0x40),*(undefined4 *)(psVar7 + 2),
                         (int)*psVar7,*(undefined4 *)(iVar5 + 0x1c),*(undefined1 *)(iVar5 + 0x20),
                         *(undefined4 *)(iVar5 + 0x120),*(undefined4 *)(iVar5 + 0x138),
                         *(undefined4 *)(iVar5 + 0x154),local_c8,uVar3,local_ce,local_cd,
                         *(undefined4 *)(iVar4 + 0x28),iVar4 + 0xac);
    if (iVar4 != 0) {
      FUN_000204c8(5,"DFS failed to calculate CSA freq params");
      FUN_00089638(param_1);
      return iVar4;
    }
    uVar12 = 0;
    while( true ) {
      if (*(uint *)(param_1 + 0x24) <= uVar12) {
        FUN_000204c8(2,"DFS waiting channel switch event");
        return 0;
      }
      iVar4 = FUN_0008975c(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar12 * 4),&local_c4);
      if (iVar4 != 0) break;
      uVar12 = uVar12 + 1;
    }
    FUN_000204c8(4,"DFS failed to schedule CSA (%d) - trying fallback");
    sVar1 = *psVar7;
    *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(psVar7 + 2);
    iVar4 = *(int *)(param_1 + 0xc);
    *(char *)(iVar4 + 0x19) = (char)sVar1;
    *(undefined1 *)(iVar4 + 0x140) = uVar3;
    *(undefined4 *)(iVar4 + 0x124) = local_c8;
    iVar4 = *(int *)(param_1 + 0xc);
  }
  *(undefined1 *)(iVar4 + 0x141) = local_ce;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x142) = local_cd;
LAB_0009e36e:
  FUN_00089638(param_1);
  FUN_00088b40(param_1);
  return 0;
}
