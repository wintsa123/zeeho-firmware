// 功能：功能未能确认；可见对 qHash、QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_002fb7f4
// address: 0x2fb7f4
// body: available
// range: 0x2fb7f4-0x2fb9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002fb7f4(long *param_1,long *param_2)

{
  QString *pQVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  Node *pNVar6;
  long lVar7;
  long lVar8;
  Node *pNVar9;
  long local_18;
  Node *local_10;
  long local_8;
  
  if (*(int *)(*param_1 + 0x14) != *(int *)(*param_2 + 0x14)) {
    return 0;
  }
  if (*param_1 == *param_2) {
    return 1;
  }
  lVar4 = FUN_002fa8d0();
  while( true ) {
    if (lVar4 == *param_1) {
      return 1;
    }
    pQVar1 = (QString *)(lVar4 + 0x10);
    local_18 = lVar4;
    while ((local_18 != *param_1 &&
           (cVar2 = operator==(pQVar1,(QString *)(local_18 + 0x10)), cVar2 != '\0'))) {
      FUN_002fa904(&local_18);
    }
    if (*(int *)(*param_2 + 0x20) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = qHash(pQVar1,*(uint *)(*param_2 + 0x24));
    }
    plVar5 = (long *)FUN_002facb8(param_2,pQVar1,uVar3);
    pNVar9 = (Node *)*param_2;
    pNVar6 = (Node *)*plVar5;
    if (pNVar6 != pNVar9) {
      pNVar9 = pNVar6;
      while ((*(long *)pNVar9 != *param_2 &&
             (cVar2 = operator==((QString *)(*(long *)pNVar9 + 0x10),pQVar1), cVar2 != '\0'))) {
        pNVar9 = *(Node **)pNVar9;
      }
      pNVar9 = (Node *)QHashData::nextNode(pNVar9);
    }
    lVar8 = local_18;
    lVar7 = 0;
    local_8 = lVar4;
    while (local_8 != lVar8) {
      lVar7 = lVar7 + 1;
      FUN_002fa904(&local_8);
    }
    lVar8 = 0;
    local_10 = pNVar6;
    while (local_10 != pNVar9) {
      lVar8 = lVar8 + 1;
      FUN_002fa904(&local_10);
    }
    if ((lVar8 != lVar7) || (cVar2 = FUN_002fb680(lVar4,local_18,pNVar6,0), cVar2 == '\0')) break;
    lVar4 = local_18;
  }
  return 0;
}

