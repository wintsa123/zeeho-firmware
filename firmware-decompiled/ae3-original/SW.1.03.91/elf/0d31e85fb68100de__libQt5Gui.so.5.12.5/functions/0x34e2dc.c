// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath 的调用。
// rea decompile_all
// name: FUN_0034e2dc
// address: 0x34e2dc
// body: available
// range: 0x34e2dc-0x34e3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034e2dc(long *param_1,QPainterPath *param_2)

{
  uint uVar1;
  QPainterPath *pQVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  QPainterPath aQStack_8 [8];
  
  iVar3 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_001f4c20();
  uVar1 = iVar3 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if ((cVar4 == '\0') && (uVar1 <= uVar7)) {
    lVar5 = *param_1;
    pQVar2 = (QPainterPath *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8);
    if (pQVar2 != (QPainterPath *)0x0) {
      QPainterPath::QPainterPath(pQVar2,param_2);
    }
  }
  else {
    QPainterPath::QPainterPath(aQStack_8,param_2);
    iVar3 = *(int *)(*param_1 + 4);
    if (uVar7 > uVar1 || uVar1 == uVar7) {
      uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar6 = iVar3 + 1;
    }
    FUN_0034e08c(param_1,iVar3,uVar6,(ulong)(uVar7 <= uVar1 && uVar1 != uVar7) << 3);
    lVar5 = *param_1;
    pQVar2 = (QPainterPath *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8);
    if (pQVar2 != (QPainterPath *)0x0) {
      QPainterPath::QPainterPath(pQVar2,aQStack_8);
    }
    QPainterPath::~QPainterPath(aQStack_8);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

