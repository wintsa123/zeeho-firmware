// 功能：功能未能确认；可见对 QMutex::lock、QSGPlainTexture::QSGPlainTexture 的调用。
// rea decompile_all
// name: FUN_003a62a4
// address: 0x3a62a4
// body: available
// range: 0x3a62a4-0x3a6387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QSGPlainTexture * FUN_003a62a4(long param_1,QSGPlainTexture *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((*(byte *)(param_1 + 0x160) >> 6 & 1) != 0) {
    QMutex::lock();
  }
  if (*(long *)(param_1 + 0x168) != 0) {
    if (param_2 == (QSGPlainTexture *)0x0) {
      param_2 = operator_new(0x68);
      QSGPlainTexture::QSGPlainTexture(param_2);
      param_2[0x60] = (QSGPlainTexture)((byte)param_2[0x60] & 0xf7 | 1);
      *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) | 2;
    }
    if ((*(byte *)(param_1 + 0x160) >> 1 & 1) != 0) {
      if (*(long *)(param_1 + 0x20) == 0) {
        iVar1 = QOpenGLFramebufferObject::texture();
      }
      else {
        uVar2 = (uint)(*(int *)(param_1 + 400) == 0);
        *(uint *)(param_1 + 400) = uVar2;
        iVar1 = *(int *)(param_1 + ((long)(int)uVar2 + 0x60) * 4 + 8);
      }
      QSGPlainTexture::setTextureId(param_2,iVar1);
      uVar3 = QOpenGLFramebufferObject::size();
      *(undefined8 *)(param_2 + 0x34) = uVar3;
      *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) & 0xfd;
    }
  }
  if ((*(byte *)(param_1 + 0x160) >> 6 & 1) != 0) {
    QWaitCondition::wakeOne();
    QMutex::unlock();
  }
  return param_2;
}

