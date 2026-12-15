// 功能：功能未能确认；可见对 isResettable、QMetaObject::propertyOffset 的调用。
// rea decompile_all
// name: QMetaProperty::reset
// address: 0x2d0810
// body: available
// range: 0x2d0810-0x2d08af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaProperty::reset(QObject*) const */

char __thiscall QMetaProperty::reset(QMetaProperty *this,QObject *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  QMetaObject *this_00;
  undefined8 local_8;
  
  if ((param_1 != (QObject *)0x0) && (*(long *)this != 0)) {
    cVar2 = isResettable(this);
    if (cVar2 != '\0') {
      this_00 = *(QMetaObject **)this;
      iVar1 = *(int *)(this + 0xc);
      local_8 = 0;
      if (((*(uint *)(*(long *)(this_00 + 0x10) + 0x30) >> 2 & 1) == 0) ||
         (*(code **)(this_00 + 0x18) == (code *)0x0)) {
        iVar3 = QMetaObject::propertyOffset(this_00);
        QMetaObject::metacall(param_1,3,iVar1 + iVar3,&local_8);
        return cVar2;
      }
      (**(code **)(this_00 + 0x18))(param_1,3,iVar1,&local_8);
      return cVar2;
    }
  }
  return '\0';
}

