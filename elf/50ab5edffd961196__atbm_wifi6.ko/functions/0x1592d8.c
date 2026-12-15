// 功能：功能未能确认；可见对 _mcount、wsm_write_mib 的调用。
// rea decompile_all
// name: atbm_set_rts_threshold
// address: 0x1592d8
// body: available
// range: 0x1592d8-0x15937b inclusive
// range: 0x159380-0x159393 inclusive
// range: 0x159398-0x15939b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 atbm_set_rts_threshold(long param_1,long param_2,int param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  int local_4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x50);
  lVar1 = param_2 + 0x170;
  if (param_2 == 0) {
    lVar1 = 0;
  }
  if ((*(long *)(lVar4 + 0x770) == 0) || (*(int *)(lVar4 + 0x778) == 1)) {
    return 0;
  }
  if (*(int *)(lVar4 + 0x624) != 0) {
    if (param_3 == -1) {
      param_3 = 0;
    }
    local_4 = param_3;
    iVar3 = wsm_write_mib(lVar4,7,&local_4,4,*(undefined4 *)(lVar1 + 8));
    if (iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x15939c);
      (*pcVar2)();
    }
    atbm_tool_rts_threshold = local_4;
  }
  return 0;
}

