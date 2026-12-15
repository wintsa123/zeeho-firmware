// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_00463434
// address: 0x463434
// body: available
// range: 0x463434-0x463937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00463434(long param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,undefined4 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  undefined2 *puVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined1 local_f6;
  byte local_f5;
  uint local_f4;
  undefined4 local_f0;
  undefined1 auStack_ec [236];
  
  FUN_00428244(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948),3,
               "DFS-RADAR-DETECTED freq=%d ht_enabled=%d chan_offset=%d chan_width=%d cf1=%d cf2=%d"
               ,param_2,param_3,param_4,param_5,param_6,param_7);
  if (((uint)*(undefined8 *)(param_1 + 0x858) >> 2 & 1) != 0) {
    return 0;
  }
  if (*(int *)(*(long *)(param_1 + 0x18) + 0x88) == 0) {
    return 0;
  }
  FUN_00462a48(param_1,param_2,param_5,param_6,0x200);
  lVar13 = *(long *)(param_1 + 0x890);
  iVar6 = FUN_004627a4(param_1,&local_f4);
  iVar7 = FUN_00462950(*(undefined8 *)(param_1 + 0x18),&local_f0);
  iVar8 = FUN_004629b8(*(undefined8 *)(param_1 + 0x890),iVar6,iVar7);
  if (iVar8 == 0) {
    return 0;
  }
  switch(param_5) {
  case 0:
  case 1:
    if (param_2 == 0) {
      param_2 = param_6;
    }
    goto LAB_00463530;
  case 2:
    param_2 = param_6 + -10;
    break;
  case 3:
    param_2 = param_6 + -0x1e;
    param_5 = 4;
    break;
  default:
    FUN_00427ff0(3,"DFS chan_width %d not supported",param_5);
LAB_00463530:
    param_5 = 1;
    break;
  case 5:
    param_2 = param_6 + -0x46;
    param_5 = 8;
  }
  FUN_0042a9b8(param_2,&local_f5);
  iVar8 = 0;
  for (lVar12 = 0; (int)lVar12 < iVar7; lVar12 = lVar12 + 1) {
    psVar9 = (short *)(*(long *)(lVar13 + 8) + (iVar6 + lVar12) * 0x50);
    if ((*(uint *)(psVar9 + 4) >> 3 & 1) != 0) {
      iVar14 = 0;
      do {
        iVar5 = iVar14 * 4;
        iVar14 = iVar14 + 1;
        FUN_00427ff0(2,"checking our: %d, radar: %d",(long)*psVar9,(uint)local_f5 + iVar5);
        if ((int)*psVar9 == (uint)local_f5 + iVar5) {
          iVar8 = iVar8 + 1;
        }
      } while (iVar14 != param_5);
    }
  }
  FUN_00427ff0(2,"overlapped: %d",iVar8);
  if (iVar8 != 0) {
    puVar1 = &DAT_0048d527;
    if ((*(byte *)(param_1 + 0x48) & 2) == 0) {
      puVar1 = &DAT_0048d52b;
    }
    iVar6 = FUN_0040ff84(param_1);
    puVar2 = &DAT_0048d527;
    if (iVar6 == 0) {
      puVar2 = &DAT_0048d52b;
    }
    FUN_00427ff0(2,"%s called (CAC active: %s, CSA active: %s)","hostapd_dfs_start_channel_switch",
                 puVar1,puVar2);
    iVar6 = FUN_0040ff84(param_1);
    if (iVar6 == 0) {
      if ((*(byte *)(param_1 + 0x48) >> 1 & 1) != 0) {
        *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfd;
        local_f5 = 0;
        local_f4 = local_f4 & 0xffffff00;
        psVar9 = (short *)FUN_00462e3c(param_1,&local_f0,&local_f5,&local_f4,0);
        if (psVar9 == (short *)0x0) {
          FUN_00427ff0(5,"No valid channel available");
          return 1;
        }
        FUN_00427ff0(2,"DFS will switch to a new channel %d",(long)*psVar9);
        FUN_00428244(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948),3,
                     "DFS-NEW-CHANNEL freq=%d chan=%d sec_chan=%d",*(undefined4 *)(psVar9 + 2),
                     (long)*psVar9,local_f0);
        sVar3 = *psVar9;
        *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(psVar9 + 2);
        lVar13 = *(long *)(param_1 + 0x18);
        *(char *)(lVar13 + 0x25) = (char)sVar3;
        *(undefined4 *)(lVar13 + 0x130) = local_f0;
        *(byte *)(lVar13 + 0x14d) = local_f5;
        *(undefined1 *)(lVar13 + 0x14e) = (undefined1)local_f4;
        FUN_0040e7a8(param_1,0);
        return 0;
      }
      psVar9 = (short *)FUN_00462e3c(param_1,&local_f4,&local_f6,&local_f5,
                                     *(char *)(param_1 + 0x94c) != '\x02');
      if (psVar9 == (short *)0x0) {
        puVar10 = (undefined2 *)FUN_00462e3c(param_1,&local_f4,&local_f6,&local_f5,0);
        if (puVar10 == (undefined2 *)0x0) {
          FUN_00427ff0(3,"%s: no DFS channels left, waiting for NOP to finish",
                       "hostapd_dfs_start_channel_switch");
          return 1;
        }
        uVar4 = *puVar10;
        *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(puVar10 + 2);
        lVar13 = *(long *)(param_1 + 0x18);
        *(char *)(lVar13 + 0x25) = (char)uVar4;
        *(uint *)(lVar13 + 0x130) = local_f4;
        *(undefined1 *)(lVar13 + 0x14d) = local_f6;
        *(byte *)(lVar13 + 0x14e) = local_f5;
      }
      else {
        FUN_00427ff0(2,"DFS will switch to a new channel %d",(long)*psVar9);
        FUN_00428244(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948),3,
                     "DFS-NEW-CHANNEL freq=%d chan=%d sec_chan=%d",*(undefined4 *)(psVar9 + 2),
                     (long)*psVar9,local_f4);
        memset((void *)((long)&local_f0 + 2),0,0xee);
        local_f0 = CONCAT22(local_f0._2_2_,0x105);
        lVar13 = *(long *)(param_1 + 0x18);
        iVar6 = FUN_0042ef80(auStack_ec,*(undefined4 *)(lVar13 + 0x3c),*(undefined4 *)(psVar9 + 2),
                             (long)*psVar9,*(undefined4 *)(lVar13 + 300),
                             *(undefined4 *)(lVar13 + 0x144),local_f4,
                             *(undefined1 *)(lVar13 + 0x14c),local_f6,local_f5,
                             *(undefined4 *)(*(long *)(param_1 + 0x890) + 0x34));
        if (iVar6 != 0) {
          FUN_00427ff0(5,"DFS failed to calculate CSA freq params");
          FUN_0040ffe4(param_1);
          return iVar6;
        }
        uVar11 = 0;
        while( true ) {
          if (*(ulong *)(param_1 + 0x38) <= (ulong)uVar11) {
            FUN_00427ff0(2,"DFS waiting channel switch event");
            return 0;
          }
          iVar6 = FUN_00410154(*(undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)uVar11 * 8),
                               &local_f0);
          if (iVar6 != 0) break;
          uVar11 = uVar11 + 1;
        }
        FUN_00427ff0(4,"DFS failed to schedule CSA (%d) - trying fallback",iVar6);
        sVar3 = *psVar9;
        *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(psVar9 + 2);
        lVar13 = *(long *)(param_1 + 0x18);
        *(char *)(lVar13 + 0x25) = (char)sVar3;
        *(uint *)(lVar13 + 0x130) = local_f4;
        *(undefined1 *)(lVar13 + 0x14d) = local_f6;
        *(byte *)(lVar13 + 0x14e) = local_f5;
      }
      FUN_0040ffe4(param_1);
      FUN_0040ef4c(param_1);
      return 0;
    }
  }
  return 0;
}

