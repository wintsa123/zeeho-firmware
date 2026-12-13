// 功能：功能未能确认；可见对 QMapNodeBase::previousNode、QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_001f5490
// address: 0x1f5490
// body: available
// range: 0x1f5490-0x1f557f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QMapNodeBase * FUN_001f5490(long *param_1,QMapNodeBase *param_2)

{
  char cVar1;
  QMapNodeBase *pQVar2;
  QMapNodeBase *pQVar3;
  int iVar4;
  QMapNodeBase *pQVar5;
  long lVar6;
  
  if (param_2 != (QMapNodeBase *)(*param_1 + 8)) {
    cVar1 = FUN_0019a450();
    pQVar3 = param_2;
    if (cVar1 != '\0') {
      pQVar2 = (QMapNodeBase *)FUN_001f3260(param_1);
      iVar4 = 0;
      while (pQVar5 = pQVar2, pQVar2 != pQVar3) {
        pQVar3 = (QMapNodeBase *)QMapNodeBase::previousNode(pQVar3);
        pQVar5 = pQVar3;
        if (*(int *)(pQVar3 + 0x18) < *(int *)(param_2 + 0x18)) break;
        iVar4 = iVar4 + 1;
      }
      FUN_001f5274(param_1);
      lVar6 = *param_1;
      pQVar3 = (QMapNodeBase *)FUN_001f351c(lVar6,pQVar5 + 0x18);
      if (pQVar3 == (QMapNodeBase *)0x0) {
        pQVar3 = (QMapNodeBase *)(lVar6 + 8);
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        pQVar3 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar3);
      }
    }
    param_2 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar3);
    QMapDataBase::freeNodeAndRebalance((QMapDataBase *)*param_1,pQVar3);
  }
  return param_2;
}

