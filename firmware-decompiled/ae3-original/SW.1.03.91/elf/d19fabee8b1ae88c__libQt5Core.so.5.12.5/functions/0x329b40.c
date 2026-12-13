// 功能：功能未能确认；可见对 QXmlStreamAttribute::QXmlStreamAttribute、QXmlStreamAttribute 的调用。
// rea decompile_all
// name: FUN_00329b40
// address: 0x329b40
// body: available
// range: 0x329b40-0x329c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00329b40(long *param_1,QXmlStreamAttribute *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  QXmlStreamAttribute *this;
  long lVar4;
  uint uVar5;
  uint uVar6;
  QXmlStreamAttribute aQStack_50 [80];
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar6 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_00328c74();
  uVar1 = iVar2 + 1;
  uVar6 = uVar6 & 0x7fffffff;
  if ((cVar3 == '\0') || (uVar6 < uVar1)) {
    QXmlStreamAttribute::QXmlStreamAttribute(aQStack_50,param_2);
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar6 > uVar1 || uVar1 == uVar6) {
      uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar5 = iVar2 + 1;
    }
                    /* try { // try from 00329be0 to 00329be3 has its CatchHandler @ 00329c20 */
    FUN_0032986c(param_1,iVar2,uVar5,(ulong)(uVar6 <= uVar1 && uVar1 != uVar6) << 3);
    lVar4 = FUN_0031e050(*param_1);
    if (lVar4 != 0) {
      FUN_00327590(lVar4,aQStack_50);
    }
    QXmlStreamAttribute::~QXmlStreamAttribute(aQStack_50);
  }
  else {
    this = (QXmlStreamAttribute *)FUN_0031e050(*param_1);
    if (this != (QXmlStreamAttribute *)0x0) {
      QXmlStreamAttribute::QXmlStreamAttribute(this,param_2);
    }
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

