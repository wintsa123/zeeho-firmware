// 功能：功能未能确认；可见对 if_nametoindex、__errno_location 的调用。
// rea decompile_all
// name: FUN_004b48b0
// address: 0x4b48b0
// body: available
// range: 0x4b48b0-0x4b4b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b48b0(undefined8 *param_1,int param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  plVar7 = (long *)*param_1;
  uVar1 = if_nametoindex(param_3);
  FUN_004161dc(2,"nl80211: %s(type=%d ifname=%s) ifindex=%d added_if=%d",
               "wpa_driver_nl80211_if_remove",param_2,param_3,uVar1,
               *(byte *)((long)param_1 + 0x41) >> 6 & 1);
  if (0 < (int)uVar1) {
    if (((*(byte *)((long)param_1 + 0x41) >> 6 & 1) == 0) && (uVar1 == *(uint *)(param_1 + 2))) {
      for (plVar8 = *(long **)(*plVar7 + 8); lVar6 = (long)(plVar8 + -1), lVar6 != *plVar7;
          plVar8 = (long *)*plVar8) {
        FUN_004aba98(lVar6,uVar1,0xffffffff);
        FUN_004aba98(lVar6,0xffffffff,uVar1);
      }
    }
    else {
      FUN_004b47e8(plVar7,uVar1);
    }
  }
  if (param_2 == 2) {
    if ((*(byte *)((long)param_1 + 0x41) >> 1 & 1) != 0) {
      iVar2 = FUN_004bf994(*(undefined4 *)(*plVar7 + 0x4c),(long)param_1 + 0x31,param_1 + 4);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_004161dc(3,"nl80211: Failed to remove interface %s from bridge %s: %s",param_1 + 4,
                     (long)param_1 + 0x31,pcVar4);
      }
    }
    if ((*(byte *)((long)param_1 + 0x41) >> 3 & 1) != 0) {
      iVar2 = FUN_004bf894(*(undefined4 *)(*plVar7 + 0x4c),(long)param_1 + 0x31);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_004161dc(3,"nl80211: Failed to remove bridge %s: %s",(long)param_1 + 0x31,pcVar4);
      }
    }
    if (param_1 == (undefined8 *)plVar7[0x7b]) {
      FUN_004161dc(2,"nl80211: First BSS - reassign context");
      FUN_004af400(param_1);
      if (((*(byte *)((long)param_1 + 0x41) >> 6 & 1) == 0) && (*(long *)(plVar7[0x7b] + 8) == 0)) {
        FUN_004b0854(param_1);
      }
      nl_cb_put(param_1[0xf]);
      param_1[0xf] = 0;
      if ((*(byte *)((long)param_1 + 0x41) >> 6 & 1) == 0) {
        FUN_004aee88(param_1,0);
      }
      lVar6 = *(long *)(plVar7[0x7b] + 8);
      if (lVar6 == 0) {
        FUN_004161dc(2,"nl80211: No second BSS to reassign context to");
      }
      else {
        plVar7[0x7b] = lVar6;
        plVar7[0xb] = *(long *)(lVar6 + 0x58);
LAB_004b4aa8:
        free(param_1);
      }
    }
    else {
      FUN_004161dc(2,"nl80211: Not the first BSS - remove it");
      puVar5 = (undefined8 *)plVar7[0x7b];
      while (puVar5 != (undefined8 *)0x0) {
        if (param_1 == (undefined8 *)puVar5[1]) {
          puVar5[1] = param_1[1];
          FUN_004af400(param_1);
          nl_cb_put(param_1[0xf]);
          param_1[0xf] = 0;
          if ((*(byte *)((long)param_1 + 0x41) >> 6 & 1) == 0) {
            FUN_004aee88(param_1,0);
          }
          goto LAB_004b4aa8;
        }
        puVar5 = (undefined8 *)puVar5[1];
      }
      FUN_004161dc(3,"nl80211: %s - could not find BSS %p in the list",
                   "wpa_driver_nl80211_if_remove",param_1);
    }
  }
  return 0;
}

