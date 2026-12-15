// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: QOpenGLFramebufferObject::sizes
// address: 0x39faac
// body: available
// range: 0x39faac-0x39fb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QOpenGLFramebufferObject::sizes() const */

void QOpenGLFramebufferObject::sizes(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long in_x0;
  long lVar4;
  long *in_x8;
  long lVar5;
  long lVar6;
  
  uVar2 = _typeinfo;
  lVar5 = *(long *)(in_x0 + 8);
  iVar1 = *(int *)(*(long *)(lVar5 + 0x48) + 4);
  *in_x8 = (long)&QArrayData::shared_null;
  if ((int)(uVar2 & 0x7fffffff) < iVar1) {
    FUN_003a017c();
  }
  cVar3 = FUN_001f4c20(*in_x8);
  if ((cVar3 == '\0') && (lVar6 = *in_x8, lVar4 = QArrayData::allocate(8,8,0,2), lVar6 != lVar4)) {
    *(byte *)(*in_x8 + 0xb) = *(byte *)(*in_x8 + 0xb) | 0x80;
  }
  lVar6 = *(long *)(lVar5 + 0x48);
  lVar4 = *(long *)(lVar6 + 0x10);
  iVar1 = *(int *)(lVar6 + 4);
  for (lVar5 = lVar6 + lVar4; lVar6 + lVar4 + (long)iVar1 * 0x18 != lVar5; lVar5 = lVar5 + 0x18) {
    FUN_003a0348();
  }
  return;
}

