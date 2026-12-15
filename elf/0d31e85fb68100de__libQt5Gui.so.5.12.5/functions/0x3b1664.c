// 功能：析构 QOpenGLCustomShaderStage 对象。
// rea decompile_all
// name: QOpenGLCustomShaderStage::~QOpenGLCustomShaderStage
// address: 0x3b1664
// body: available
// range: 0x3b1664-0x3b171b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b16ec to 0x1e8520 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLCustomShaderStage::~QOpenGLCustomShaderStage() */

void __thiscall QOpenGLCustomShaderStage::~QOpenGLCustomShaderStage(QOpenGLCustomShaderStage *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  QOpenGLEngineShaderManager *this_00;
  int *piVar5;
  void *pvVar6;
  undefined8 uVar7;
  
  uVar7 = *(undefined8 *)(this + 8);
  *(undefined ***)this = &PTR__QOpenGLCustomShaderStage_0048afd0;
  lVar4 = FUN_001ffe30(uVar7);
  if (lVar4 != 0) {
    this_00 = (QOpenGLEngineShaderManager *)FUN_001ffe30(uVar7);
    QOpenGLEngineShaderManager::removeCustomStage(this_00);
    lVar4 = FUN_001ffe30(uVar7);
    QOpenGLEngineSharedShaders::cleanupCustomStage
              (*(QOpenGLEngineSharedShaders **)(lVar4 + 0x10),this);
  }
  pvVar6 = *(void **)(this + 8);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  piVar5 = *(int **)((long)pvVar6 + 0x10);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_003b16d8;
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_003b16d8;
  }
  QArrayData::deallocate(*(QArrayData **)((long)pvVar6 + 0x10),1,8);
LAB_003b16d8:
  FUN_001f57c8(pvVar6);
  operator_delete(pvVar6);
  return;
}

