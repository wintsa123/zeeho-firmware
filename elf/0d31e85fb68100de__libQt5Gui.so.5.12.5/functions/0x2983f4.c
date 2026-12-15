// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_002983f4
// address: 0x2983f4
// body: available
// range: 0x2983f4-0x298567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QGlyphRun * FUN_002983f4(long *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  QGlyphRun *this;
  QGlyphRun aQStack_8 [8];
  
  cVar4 = FUN_001f4c20(*param_1 + 0x10);
  if (cVar4 != '\0') {
    lVar5 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_00297fc8
                       ,0x297fc0,0x28);
    cVar4 = FUN_001f3758(*param_1 + 0x10);
    if (cVar4 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = lVar5;
  }
  lVar8 = *param_1;
  uVar1 = *(uint *)(lVar8 + 0x24) ^ (uint)*param_2 ^ (uint)(*param_2 >> 0x1f);
  uVar1 = (uint)param_2[1] ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  plVar6 = (long *)FUN_00298394(param_1,param_2,uVar1);
  lVar5 = *plVar6;
  if (lVar5 == lVar8) {
    if (*(int *)(lVar5 + 0x20) <= *(int *)(lVar5 + 0x14)) {
      QHashData::rehash((int)lVar5);
      plVar6 = (long *)FUN_00298394(param_1,param_2,uVar1);
    }
    QGlyphRun::QGlyphRun(aQStack_8);
    plVar7 = (long *)QHashData::allocateNode((int)*param_1);
    this = (QGlyphRun *)(plVar7 + 4);
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar6;
      uVar2 = *param_2;
      uVar3 = param_2[1];
      *(uint *)(plVar7 + 1) = uVar1;
      plVar7[2] = uVar2;
      plVar7[3] = uVar3;
      QGlyphRun::QGlyphRun(this,aQStack_8);
    }
    *plVar6 = (long)plVar7;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    QGlyphRun::~QGlyphRun(aQStack_8);
  }
  else {
    this = (QGlyphRun *)(lVar5 + 0x20);
  }
  return this;
}

