// 功能：功能未能确认；可见对 QOpenGLFramebufferObjectFormat::samples、QArrayData::allocate 的调用。
// rea decompile_all
// name: QOpenGLFramebufferObject::textures
// address: 0x39f928
// body: available
// range: 0x39f928-0x39faab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLFramebufferObject::textures() const */

void QOpenGLFramebufferObject::textures(void)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long in_x0;
  long lVar6;
  long lVar7;
  long *in_x8;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  
  lVar8 = *(long *)(in_x0 + 8);
  *in_x8 = (long)&QArrayData::shared_null;
  iVar5 = QOpenGLFramebufferObjectFormat::samples((QOpenGLFramebufferObjectFormat *)(lVar8 + 0x28));
  if (iVar5 == 0) {
    if ((int)(*(uint *)(*in_x8 + 8) & 0x7fffffff) < *(int *)(*(long *)(lVar8 + 0x48) + 4)) {
      FUN_0023f430();
    }
    cVar4 = FUN_001f4c20(*in_x8);
    if ((cVar4 == '\0') && (lVar9 = *in_x8, lVar6 = QArrayData::allocate(4,8,0,2), lVar9 != lVar6))
    {
      *(byte *)(*in_x8 + 0xb) = *(byte *)(*in_x8 + 0xb) | 0x80;
    }
    lVar9 = *(long *)(lVar8 + 0x48);
    lVar6 = *(long *)(lVar9 + 0x10);
    iVar5 = *(int *)(lVar9 + 4);
    for (lVar8 = lVar9 + lVar6; lVar9 + lVar6 + (long)iVar5 * 0x18 != lVar8; lVar8 = lVar8 + 0x18) {
      if (*(long *)(lVar8 + 0x10) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10);
      }
      iVar2 = *(int *)(*in_x8 + 4);
      uVar3 = *(uint *)(*in_x8 + 8);
      cVar4 = FUN_001f4c20();
      if ((cVar4 != '\0') || ((uVar3 & 0x7fffffff) < iVar2 + 1U)) {
        FUN_0023f430();
      }
      lVar7 = *in_x8;
      lVar1 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 4;
      if (lVar7 + lVar1 != 0) {
        *(undefined4 *)(lVar7 + lVar1) = uVar10;
      }
      *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
    }
  }
  return;
}

