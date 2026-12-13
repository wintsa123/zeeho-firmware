// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00118cd8
// address: 0x118cd8
// body: available
// range: 0x118cd8-0x118d7b inclusive
// range: 0x118d80-0x118d8b inclusive
// range: 0x118d90-0x118d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118cd8(undefined8 param_1,long param_2,uint param_3,char param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  _mcount();
  lVar1 = *(long *)(param_2 + 0x9e0) + 0x310;
  lVar2 = *(long *)(param_2 + 0x9e0) + 0xe30;
  mutex_lock(lVar1);
  mutex_lock(lVar2);
  if (param_5 == 0) {
    lVar3 = *(long *)(param_2 + 0x880 + (long)(int)(param_3 & 0xff) * 8 + 0x338);
LAB_00118d3c:
    if (lVar3 != 0) {
      uVar4 = 0;
      __ieee80211_key_free();
      goto LAB_00118d48;
    }
  }
  else {
    lVar3 = sta_info_get_bss(param_2 + 0x880,param_5);
    if (lVar3 != 0) {
      if (param_4 == '\0') {
        lVar3 = *(long *)(lVar3 + (long)(int)(param_3 & 0xff) * 8 + 0x28);
      }
      else {
        lVar3 = *(long *)(lVar3 + 0x58);
      }
      goto LAB_00118d3c;
    }
  }
  uVar4 = 0xfffffffe;
LAB_00118d48:
  mutex_unlock(lVar2);
  mutex_unlock(lVar1);
  return uVar4;
}

