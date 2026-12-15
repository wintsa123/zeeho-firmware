// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: sta_info_get_bss
// address: 0x102f38
// body: available
// range: 0x102f38-0x102fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long sta_info_get_bss(long param_1,void *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(*(long *)(param_1 + 0x160) + ((ulong)*(byte *)((long)param_2 + 5) + 0x6c) * 8 +
                   8);
  while ((lVar3 != 0 &&
         ((((param_1 != *(long *)(lVar3 + 0x20) &&
            ((lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x438), lVar2 == 0 ||
             (lVar2 != *(long *)(param_1 + 0x438))))) || (*(char *)(lVar3 + 0xfc8) != '\0')) ||
          (iVar1 = memcmp((void *)(lVar3 + 0x1008),param_2,6), iVar1 != 0))))) {
    lVar3 = *(long *)(lVar3 + 0x10);
  }
  return lVar3;
}

