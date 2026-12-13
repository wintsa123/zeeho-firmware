// 功能：功能未能确认；可见对 depthStencilBufferManager、QOpenGLFramebufferObject::size 的调用。
// rea decompile_all
// name: QSGDefaultRenderContext::depthStencilBufferForFbo
// address: 0x289f8c
// body: available
// range: 0x289f8c-0x28a0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultRenderContext::depthStencilBufferForFbo(QOpenGLFramebufferObject*) */

void __thiscall
QSGDefaultRenderContext::depthStencilBufferForFbo
          (QSGDefaultRenderContext *this,QOpenGLFramebufferObject *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined8 *in_x8;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined4 *local_8;
  
  if (*(long *)(this + 0x48) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    uVar3 = depthStencilBufferManager(this);
    local_20 = 0xffffffffffffffff;
    local_14 = 0;
    local_20 = QOpenGLFramebufferObject::size();
    QOpenGLFramebufferObject::format();
    local_18 = QOpenGLFramebufferObjectFormat::samples();
    QOpenGLFramebufferObjectFormat::~QOpenGLFramebufferObjectFormat
              ((QOpenGLFramebufferObjectFormat *)&local_10);
    local_14 = 3;
    FUN_002732f0((QOpenGLFramebufferObjectFormat *)&local_10,uVar3,&local_20);
    if (local_10 == (void *)0x0) {
      pvVar4 = operator_new(0x30);
      FUN_00272da8(pvVar4,*(undefined8 *)(this + 0x48),&local_20);
      puVar5 = operator_new(0x18);
      puVar2 = local_8;
      *(undefined1 **)(puVar5 + 2) = &LAB_0028a70c;
      *(void **)(puVar5 + 4) = pvVar4;
      puVar5[1] = 1;
      *puVar5 = 1;
      bVar1 = local_8 != (undefined4 *)0x0;
      local_10 = pvVar4;
      local_8 = puVar5;
      if (bVar1) {
        FUN_00289f34(puVar2);
      }
      FUN_00273290(uVar3,(QOpenGLFramebufferObjectFormat *)&local_10);
    }
    *in_x8 = local_10;
    in_x8[1] = local_8;
  }
  return;
}

