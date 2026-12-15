// 功能：功能未能确认；可见对 QOpenGLFramebufferObject::size、QOpenGLFramebufferObjectFormat::setAttachment 的调用。
// rea decompile_all
// name: FUN_003a5e64
// address: 0x3a5e64
// body: available
// range: 0x3a5e64-0x3a5f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5e64(long param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  QOpenGLFramebufferObject *this;
  QOpenGLFramebufferObjectFormat aQStack_10 [8];
  undefined8 local_8;
  
  cVar1 = FUN_003a6220((undefined8 *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    uVar2 = param_2[1];
    *(undefined8 *)(param_1 + 0xc) = *param_2;
    *(undefined8 *)(param_1 + 0x14) = uVar2;
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 1;
    if (*(long *)(param_1 + 0x30) != 0) {
      uVar2 = QOpenGLFramebufferObject::size();
      uVar3 = FUN_003a61f8(param_2);
      if (((int)uVar2 == (int)uVar3) && ((int)((ulong)uVar2 >> 0x20) == (int)((ulong)uVar3 >> 0x20))
         ) {
        return;
      }
    }
    QOpenGLFramebufferObjectFormat::QOpenGLFramebufferObjectFormat(aQStack_10);
    QOpenGLFramebufferObjectFormat::setAttachment(aQStack_10,1);
    QOpenGLFramebufferObjectFormat::setInternalTextureFormat((uint)aQStack_10);
    QOpenGLFramebufferObjectFormat::setMipmap(SUB81(aQStack_10,0));
    cVar1 = QPainter::isActive();
    if (cVar1 != '\0') {
      QPainter::end();
    }
    if (*(long **)(param_1 + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x30) + 8))();
    }
    local_8 = FUN_003a61f8(param_2);
    this = operator_new(0x10);
    QOpenGLFramebufferObject::QOpenGLFramebufferObject(this,(QSize *)&local_8,aQStack_10);
    *(QOpenGLFramebufferObject **)(param_1 + 0x30) = this;
    QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat(aQStack_10);
  }
  return;
}

