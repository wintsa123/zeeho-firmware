// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00059194、FUN_00059434、FUN_00054846、use、memmove，使用字符串 "Ignore local driver frequency preference %u M…"，并访问全局量 LAB_0005be02，根据条件分支处理。
// 名称：FUN_0005bd28
// 地址：0x5bd28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005bd28(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint local_230;
  undefined1 local_224;
  undefined1 local_223;
  undefined1 local_222;
  char local_221;
  uint local_220;
  char local_21c [100];
  uint local_1b8 [101];

  iVar6 = *param_1;
  if (*(code **)(iVar6 + 0x92c) == (code *)0x0) {
    return;
  }
  if (*(int *)(iVar6 + 0x80c) != 0) {
    return;
  }
  if ((*(uint *)(param_3 + 0x608) & 0x2000) != 0) {
    return;
  }
  if (*(char *)(iVar6 + 8) != '\0') {
    return;
  }
  puVar5 = local_1b8;
  local_220 = 100;
  iVar6 = (**(code **)(iVar6 + 0x92c))(*(undefined4 *)(iVar6 + 0x8ac),param_2,&local_220,puVar5);
  if (iVar6 != 0) {
    return;
  }
  uVar7 = 0;
  while (uVar7 < local_220) {
    iVar6 = FUN_00059194(puVar5[uVar7],&local_224,&local_223);
    if ((iVar6 < 0) ||
       ((iVar6 = FUN_00059434(*param_1 + 0xc,local_224,local_223), iVar6 == 0 &&
        ((param_2 != 0 || (iVar6 = FUN_00059434(*param_1 + 0x40c,local_224,local_223), iVar6 == 0)))
        ))) {
      FUN_00054846(param_1,
                   "Ignore local driver frequency preference %u MHz since it is not acceptable for P2P use (go=%d)"
                   ,puVar5[uVar7],param_2);
      uVar2 = local_220;
      if (local_220 - uVar7 != 1) {
        memmove(puVar5 + uVar7,puVar5 + uVar7 + 1,((local_220 - uVar7) + -1) * 4);
      }
      local_220 = uVar2 - 1;
    }
    else {
      uVar7 = uVar7 + 1;
    }
  }
  pcVar3 = local_21c;
  for (uVar7 = 0; uVar7 < local_220; uVar7 = uVar7 + 1) {
    uVar2 = snprintf(pcVar3,(int)puVar5 - (int)pcVar3," %u",puVar5[uVar7]);
    if (((int)uVar2 < 0) || ((uint)((int)puVar5 - (int)pcVar3) <= uVar2)) break;
    pcVar3 = pcVar3 + uVar2;
  }
  *pcVar3 = '\0';
  FUN_00054846(param_1,"Local driver frequency preference (size=%u):%s",local_220,local_21c);
  for (uVar7 = 0; local_220 != uVar7; uVar7 = uVar7 + 1) {
    if (puVar5[uVar7] == *(uint *)(param_3 + 0x5dc)) {
      iVar6 = FUN_00059194(puVar5[uVar7],&local_224,&local_223);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + 0x20) = local_224;
        *(undefined1 *)((int)param_1 + 0x81) = local_223;
        memcpy(param_1 + 0x21,(void *)(*param_1 + 0xc),0x400);
        return;
      }
      break;
    }
  }
  FUN_00054846(param_1,
               "Peer operating channel preference: %d MHz is not in our preferred channel list",
               *(undefined4 *)(param_3 + 0x5dc));
  uVar7 = local_220;
  if (*(int *)(param_4 + 0x178) == 0) {
    FUN_00054846(param_1,
                 "Peer didn\'t provide a preferred frequency list, see if any of our preferred channels are supported by peer device"
                );
    bVar1 = false;
    local_230 = 0;
    for (uVar2 = 0; uVar7 != uVar2; uVar2 = uVar2 + 1) {
      if (bVar1) goto LAB_0005be02;
      local_230 = puVar5[uVar2];
      iVar6 = FUN_00059194(local_230,&local_222,&local_221);
      if (-1 < iVar6) {
        for (uVar4 = 0; uVar4 < *(byte *)(param_4 + 0x28); uVar4 = uVar4 + 1) {
          if ((*(int *)(param_4 + 0x24) != 0) &&
             (*(char *)(*(int *)(param_4 + 0x24) + uVar4) == local_221)) {
            bVar1 = true;
            *(char *)((int)param_1 + 0x81) = local_221;
            *(undefined1 *)(param_1 + 0x20) = local_222;
            memcpy(param_1 + 0x21,(void *)(*param_1 + 0xc),0x400);
            break;
          }
        }
      }
    }
    if (!bVar1) {
      pcVar3 = "None of our preferred channels are supported by peer!";
LAB_0005bf38:
      FUN_00054846(param_1,pcVar3);
      return;
    }
LAB_0005be02:
    pcVar3 =
    "Freq %d MHz is a preferred channel and is also supported by peer, use it as the operating channel"
    ;
  }
  else {
    local_230 = 0;
    bVar1 = false;
    for (uVar2 = 0; uVar7 != uVar2; uVar2 = uVar2 + 1) {
      if (bVar1) goto LAB_0005bf4a;
      for (uVar4 = 2; uVar4 < *(uint *)(param_4 + 0x178) >> 1; uVar4 = uVar4 + 1) {
        local_230 = FUN_0005918a(*(undefined1 *)(*(int *)(param_4 + 0x174) + uVar4 * 2),
                                 *(undefined1 *)(*(int *)(param_4 + 0x174) + uVar4 * 2 + 1));
        if ((local_230 == *puVar5) &&
           (iVar6 = FUN_00059194(local_230,&local_222,&local_221), -1 < iVar6)) {
          bVar1 = true;
          *(undefined1 *)(param_1 + 0x20) = local_222;
          *(char *)((int)param_1 + 0x81) = local_221;
          memcpy(param_1 + 0x21,(void *)(*param_1 + 0xc),0x400);
          break;
        }
      }
      puVar5 = puVar5 + 1;
    }
    if (!bVar1) {
      pcVar3 = "No common preferred channels found!";
      goto LAB_0005bf38;
    }
LAB_0005bf4a:
    pcVar3 =
    "Freq %d MHz is a common preferred channel for both peer and local, use it as operating channel"
    ;
  }
  FUN_00054846(param_1,pcVar3,local_230);
  return;
}
