// 功能：功能未能确认；可见调用方 QOpenGLPixelTransferOptions::setAlignment。
// rea decompile_all
// name: FUN_003bec74
// address: 0x3bec74
// body: available
// range: 0x3bec74-0x3bed17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bec74(long *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 *puVar4;
  long lVar5;
  
  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar4 = operator_new(0x20);
  lVar5 = *param_1;
  uVar1 = *(undefined4 *)(lVar5 + 4);
  *puVar4 = 0;
  puVar4[1] = uVar1;
  puVar4[2] = *(undefined4 *)(lVar5 + 8);
  puVar4[3] = *(undefined4 *)(lVar5 + 0xc);
  puVar4[4] = *(undefined4 *)(lVar5 + 0x10);
  puVar4[5] = *(undefined4 *)(lVar5 + 0x14);
  puVar4[6] = *(undefined4 *)(lVar5 + 0x18);
  uVar2 = *(undefined1 *)(lVar5 + 0x1d);
  *(undefined1 *)(puVar4 + 7) = *(undefined1 *)(lVar5 + 0x1c);
  *(undefined1 *)((long)puVar4 + 0x1d) = uVar2;
  FUN_00205278();
  cVar3 = FUN_00205294(*param_1);
  if (cVar3 == '\0') {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)puVar4;
  return;
}

