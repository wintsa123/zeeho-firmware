// 功能：功能未能确认；可见对 QOpenGLExtensions::hasOpenGLExtension、size 的调用。
// rea decompile_all
// name: QOpenGLBuffer::map
// address: 0x3a0d68
// body: available
// range: 0x3a0d68-0x3a0e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLBuffer::map(QOpenGLBuffer::Access) */

undefined8 __thiscall QOpenGLBuffer::map(QOpenGLBuffer *this,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  long lVar6;
  long *plVar7;
  
  lVar6 = *(long *)this;
  if ((*(long *)(lVar6 + 8) == 0) || (*(int *)(*(long *)(lVar6 + 8) + 0x10) == 0)) {
    return 0;
  }
  cVar2 = QOpenGLExtensions::hasOpenGLExtension(*(QOpenGLExtensions **)(lVar6 + 0x18),0x100000);
  plVar7 = *(long **)(lVar6 + 0x18);
  if (cVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x003a0e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*plVar7 + 0xb40))(*(undefined4 *)(lVar6 + 4),param_2);
    return uVar4;
  }
  if (param_2 - 35000U < 3) {
    uVar5 = (&DAT_0043e664)[param_2 - 35000U];
  }
  else {
    uVar5 = 0;
  }
  uVar1 = *(undefined4 *)(lVar6 + 4);
  iVar3 = size(this);
                    /* WARNING: Could not recover jumptable at 0x003a0df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(*plVar7 + 0x550))(uVar1,0,(long)iVar3,uVar5);
  return uVar4;
}

