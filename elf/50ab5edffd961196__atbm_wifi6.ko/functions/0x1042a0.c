// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: ieee80211_find_sta_by_ifaddr
// address: 0x1042a0
// body: available
// range: 0x1042a0-0x104373 inclusive
// range: 0x104378-0x10438f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_find_sta_by_ifaddr(long param_1,void *param_2,short *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  _mcount();
  lVar3 = *(long *)(param_1 + ((ulong)*(byte *)((long)param_2 + 5) + 0x6c) * 8 + 8);
  if (lVar3 != 0) {
    lVar4 = *(long *)(lVar3 + 0x10);
    while( true ) {
      iVar1 = memcmp((void *)(lVar3 + 0x1008),param_2,6);
      if (((iVar1 == 0) && (*(char *)(lVar3 + 0xfc8) == '\0')) &&
         ((param_3 == (short *)0x0 ||
          (lVar2 = *(long *)(lVar3 + 0x20),
          (*(short *)(lVar2 + 0xda0) == *param_3 && *(short *)(lVar2 + 0xda2) == param_3[1]) &&
          *(short *)(lVar2 + 0xda4) == param_3[2])))) {
        lVar4 = lVar3 + 0x1000;
        if (*(char *)(lVar3 + 0xab) == '\0') {
          lVar4 = 0;
        }
        return lVar4;
      }
      if (lVar4 == 0) break;
      lVar3 = lVar4;
      lVar4 = *(long *)(lVar4 + 0x10);
    }
  }
  return 0;
}

