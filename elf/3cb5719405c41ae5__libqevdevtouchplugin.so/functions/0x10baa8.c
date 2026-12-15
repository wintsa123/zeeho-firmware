// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_0010baa8
// address: 0x10baa8
// body: available
// range: 0x10baa8-0x10bbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_0010baa8(long *param_1,undefined4 *param_2)

{
  char cVar1;
  long *plVar2;
  QHashData *pQVar3;
  long *plVar4;
  long lVar5;
  undefined4 local_11c;
  undefined1 auStack_118 [88];
  undefined1 auStack_c0 [88];
  undefined1 auStack_68 [96];
  undefined1 auStack_8 [8];
  
  FUN_0010ba68();
  plVar2 = (long *)FUN_0010b9c4(param_1,param_2,&local_11c);
  pQVar3 = (QHashData *)*plVar2;
  if (pQVar3 == (QHashData *)*param_1) {
    cVar1 = QHashData::willGrow(pQVar3);
    if (cVar1 != '\0') {
      plVar2 = (long *)FUN_0010b974(param_1,param_2,local_11c);
    }
    memset(auStack_118,0,0x118);
    FUN_0010ab5c(auStack_118);
    plVar4 = (long *)QHashData::allocateNode((int)*param_1);
    pQVar3 = (QHashData *)(plVar4 + 2);
    if (plVar4 != (long *)0x0) {
      lVar5 = *plVar2;
      *(undefined4 *)(plVar4 + 1) = local_11c;
      *plVar4 = lVar5;
      *(undefined4 *)((long)plVar4 + 0xc) = *param_2;
      memcpy(pQVar3,auStack_118,0x58);
      memcpy(plVar4 + 0xd,auStack_c0,0x58);
      FUN_0010acc0(plVar4 + 0x18,auStack_68);
    }
    *plVar2 = (long)plVar4;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_0010ab98(auStack_8);
  }
  else {
    pQVar3 = pQVar3 + 0x10;
  }
  return pQVar3;
}

