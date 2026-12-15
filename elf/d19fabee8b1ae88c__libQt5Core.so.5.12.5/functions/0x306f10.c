// 功能：功能未能确认；可见对 QByteArray::clear、QByteArray::reallocData 的调用。
// rea decompile_all
// name: FUN_00306f10
// address: 0x306f10
// body: available
// range: 0x306f10-0x306feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00306f10(long *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  FUN_00306ee8(param_1 + 2,0);
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  if (*param_1 != 0) {
    QByteArray::clear((QByteArray *)(param_1 + 1));
    cVar1 = FUN_0019a450(param_1[1]);
    lVar4 = param_1[1];
    if ((cVar1 == '\0') && (0x100 < (*(uint *)(lVar4 + 8) & 0x7fffffff))) {
      *(byte *)(lVar4 + 0xb) = *(byte *)(lVar4 + 0xb) | 0x80;
    }
    else {
      uVar3 = *(uint *)(lVar4 + 4);
      if (uVar3 < 0x100) {
        uVar3 = 0x100;
      }
      QByteArray::reallocData((QByteArray *)(param_1 + 1),uVar3 + 1);
    }
  }
  FUN_00306564(param_1);
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  param_1[5] = (long)(param_1 + 3);
  param_1[6] = (long)param_1;
  *(undefined4 *)(param_1 + 7) = 1;
  iVar2 = FUN_003044fc();
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    if (iVar2 != 0x101) {
      *(undefined1 *)(param_1 + 9) = 1;
    }
    *(int *)(param_1 + 8) = iVar2;
  }
  return;
}

