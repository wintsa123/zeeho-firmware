// 功能：功能未能确认；可见对 _mcount、ieee80211_get_channel_mode 的调用。
// rea decompile_all
// name: ieee80211_start_csa_work
// address: 0x128488
// body: available
// range: 0x128488-0x1285e3 inclusive
// range: 0x1285e8-0x128713 inclusive
// range: 0x128718-0x128753 inclusive
// range: 0x128758-0x12885f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_start_csa_work(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long *****ppppplVar6;
  long *****ppppplVar7;
  long ****pppplVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *****local_30;
  long *****local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 0x160);
  local_30 = (long *****)&local_30;
  local_28 = (long *****)&local_30;
  if (((long ****)(lVar10 + 0x1a38) == *(long *****)(lVar10 + 0x1a38)) &&
     (lVar10 + 0x1a28 == *(long *)(lVar10 + 0x1a28))) {
    iVar4 = ieee80211_get_channel_mode(lVar10,param_1);
    if (iVar4 == 1) {
      printk(&DAT_002b8b48,atbm_log);
    }
    else if (iVar4 == 0) {
      ppppplVar6 = (long *****)FUN_001278d8(param_1,param_2);
      if (ppppplVar6 == (long *****)0x0) {
        printk(&DAT_002b8b80,atbm_log,param_1 + 0x180);
      }
      else {
        printk(&DAT_002b8b68,atbm_log,param_1 + 0x180);
        *ppppplVar6 = (long ****)&local_30;
        ppppplVar6[1] = (long ****)local_28;
        *local_28 = (long ****)ppppplVar6;
        local_28 = ppppplVar6;
      }
    }
    else if (iVar4 == 2) {
      lVar11 = *(long *)(param_1 + 0x160);
      lVar1 = lVar11 + 0xe08;
      mutex_lock(lVar1);
      for (plVar9 = *(long **)(lVar11 + 0xdf8); plVar9 != (long *)(lVar11 + 0xdf8);
          plVar9 = (long *)*plVar9) {
        if (((((long *)param_1 != plVar9) && ((plVar9[0x2e] & 1U) != 0)) &&
            (*(int *)(plVar9 + 0x18e) == 3)) && (plVar9[0x90] != 0)) {
          switch(*(uint *)(param_2 + 0x10)) {
          case 0:
          case 1:
            break;
          case 2:
          case 3:
            if ((1 < *(uint *)(plVar9 + 0x19a)) &&
               (*(uint *)(param_2 + 0x10) != *(uint *)(plVar9 + 0x19a))) {
LAB_00128844:
              printk(&DAT_002b8b98,atbm_log,*(undefined4 *)(param_2 + 0x10),
                     *(undefined4 *)(plVar9 + 0x19a));
              goto LAB_001286f4;
            }
            break;
          default:
            cVar3 = FUN_00127c90();
            if (cVar3 == '\0') goto LAB_00128844;
          }
          if (plVar9 != (long *)0x0) {
            local_18 = *(undefined8 *)(param_2 + 8);
            local_20 = 0;
            uVar2 = 0;
            if (*(ushort *)((long)plVar9 + 0xc96) != 0) {
              uVar2 = ((uint)*(byte *)(param_2 + 0x16) * (uint)*(ushort *)(param_1 + 0xc96)) /
                      (uint)*(ushort *)((long)plVar9 + 0xc96);
            }
            local_8 = *(undefined8 *)(param_2 + 0x18);
            local_10._0_5_ =
                 CONCAT14(*(undefined1 *)(param_2 + 0x14),*(undefined4 *)(plVar9 + 0x19a));
            local_10._0_7_ =
                 CONCAT25(CONCAT11((char)uVar2,*(undefined1 *)(param_2 + 0x15)),(undefined5)local_10
                         );
            if ((uVar2 & 0xff) < 6) {
              local_10._0_7_ = CONCAT16(5,(undefined6)(uint7)local_10);
            }
            local_10 = (ulong)(uint7)local_10;
            if ((*(int *)(plVar9 + 0x18e) == 3) &&
               (ppppplVar6 = (long *****)FUN_001278d8(plVar9,&local_20),
               ppppplVar6 != (long *****)0x0)) {
              ieee80211_ap_flush_csa(plVar9);
              *(undefined4 *)(plVar9 + 0x180) = 2;
              *(bool *)(plVar9 + 0xc3) = local_10._4_1_ != '\0';
              *(undefined1 *)((long)plVar9 + 0x619) = local_10._6_1_;
              plVar9[0xbd] = local_18;
              ppppplVar7 = (long *****)FUN_001278d8(param_1,param_2);
              if (ppppplVar7 != (long *****)0x0) {
                *ppppplVar6 = (long ****)&local_30;
                ppppplVar6[1] = (long ****)local_28;
                *local_28 = (long ****)ppppplVar6;
                local_28 = ppppplVar6;
                *ppppplVar7 = (long ****)&local_30;
                ppppplVar7[1] = (long ****)local_28;
                *local_28 = (long ****)ppppplVar7;
                local_28 = ppppplVar7;
                mutex_unlock(lVar1);
                goto LAB_001284e4;
              }
              ieee80211_ap_flush_csa(plVar9);
              atbm_mem_free(ppppplVar6);
            }
          }
          break;
        }
      }
LAB_001286f4:
      mutex_unlock(lVar1);
    }
  }
  else {
    printk(&DAT_002b8bb8,atbm_log);
  }
LAB_001284e4:
  if (&local_30 == (long ******)local_30) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar4 = ieee80211_work_busy(lVar10);
    if (iVar4 == 0) {
      if (&local_30 != (long ******)local_30) {
        pppplVar8 = *(long *****)(lVar10 + 0x1a30);
        local_30[1] = pppplVar8;
        *pppplVar8 = (long ***)local_30;
        *local_28 = (long ****)(lVar10 + 0x1a28);
        *(long ******)(lVar10 + 0x1a30) = local_28;
        local_30 = (long *****)&local_30;
        local_28 = (long *****)&local_30;
      }
      __ieee80211_scan_cancel(lVar10);
      ieee80211_roc_purge_current(lVar10);
      ieee80211_recalc_idle(lVar10);
      for (pppplVar8 = *(long *****)(lVar10 + 0x1a28); (long ****)(lVar10 + 0x1a28) != pppplVar8;
          pppplVar8 = (long ****)*pppplVar8) {
        *(undefined4 *)(pppplVar8[2] + -0xe) = 2;
      }
      *(undefined4 *)(lVar10 + 0x1a20) = 1;
      ieee80211_queue_work(lVar10,lVar10 + 0x1a00);
      return 0;
    }
    if (&local_30 == (long ******)local_30) {
      uVar5 = 0;
    }
    else {
      pppplVar8 = *(long *****)(lVar10 + 0x1a40);
      uVar5 = 0;
      local_30[1] = pppplVar8;
      *pppplVar8 = (long ***)local_30;
      *local_28 = (long ****)(lVar10 + 0x1a38);
      *(long ******)(lVar10 + 0x1a40) = local_28;
    }
  }
  return uVar5;
}

