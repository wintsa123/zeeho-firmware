// 功能：功能未能确认；可见对 std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_002cd85c
// address: 0x2cd85c
// body: available
// range: 0x2cd85c-0x2cd85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002cd910) */

int FUN_002cd85c(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004f0d80);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  while ((undefined8 **)DAT_00550928 != &DAT_00550928) {
    lVar3 = DAT_00550928[0x11];
    puVar2 = DAT_00550928;
    while ((param_1 != lVar3 && ((puVar2[4] == 0 || (*(long *)(puVar2[4] + 0x88) != param_1))))) {
      puVar2 = (undefined8 *)*puVar2;
      if ((undefined8 **)puVar2 == &DAT_00550928) goto code_r0x002cd8ec;
      lVar3 = puVar2[0x11];
    }
    FUN_002cd2d8();
  }
code_r0x002cd8ec:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004f0d80);
  return iVar1;
}

