// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: QOpenGLContext::insertExternalFunctions
// address: 0x233140
// body: available
// range: 0x233140-0x233213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContext::insertExternalFunctions(QAbstractOpenGLFunctions*) */

void __thiscall
QOpenGLContext::insertExternalFunctions(QOpenGLContext *this,QAbstractOpenGLFunctions *param_1)

{
  long lVar1;
  uint uVar2;
  QAbstractOpenGLFunctions *pQVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  QHashData *pQVar8;
  QAbstractOpenGLFunctions *local_8;
  
  lVar7 = *(long *)(this + 8);
  lVar1 = lVar7 + 0x80;
  local_8 = param_1;
  FUN_002348dc(lVar1);
  pQVar3 = local_8;
  pQVar8 = *(QHashData **)(lVar7 + 0x80);
  uVar2 = (uint)((ulong)local_8 >> 0x1f) ^ (uint)local_8 ^ *(uint *)(pQVar8 + 0x24);
  plVar5 = (long *)FUN_00234960(lVar1,&local_8,uVar2);
  if ((QHashData *)*plVar5 == pQVar8) {
    cVar4 = QHashData::willGrow((QHashData *)*plVar5);
    if (cVar4 != '\0') {
      plVar5 = (long *)FUN_00234960(lVar1,&local_8,uVar2);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar7 + 0x80));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar5;
      *(uint *)(plVar6 + 1) = uVar2;
      plVar6[2] = (long)pQVar3;
    }
    *plVar5 = (long)plVar6;
    *(int *)(*(long *)(lVar7 + 0x80) + 0x14) = *(int *)(*(long *)(lVar7 + 0x80) + 0x14) + 1;
  }
  return;
}

