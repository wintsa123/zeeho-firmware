// 功能：功能未能确认；可见对 QOpenGLContext::shareGroup、QHashData::willGrow 的调用。
// rea decompile_all
// name: QOpenGLMultiGroupSharedResource::insert
// address: 0x232e38
// body: available
// range: 0x232e38-0x232f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLMultiGroupSharedResource::insert(QOpenGLContext*, QOpenGLSharedResource*) */

void __thiscall
QOpenGLMultiGroupSharedResource::insert
          (QOpenGLMultiGroupSharedResource *this,QOpenGLContext *param_1,
          QOpenGLSharedResource *param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  QHashData *this_00;
  long *plVar5;
  long lVar6;
  undefined4 local_c;
  QOpenGLMultiGroupSharedResource *local_8;
  
  lVar3 = QOpenGLContext::shareGroup(param_1);
  lVar6 = *(long *)(lVar3 + 8);
  lVar1 = lVar6 + 0x88;
  local_8 = this;
  FUN_0023459c(lVar1);
  plVar4 = (long *)FUN_00234670(lVar1,&local_8,&local_c);
  this_00 = (QHashData *)*plVar4;
  if (this_00 == *(QHashData **)(lVar6 + 0x88)) {
    cVar2 = QHashData::willGrow(this_00);
    if (cVar2 != '\0') {
      plVar4 = (long *)FUN_00234620(lVar1,&local_8,local_c);
    }
    plVar5 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar6 + 0x88));
    if (plVar5 != (long *)0x0) {
      *plVar5 = *plVar4;
      *(undefined4 *)(plVar5 + 1) = local_c;
      plVar5[2] = (long)local_8;
      plVar5[3] = (long)param_2;
    }
    *plVar4 = (long)plVar5;
    *(int *)(*(long *)(lVar6 + 0x88) + 0x14) = *(int *)(*(long *)(lVar6 + 0x88) + 0x14) + 1;
  }
  else {
    *(QOpenGLSharedResource **)(this_00 + 0x18) = param_2;
  }
  cVar2 = FUN_001f4c20(*(undefined8 *)(this + 8));
  if (cVar2 == '\0') {
    plVar4 = (long *)QListData::append();
  }
  else {
    plVar4 = (long *)FUN_002346fc(this + 8,0x7fffffff,1);
  }
  *plVar4 = lVar3;
  FUN_00205278(this);
  return;
}

