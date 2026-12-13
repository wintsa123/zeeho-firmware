// 功能：功能未能确认；可见对 QOpenGLContext::shareGroup、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_003a9fb8
// address: 0x3a9fb8
// body: available
// range: 0x3a9fb8-0x3aa0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QOpenGLSharedResource *
FUN_003a9fb8(QOpenGLMultiGroupSharedResource *param_1,QOpenGLContext *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  QOpenGLContextGroup *pQVar6;
  QOpenGLEngineSharedShaders *this;
  long *plVar7;
  long *plVar8;
  QOpenGLSharedResource *this_00;
  
  lVar4 = QOpenGLContext::shareGroup(param_2);
  QMutex::lock();
  plVar5 = (long *)(*(long *)(lVar4 + 8) + 0x88);
  plVar7 = *(long **)(*(long *)(lVar4 + 8) + 0x88);
  if (*(int *)((long)plVar7 + 0x14) != 0) {
    uVar2 = *(uint *)(plVar7 + 4);
    if (uVar2 != 0) {
      uVar1 = (uint)((ulong)param_1 >> 0x1f) ^ (uint)param_1 ^ *(uint *)((long)plVar7 + 0x24);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar1 / uVar2;
      }
      plVar5 = (long *)(plVar7[1] + (ulong)(uVar1 - uVar3 * uVar2) * 8);
      while ((plVar8 = (long *)*plVar5, plVar7 != plVar8 &&
             ((uVar1 != *(uint *)(plVar8 + 1) ||
              (param_1 != (QOpenGLMultiGroupSharedResource *)plVar8[2]))))) {
        plVar5 = plVar8;
      }
    }
    if ((plVar7 != (long *)*plVar5) &&
       (this_00 = (QOpenGLSharedResource *)((long *)*plVar5)[3],
       this_00 != (QOpenGLSharedResource *)0x0)) goto LAB_003aa0bc;
  }
  this_00 = operator_new(0x18);
  pQVar6 = (QOpenGLContextGroup *)QOpenGLContext::shareGroup(param_2);
  QOpenGLSharedResource::QOpenGLSharedResource(this_00,pQVar6);
  *(undefined ***)this_00 = &PTR_FUN_00483ca0;
  this = operator_new(0x18);
  QOpenGLEngineSharedShaders::QOpenGLEngineSharedShaders(this,param_2);
  *(QOpenGLEngineSharedShaders **)(this_00 + 0x10) = this;
  QOpenGLMultiGroupSharedResource::insert(param_1,param_2,this_00);
LAB_003aa0bc:
  QMutex::unlock();
  return this_00;
}

