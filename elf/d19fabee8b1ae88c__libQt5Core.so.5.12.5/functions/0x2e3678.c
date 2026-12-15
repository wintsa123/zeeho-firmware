// 功能：功能未能确认；可见对 QMetaObject::indexOfProperty、QMetaObject::property 的调用。
// rea decompile_all
// name: QObject::property
// address: 0x2e3678
// body: available
// range: 0x2e3678-0x2e3773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::property(char const*) const */

void QObject::property(char *param_1)

{
  int iVar1;
  uint uVar2;
  QMetaObject *this;
  char *in_x1;
  QVariant *in_x8;
  long lVar3;
  long lVar4;
  QByteArray aQStack_20 [32];
  
  lVar4 = *(long *)(param_1 + 8);
  this = (QMetaObject *)(*(code *)**(undefined8 **)param_1)();
  if (in_x1 != (char *)0x0 && this != (QMetaObject *)0x0) {
    iVar1 = QMetaObject::indexOfProperty(this,in_x1);
    if (-1 < iVar1) {
      QMetaObject::property((int)this);
      QMetaProperty::read((QObject *)aQStack_20);
      return;
    }
    lVar3 = *(long *)(lVar4 + 0x30);
    if (lVar3 != 0) {
      QByteArray::QByteArray(aQStack_20,in_x1,-1);
      uVar2 = FUN_002e95c0(lVar3 + 8,aQStack_20,0);
      FUN_00198484(aQStack_20);
      lVar4 = *(long *)(*(long *)(lVar4 + 0x30) + 0x10);
      if (uVar2 < *(uint *)(lVar4 + 4)) {
        ::QVariant::QVariant
                  (in_x8,(QVariant *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)(int)uVar2 * 0x10));
        return;
      }
    }
  }
  *(undefined8 *)in_x8 = 0;
  *(undefined4 *)(in_x8 + 8) = 0x80000000;
  return;
}

