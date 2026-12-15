// 功能：功能未能确认；可见对 qHash、QHashData::willGrow 的调用。
// rea decompile_all
// name: FUN_0020f5e8
// address: 0x20f5e8
// body: available
// range: 0x20f5e8-0x20f6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_0020f5e8(long *param_1,ActiveTouchPointsKey *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  QHashData *pQVar7;
  long *plVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_0020e6cc();
  uVar3 = *(uint *)(*param_1 + 0x24);
  uVar5 = qHash(param_2);
  uVar3 = uVar3 ^ uVar5;
  plVar6 = (long *)FUN_0020e750(param_1,param_2,uVar3);
  pQVar7 = (QHashData *)*plVar6;
  if (pQVar7 == (QHashData *)*param_1) {
    cVar4 = QHashData::willGrow(pQVar7);
    if (cVar4 != '\0') {
      plVar6 = (long *)FUN_0020e750(param_1,param_2,uVar3);
    }
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_8,-1);
    plVar8 = (long *)QHashData::allocateNode((int)*param_1);
    pQVar7 = (QHashData *)(plVar8 + 4);
    if (plVar8 != (long *)0x0) {
      *plVar8 = *plVar6;
      lVar1 = *(long *)param_2;
      lVar2 = *(long *)(param_2 + 8);
      *(uint *)(plVar8 + 1) = uVar3;
      plVar8[2] = lVar1;
      plVar8[3] = lVar2;
      FUN_0020f584(pQVar7,&local_28);
    }
    *plVar6 = (long)plVar8;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_0020e080(&local_28);
  }
  else {
    pQVar7 = pQVar7 + 0x20;
  }
  return pQVar7;
}

