// 功能：功能未能确认；可见对 _mcount、scsi_is_host_device 的调用。
// rea decompile_all
// name: FUN_001007a0
// address: 0x1007a0
// body: available
// range: 0x1007a0-0x10080f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001007a0(long param_1)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  
  _mcount();
  plVar3 = *(long **)(param_1 + 0x28);
  do {
    iVar2 = scsi_is_host_device(plVar3);
    if (iVar2 != 0) {
      plVar3 = plVar3 + -0x42;
      goto LAB_001007d8;
    }
    plVar3 = (long *)*plVar3;
  } while (plVar3 != (long *)0x0);
  plVar3 = (long *)0x0;
LAB_001007d8:
  bVar1 = *(byte *)(param_1 + 0x2e4);
  *(byte *)(param_1 + 0x2e4) = bVar1 | 8;
  if (*(char *)((long)plVar3 + 0x80c) == '\x04') {
    *(byte *)(param_1 + 0x2e4) = bVar1 | 0xc;
  }
  return 0;
}

