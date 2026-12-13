// 功能：功能未能确认；可见对 QMetaType::QMetaType、QMetaType::metaObjectExtended 的调用。
// rea decompile_all
// name: FUN_002efaec
// address: 0x2efaec
// body: available
// range: 0x2efaec-0x2efba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002efaec(int param_1)

{
  int iVar1;
  ulong uVar2;
  QMetaObject *this;
  char *__s;
  char *pcVar3;
  undefined1 auVar4 [16];
  QMetaType aQStack_50 [64];
  uint local_10;
  QMetaObject *local_8;
  
  QMetaType::QMetaType(aQStack_50,param_1);
                    /* try { // try from 002efb14 to 002efb6f has its CatchHandler @ 002efba4 */
  uVar2 = FUN_002fa78c(aQStack_50);
  if ((uVar2 & 0x10) != 0) {
    this = local_8;
    if ((local_10 >> 9 & 1) != 0) {
      this = (QMetaObject *)QMetaType::metaObjectExtended();
    }
    if (this != (QMetaObject *)0x0) {
      __s = (char *)QMetaType::typeName(param_1);
      pcVar3 = strrchr(__s,0x3a);
      if (pcVar3 != (char *)0x0) {
        __s = pcVar3 + 1;
      }
      iVar1 = QMetaObject::indexOfEnumerator(this,__s);
      auVar4 = QMetaObject::enumerator(this,iVar1);
      goto LAB_002efb78;
    }
  }
  auVar4 = ZEXT816(0);
LAB_002efb78:
  FUN_002d87d0(aQStack_50);
  return auVar4;
}

