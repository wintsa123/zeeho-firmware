// 功能：功能未能确认；可见对 deleteQGLContext、aboutToBeDestroyed 的调用。
// rea decompile_all
// name: QOpenGLContext::destroy
// address: 0x2338cc
// body: available
// range: 0x2338cc-0x233a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContext::destroy() */

void __thiscall QOpenGLContext::destroy(QOpenGLContext *this)

{
  uint uVar1;
  QOpenGLContext *this_00;
  Node *pNVar2;
  undefined8 *puVar3;
  long lVar4;
  QHashData *pQVar5;
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  deleteQGLContext(this);
  lVar4 = *(long *)(this + 8);
  if (*(long *)(lVar4 + 0xa0) != 0) {
    aboutToBeDestroyed(this);
  }
  this_00 = (QOpenGLContext *)currentContext();
  if (this == this_00) {
    doneCurrent(this_00);
  }
  if (*(long *)(lVar4 + 0xb0) != 0) {
    QOpenGLContextGroupPrivate::removeContext
              (*(QOpenGLContextGroupPrivate **)(*(long *)(lVar4 + 0xb0) + 8),this);
  }
  *(undefined8 *)(lVar4 + 0xb0) = 0;
  if (*(long **)(lVar4 + 0xa0) != (long *)0x0) {
    (**(code **)(**(long **)(lVar4 + 0xa0) + 8))();
  }
  *(undefined8 *)(lVar4 + 0xa0) = 0;
  if (*(void **)(lVar4 + 200) != (void *)0x0) {
    operator_delete(*(void **)(lVar4 + 200));
  }
  pQVar5 = *(QHashData **)(lVar4 + 0x80);
  *(undefined8 *)(lVar4 + 200) = 0;
  for (pNVar2 = (Node *)QHashData::firstNode(pQVar5); pQVar5 != (QHashData *)pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    puVar3 = *(undefined8 **)(*(long *)(pNVar2 + 0x10) + 8);
    *puVar3 = 0;
    *(undefined1 *)(puVar3 + 1) = 0;
  }
  local_20 = &QHashData::shared_null;
  local_10 = *(undefined8 *)(lVar4 + 0x80);
  *(undefined8 **)(lVar4 + 0x80) = &QHashData::shared_null;
  FUN_00233fd8(&local_10);
  FUN_00233fd8((QVariant *)&local_20);
  pQVar5 = *(QHashData **)(lVar4 + 0x70);
  for (pNVar2 = (Node *)QHashData::firstNode(pQVar5); pQVar5 != (QHashData *)pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    if (*(long **)(pNVar2 + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(pNVar2 + 0x18) + 8))();
    }
  }
  local_20 = &QHashData::shared_null;
  local_10 = *(undefined8 *)(lVar4 + 0x70);
  *(undefined8 **)(lVar4 + 0x70) = &QHashData::shared_null;
  FUN_00233f90(&local_10);
  FUN_00233f90((QVariant *)&local_20);
  operator_delete(*(void **)(lVar4 + 0xd8));
  *(undefined8 *)(lVar4 + 0xd8) = 0;
  local_20 = *(undefined8 **)(lVar4 + 0x100);
  uVar1 = *(uint *)(lVar4 + 0x108);
  *(undefined8 *)(lVar4 + 0x100) = 0;
  *(undefined4 *)(lVar4 + 0x108) = 0x80000000;
  uVar1 = uVar1 & 0x3fffffff;
  local_8 = CONCAT13((byte)(uVar1 >> 0x18) | (*(byte *)(lVar4 + 0x10b) >> 6 & 1) << 6 |
                     *(byte *)(lVar4 + 0x10b) & 0x80,(int3)uVar1);
  local_18 = local_8;
  local_10 = local_20;
  ::QVariant::~QVariant((QVariant *)&local_20);
  return;
}

