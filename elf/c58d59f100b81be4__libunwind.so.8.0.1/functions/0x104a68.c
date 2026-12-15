// 功能：功能未能确认；函数体调用了 FUN_00102aac、FUN_001049e8。
// rea decompile_all
// name: FUN_00104a68
// address: 0x104a68
// body: available
// range: 0x104a68-0x104aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x11c188 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00104a68(void)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  pcVar2 = (code *)PTR_0011c188;
  lVar3 = (*pcVar2)(&PTR_0011c188);
  lVar1 = tpidr_el0;
  if ((*(int *)(lVar1 + lVar3) == 0) &&
     (plVar4 = (long *)FUN_00102aac(&DAT_0013d150), plVar4 != (long *)0x0)) {
    lVar5 = FUN_001049e8(0x4000);
    *plVar4 = lVar5;
    if (lVar5 != 0) {
      plVar4[3] = 0;
      plVar4[1] = 0xe;
      plVar4[2] = 0;
      *(undefined4 *)(lVar1 + lVar3) = 0;
      return plVar4;
    }
    FUN_00102b50(&DAT_0013d150,plVar4);
  }
  return (long *)0x0;
}

