// 功能：功能未能确认；可见对 _mcount、ieee80211_assign_sta_hdr_iface 的调用。
// rea decompile_all
// name: FUN_00145ff0
// address: 0x145ff0
// body: available
// range: 0x145ff0-0x14609b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00145ff0(long param_1,uint param_2,char param_3,char param_4)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = 0;
  plVar2 = (long *)_mcount();
  if (param_2 < 4) {
    lVar3 = *(long *)(param_1 + (long)(int)param_2 * 8 + 0x338);
  }
  if (param_3 != '\0') {
    *(long *)(param_1 + 0x368) = lVar3;
    plVar2 = (long *)ieee80211_assign_sta_hdr_iface(param_1);
  }
  if (param_4 != '\0') {
    plVar2 = (long *)(param_1 + 0x370);
    *plVar2 = lVar3;
  }
  if ((lVar3 != 0) &&
     (uVar1 = (*(uint *)(lVar3 + 0x1e8) & 0xfffffffb) - 0xfac01, plVar2 = (long *)(ulong)uVar1,
     uVar1 == 0)) {
    plVar2 = *(long **)(*(long *)(param_1 + 0x160) + 0x100);
    if ((code *)plVar2[0x3b] != (code *)0x0) {
      plVar2 = (long *)(*(code *)plVar2[0x3b])(param_1 + 0xc70,lVar3 + 0x1e8);
    }
  }
  return plVar2;
}

