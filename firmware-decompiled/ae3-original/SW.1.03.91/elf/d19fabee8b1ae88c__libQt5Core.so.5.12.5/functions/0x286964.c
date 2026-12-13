// 功能：功能未能确认；可见对 QByteArray::reallocData、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_00286964
// address: 0x286964
// body: available
// range: 0x286964-0x286a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_00286964(QByteArray *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  iVar1 = *(int *)(*(long *)param_2[1] + 4) + 2 + *(int *)(*(long *)param_1 + 4);
  FUN_001e880c(param_1,iVar1);
  cVar3 = FUN_0019a450(*(undefined8 *)param_1);
  lVar4 = *(long *)param_1;
  if ((cVar3 != '\0') || (*(long *)(lVar4 + 0x10) != 0x18)) {
    QByteArray::reallocData
              (param_1,*(int *)(lVar4 + 4) + 1,(ulong)(long)*(char *)(lVar4 + 0xb) >> 0x1f & 1);
  }
  lVar5 = *(long *)param_1;
  lVar8 = *param_2;
  lVar5 = lVar5 + (long)*(int *)(lVar5 + 4) + *(long *)(lVar5 + 0x10);
  lVar4 = 0;
  while( true ) {
    if (*(char *)(lVar8 + lVar4) == '\0') break;
    *(char *)(lVar5 + lVar4) = *(char *)(lVar8 + lVar4);
    lVar4 = lVar4 + 1;
  }
  lVar6 = *(long *)param_2[1];
  lVar7 = *(long *)(lVar6 + 0x10);
  iVar2 = *(int *)(lVar6 + 4);
  for (lVar8 = 0; iVar2 != lVar8; lVar8 = lVar8 + 1) {
    *(undefined1 *)(lVar5 + lVar4 + lVar8) = *(undefined1 *)(lVar6 + lVar7 + lVar8);
  }
  QByteArray::resize(param_1,iVar1);
  return param_1;
}

