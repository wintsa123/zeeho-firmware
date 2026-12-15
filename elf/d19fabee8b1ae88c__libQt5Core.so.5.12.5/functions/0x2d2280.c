// 功能：功能未能确认；可见对 isEnumType、typeName 的调用。
// rea decompile_all
// name: QMetaProperty::userType
// address: 0x2d2280
// body: available
// range: 0x2d2280-0x2d2353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaProperty::userType() const */

int __thiscall QMetaProperty::userType(QMetaProperty *this)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  QByteArray aQStack_8 [8];
  
  lVar3 = *(long *)this;
  if (lVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_002cdf30(lVar3,*(undefined4 *)
                                (*(long *)(lVar3 + 0x10) +
                                 (long)(*(int *)(this + 0xc) * 3 +
                                       *(int *)(*(long *)(lVar3 + 0x10) + 0x1c)) * 4 + 4));
    if (iVar2 == 0) {
      cVar1 = isEnumType(this);
      if (cVar1 == '\0') {
        pcVar4 = (char *)typeName(this);
        iVar2 = QMetaType::type(pcVar4);
        if (iVar2 == 0) {
          iVar2 = registerPropertyType(this);
        }
      }
      else {
        FUN_002d2138(aQStack_8,this + 0x10);
                    /* try { // try from 002d22e8 to 002d22eb has its CatchHandler @ 002d2354 */
        iVar2 = QMetaType::type(aQStack_8);
        FUN_00198484(aQStack_8);
        if ((iVar2 == 0) && (iVar2 = registerPropertyType(this), iVar2 == 0)) {
          iVar2 = 2;
        }
      }
    }
  }
  return iVar2;
}

