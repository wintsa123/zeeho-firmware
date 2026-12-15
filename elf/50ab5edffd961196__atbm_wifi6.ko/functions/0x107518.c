// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: ieee80211_scan_internal_req_results
// address: 0x107518
// body: available
// range: 0x107518-0x107673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char ieee80211_scan_internal_req_results(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  long *plVar6;
  undefined8 *puVar7;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  long lStack_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  lVar1 = param_1 + 0x12f0;
  puVar7 = (undefined8 *)(param_1 + 0x1258);
  _mcount();
  cVar5 = '\x01';
  _raw_spin_lock_bh(lVar1);
  do {
    plVar6 = (long *)*puVar7;
    while (plVar4 = plVar6, plVar4 != (long *)0x0) {
      plVar6 = (long *)*plVar4;
      if (*(char *)(param_2 + 1) != '\0') {
        *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + -1;
        lVar2 = *plVar4;
        plVar3 = (long *)plVar4[1];
        *plVar3 = lVar2;
        if (lVar2 != 0) {
          *(long **)(lVar2 + 8) = plVar3;
        }
        *plVar4 = -0x2152ffffffffff00;
        plVar4[1] = (long)&DAT_dead000000000200;
      }
      local_48 = plVar4[-9];
      lStack_40 = plVar4[-8];
      local_38 = plVar4[-7];
      lStack_30 = plVar4[-6];
      local_28 = plVar4[-5];
      lStack_20 = plVar4[-4];
      local_18 = plVar4[-3];
      lStack_10 = plVar4[-2];
      local_8 = plVar4[-1];
      _raw_spin_unlock_bh(lVar1);
      if ((cVar5 != '\0') && ((code *)*param_2 != (code *)0x0)) {
        cVar5 = (*(code *)*param_2)(param_1,param_2,&local_48);
      }
      _raw_spin_lock_bh(lVar1);
      if (*(char *)(param_2 + 1) != '\0') {
        if (plVar4[-2] != 0) {
          atbm_mem_free();
          *(undefined1 *)((long)plVar4 + -0x12) = 0;
          plVar4[-2] = 0;
        }
        atbm_mem_free(plVar4 + -9);
      }
    }
    puVar7 = puVar7 + 1;
  } while (puVar7 != (undefined8 *)(param_1 + 0x12d8));
  _raw_spin_unlock_bh(lVar1);
  return cVar5;
}

