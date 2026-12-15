// 功能：功能未能确认；可见对 QVariant::canConvert、QVariant 的调用。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::sourceDestroyed
// address: 0x380550
// body: available
// range: 0x380550-0x380627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectCommon::sourceDestroyed(QObject*) */

void __thiscall
QQuickOpenGLShaderEffectCommon::sourceDestroyed
          (QQuickOpenGLShaderEffectCommon *this,QObject *param_1)

{
  Private *pPVar1;
  long lVar2;
  char cVar3;
  QObject *pQVar4;
  QQuickOpenGLShaderEffectCommon *pQVar5;
  long lVar6;
  undefined8 local_10;
  undefined4 local_8;
  
  pQVar5 = this + 0x40;
  do {
    for (lVar6 = 0; (int)lVar6 < *(int *)(*(long *)pQVar5 + 4); lVar6 = lVar6 + 1) {
      FUN_00382dd0(pQVar5);
      lVar2 = *(long *)pQVar5 + *(long *)(*(long *)pQVar5 + 0x10) + lVar6 * 0x20;
      if (*(int *)(lVar2 + 0x1c) - 1U < 2) {
        pPVar1 = (Private *)(lVar2 + 8);
        cVar3 = QVariant::canConvert((int)pPVar1);
        if ((cVar3 != '\0') && (pQVar4 = (QObject *)FUN_00357c88(pPVar1), param_1 == pQVar4)) {
          local_10 = 0;
          local_8 = 0x80000000;
          std::swap<QVariant::Private>(pPVar1,(Private *)&local_10);
          QVariant::~QVariant((QVariant *)&local_10);
        }
      }
    }
    pQVar5 = pQVar5 + 8;
  } while (pQVar5 != this + 0x50);
  return;
}

