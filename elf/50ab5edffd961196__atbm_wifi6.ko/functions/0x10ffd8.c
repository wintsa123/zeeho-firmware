// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: atbm_ieee80211_get_vht_cap
// address: 0x10ffd8
// body: available
// range: 0x10ffd8-0x110083 inclusive
// range: 0x110088-0x1100bb inclusive
// range: 0x1100c0-0x1100d3 inclusive
// range: 0x1100d8-0x1100e3 inclusive
// range: 0x1100e8-0x1100fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long atbm_ieee80211_get_vht_cap(long param_1,long param_2,long param_3)

{
  char cVar1;
  long lVar2;
  
  _mcount();
  if ((*(long *)(param_1 + 0x50) == 0) || (*(int *)(*(long *)(param_1 + 0x50) + 0x143c) == 0x19)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    lVar2 = *(long *)(param_1 + 0x38);
    if (lVar2 == 0) {
      return 0;
    }
  }
  else if ((*(int *)(param_2 + 0x10) != 1) || (lVar2 = *(long *)(param_1 + 0x40), lVar2 == 0)) {
    return 0;
  }
  if (beamforming_on == 0) {
    *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) & 0xffffe7ff;
    cVar1 = *(char *)(param_3 + 0xc50);
  }
  else {
    *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) | 0x1800;
    cVar1 = *(char *)(param_3 + 0xc50);
  }
  if (cVar1 == '\0') {
    *(undefined2 *)(lVar2 + 8) = 0xfffd;
    *(undefined2 *)(lVar2 + 0xc) = 0xfffd;
    return lVar2;
  }
  if (cVar1 == '\x01') {
    *(undefined2 *)(lVar2 + 8) = 0xfffe;
    *(undefined2 *)(lVar2 + 0xc) = 0xfffe;
    return lVar2;
  }
  return lVar2;
}

