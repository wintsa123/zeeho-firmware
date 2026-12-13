// 功能：QOpenGLShaderProgram：移除 AllShaders。
// rea decompile_all
// name: QOpenGLShaderProgram::removeAllShaders
// address: 0x3a3a34
// body: available
// range: 0x3a3a34-0x3a3b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLShaderProgram::removeAllShaders() */

void __thiscall QOpenGLShaderProgram::removeAllShaders(QOpenGLShaderProgram *this)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar6 = *(long *)(this + 8);
  lVar1 = lVar6 + 0x88;
  *(undefined1 *)(lVar6 + 0x7a) = 1;
  plVar3 = (long *)FUN_001f3330(lVar1);
  plVar4 = (long *)FUN_001f3344(lVar1);
  for (; plVar4 != plVar3; plVar3 = plVar3 + 1) {
    if ((((*(long *)(lVar6 + 0x70) != 0) &&
         (iVar2 = *(int *)(*(long *)(lVar6 + 0x70) + 0x10), iVar2 != 0)) && (*plVar3 != 0)) &&
       (lVar5 = *(long *)(*(long *)(*plVar3 + 8) + 0x70), lVar5 != 0)) {
      (**(code **)(**(long **)(lVar6 + 0x98) + 0x230))(iVar2,*(undefined4 *)(lVar5 + 0x10));
    }
  }
  lVar5 = lVar6 + 0x90;
  plVar3 = (long *)FUN_001f3330(lVar5);
  plVar4 = (long *)FUN_001f3344(lVar5);
  for (; plVar3 != plVar4; plVar3 = plVar3 + 1) {
    if ((long *)*plVar3 != (long *)0x0) {
      (**(code **)(*(long *)*plVar3 + 0x20))();
    }
  }
  FUN_003a5870(lVar1);
  FUN_003a5870(lVar5);
  local_8 = *(undefined8 *)(lVar6 + 0xa0);
  *(undefined8 **)(lVar6 + 0xa0) = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  FUN_003a57ac();
  FUN_003a57ac(&local_10);
  *(undefined1 *)(lVar6 + 0x78) = 0;
  *(undefined1 *)(lVar6 + 0x7a) = 0;
  return;
}

