// 功能：功能未能确认；可见对 Exception_throw、Mem_free 的调用。
// rea decompile_all
// name: Process_free
// address: 0x442584
// body: available
// range: 0x442584-0x442687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Process_free(long *param_1)

{
  int iVar1;
  long lVar2;
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    Exception_throw(&AssertException,"Process_free","src/system/Command.c",0xee,&DAT_0048eb90);
  }
  Mem_free(*(undefined8 *)(*param_1 + 0x40),"Process_free","src/system/Command.c",0xef);
  *(undefined8 *)(*param_1 + 0x40) = 0;
  iVar1 = Process_isRunning();
  if (iVar1 != 0) {
    Process_kill(*param_1);
    Process_waitFor(*param_1);
  }
  lVar2 = *param_1;
  close(*(int *)(lVar2 + 0x14));
  close(*(int *)(lVar2 + 0x18));
  close(*(int *)(lVar2 + 0x20));
  lVar2 = *param_1;
  if (*(long *)(lVar2 + 0x28) != 0) {
    InputStream_free(lVar2 + 0x28);
  }
  if (*(long *)(lVar2 + 0x30) != 0) {
    InputStream_free(lVar2 + 0x30);
  }
  if (*(long *)(lVar2 + 0x38) != 0) {
    OutputStream_free(lVar2 + 0x38);
  }
  Mem_free(*param_1,"Process_free","src/system/Command.c",0xf6);
  *param_1 = 0;
  return;
}

