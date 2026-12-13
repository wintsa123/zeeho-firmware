// 功能：QOpenGLContextGroupPrivate：移除 Context。
// rea decompile_all
// name: QOpenGLContextGroupPrivate::removeContext
// address: 0x2337d8
// body: available
// range: 0x2337d8-0x2338cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContextGroupPrivate::removeContext(QOpenGLContext*) */

void __thiscall
QOpenGLContextGroupPrivate::removeContext(QOpenGLContextGroupPrivate *this,QOpenGLContext *param_1)

{
  QOpenGLContextGroupPrivate *pQVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  QOpenGLContext *local_18 [2];
  undefined1 auStack_8 [8];
  
  plVar8 = *(long **)(this + 8);
  local_18[0] = param_1;
  FUN_001fa2b0(auStack_8,this + 0x80);
  FUN_00234d88(this + 0x78,local_18);
  if ((*(QOpenGLContext **)(this + 0x70) == local_18[0]) &&
     (*(int *)(*(long *)(this + 0x78) + 0xc) != *(int *)(*(long *)(this + 0x78) + 8))) {
    puVar5 = (undefined8 *)FUN_0020da18(this + 0x78,0);
    *(undefined8 *)(this + 0x70) = *puVar5;
  }
  pQVar1 = this + 0x90;
  do {
    iVar4 = *(int *)pQVar1 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pQVar1,0x10);
    if (bVar3) {
      *(int *)pQVar1 = iVar4;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 == 0) {
    cleanup(this);
  }
  FUN_001fa2ec(auStack_8);
  if (iVar4 == 0) {
    lVar6 = QObject::thread();
    lVar7 = QThread::currentThread();
    if (lVar6 == lVar7) {
      if (plVar8 != (long *)0x0) {
        (**(code **)(*plVar8 + 0x20))(plVar8);
      }
    }
    else {
      QObject::deleteLater();
    }
  }
  return;
}

