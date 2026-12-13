// 功能：功能未能确认；可见对 QByteArray::append 的调用。
// rea decompile_all
// name: FUN_0012b944
// address: 0x12b944
// body: available
// range: 0x12b944-0x12ba7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012b944(long *param_1)

{
  QByteArray *pQVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_10 [8];
  long local_8;
  
  lVar5 = param_1[6];
  if (*(int *)(lVar5 + 4) == 0) {
    iVar3 = 0;
    (**(code **)(*param_1 + 0x60))(auStack_10);
    iVar2 = FUN_001288b4(auStack_10);
    for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
      plVar4 = (long *)FUN_001288cc(auStack_10,iVar6);
      iVar3 = iVar3 + *(int *)(*plVar4 + 4) + 1;
    }
    pQVar1 = (QByteArray *)(param_1 + 5);
    param_1 = param_1 + 6;
    FUN_0012883c(pQVar1,iVar3);
    for (iVar6 = 0; iVar3 = FUN_001288b4(auStack_10), iVar6 < iVar3; iVar6 = iVar6 + 1) {
      local_8 = *(long *)pQVar1;
      local_8 = local_8 + (long)*(int *)(local_8 + 4) + *(long *)(local_8 + 0x10);
      FUN_0012b4e8(param_1,&local_8);
      FUN_001288cc(auStack_10,iVar6);
      QByteArray::append(pQVar1);
      QByteArray::append((char)pQVar1);
    }
    local_8 = 0;
    FUN_0012b4e8(param_1,&local_8);
    lVar5 = *param_1 + *(long *)(*param_1 + 0x10);
    FUN_001298c8(auStack_10);
  }
  else {
    lVar5 = lVar5 + *(long *)(lVar5 + 0x10);
  }
  return lVar5;
}

