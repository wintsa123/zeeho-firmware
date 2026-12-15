// 功能：功能未能确认；可见对 QMessageLogger::warning、propertyAndMethodStorageAsMemberData 的调用。
// rea decompile_all
// name: QQmlVMEMetaObject::method
// address: 0x2bc430
// body: available
// range: 0x2bc430-0x2bc4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::method(int) const */

undefined8 __thiscall QQmlVMEMetaObject::method(QQmlVMEMetaObject *this,int param_1)

{
  long lVar1;
  long *plVar2;
  char local_20 [24];
  char *local_8;
  
  lVar1 = *(long *)(this + 0x68);
  if ((((lVar1 == 0) || (*(long *)(lVar1 + 8) == 0)) ||
      (((*(byte *)(lVar1 + 0x14) & 1) != 0 &&
       ((*(long *)(lVar1 + 0x40) != 0 &&
        ((*(byte *)(*(long *)(*(long *)(lVar1 + 0x40) + 8) + 0x20) >> 2 & 1) != 0)))))) ||
     (*(long *)(this + 0xa0) == 0)) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "QQmlVMEMetaObject: Internal error - attempted to evaluate a function in an invalid context"
              );
  }
  else {
    plVar2 = (long *)propertyAndMethodStorageAsMemberData(this);
    if (plVar2 != (long *)0x0) {
      return *(undefined8 *)
              (*plVar2 + ((ulong)*(ushort *)(*(long *)(this + 0xa0) + 0x12) + (long)param_1) * 8 +
              0x10);
    }
  }
  return 0;
}

