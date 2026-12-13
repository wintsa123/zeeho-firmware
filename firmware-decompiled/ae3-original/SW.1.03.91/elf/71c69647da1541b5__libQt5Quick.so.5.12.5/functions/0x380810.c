// 功能：QQuickOpenGLShaderEffect：处理 Event。
// rea decompile_all
// name: QQuickOpenGLShaderEffect::handleEvent
// address: 0x380810
// body: available
// range: 0x380810-0x380903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffect::handleEvent(QEvent*) */

void __thiscall
QQuickOpenGLShaderEffect::handleEvent(QQuickOpenGLShaderEffect *this,QEvent *param_1)

{
  QQuickOpenGLShaderEffect QVar1;
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  QQuickOpenGLShaderEffect *pQVar6;
  undefined8 local_8;
  
  if (*(short *)(param_1 + 0x10) != 0xaa) {
    return;
  }
  pQVar6 = this + 0xa8;
  uVar5 = 0;
  do {
    for (uVar4 = 0; (int)uVar4 < *(int *)(*(long *)pQVar6 + 4); uVar4 = uVar4 + 1) {
      uVar3 = FUN_00381e64(pQVar6,uVar4);
      local_8 = *(undefined8 *)(param_1 + 0x18);
      FUN_0021a4f0();
      cVar2 = FUN_0037d95c(uVar3,&local_8);
      FUN_0021778c(&local_8);
      if (cVar2 != '\0') {
        QQuickOpenGLShaderEffectCommon::propertyChanged
                  ((QQuickOpenGLShaderEffectCommon *)(this + 0x68),*(QQuickItem **)(this + 0x10),
                   *(QMetaObject **)(this + 0x18),uVar5 | uVar4,(bool *)&local_8);
        QVar1 = this[0xd8];
        this[0xd8] = (QQuickOpenGLShaderEffect)
                     ((byte)QVar1 & 0xf0 |
                      (byte)QVar1 & 7 | ((byte)QVar1 >> 3 & 1 | local_8._0_1_ & 1U) << 3 | 4);
        QQuickItem::update(*(QQuickItem **)(this + 0x10));
      }
    }
    uVar5 = uVar5 + 0x10000;
    pQVar6 = pQVar6 + 8;
  } while (uVar5 != 0x20000);
  return;
}

