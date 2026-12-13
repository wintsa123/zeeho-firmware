// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: atbm_internal_wsm_set_ampdu
// address: 0x165c10
// body: available
// range: 0x165c10-0x165d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_internal_wsm_set_ampdu(long param_1,byte param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  _mcount();
  ampdu = (uint)param_2;
  if (ampdu == 0) {
    lVar6 = *(long *)(param_1 + 0x160);
    plVar1 = (long *)(lVar6 + 0xdf8);
    plVar5 = *(long **)(lVar6 + 0xdf8);
    if (plVar5 != plVar1) {
      do {
        while (iVar2 = (int)plVar5[0x18e], iVar2 != 2) {
joined_r0x00165c64:
          if (iVar2 != 3) goto LAB_00165c68;
          mutex_lock(lVar6 + 0x310);
          for (plVar4 = *(long **)(lVar6 + 0x348); plVar4 != (long *)(lVar6 + 0x348);
              plVar4 = (long *)*plVar4) {
            ieee80211_sta_tear_down_tx_BA_sessions(plVar4,0);
            clear_bit(9,plVar4 + 0x16);
          }
          mutex_unlock(lVar6 + 0x310);
          plVar5 = (long *)*plVar5;
          if (plVar5 == plVar1) {
            return 0;
          }
        }
        lVar3 = plVar5[0xac];
        if (lVar3 != 0) {
          local_8 = (undefined2)*(undefined4 *)(lVar3 + 0x38);
          uStack_6 = (undefined2)*(undefined4 *)(lVar3 + 0x3a);
          uStack_4 = (undefined2)((uint)*(undefined4 *)(lVar3 + 0x3a) >> 0x10);
          lVar3 = sta_info_get(plVar5,&local_8);
          if (lVar3 != 0) {
            ieee80211_sta_tear_down_tx_BA_sessions(lVar3,0);
            clear_bit(9,lVar3 + 0xb0);
          }
          iVar2 = (int)plVar5[0x18e];
          goto joined_r0x00165c64;
        }
LAB_00165c68:
        plVar5 = (long *)*plVar5;
      } while (plVar5 != plVar1);
    }
  }
  return 0;
}

