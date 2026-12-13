// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// rea decompile_all
// name: FUN_0025bec4
// address: 0x25bec4
// body: available
// range: 0x25bec4-0x25bfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025bec4(long *param_1,QPixmap *param_2)

{
  int iVar1;
  char cVar2;
  QPixmap *this;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar5 = *(uint *)(*param_1 + 8);
  cVar2 = FUN_001f4c20();
  uVar3 = iVar1 + 1;
  uVar5 = uVar5 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar3 <= uVar5) goto LAB_0025bf00;
    lVar4 = 8;
  }
  else {
    lVar4 = (ulong)(uVar5 < uVar3) << 3;
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (uVar5 < uVar3) {
    uVar3 = iVar1 + 1;
  }
  else {
    uVar3 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_0025bbb0(param_1,iVar1,uVar3,lVar4);
LAB_0025bf00:
  this = (QPixmap *)FUN_00257c78(*param_1);
  if (this != (QPixmap *)0x0) {
    QPixmap::QPixmap(this,param_2);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 **)(param_2 + 0x20) = &QArrayData::shared_null;
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_2 + 0x34);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

