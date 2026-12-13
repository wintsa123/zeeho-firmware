// 功能：功能未能确认；可见对 QString::QString 的调用。
// rea decompile_all
// name: QQmlType::qmlTypeName
// address: 0x2d7808
// body: available
// range: 0x2d7808-0x2d7933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlType::qmlTypeName() const */

void QQmlType::qmlTypeName(void)

{
  long *in_x0;
  long lVar1;
  undefined8 *in_x8;
  long lVar2;
  long local_18;
  long local_10;
  undefined2 *local_8;
  
  lVar2 = *in_x0;
  if (lVar2 == 0) {
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    if (*(int *)(*(long *)(lVar2 + 0x28) + 4) == 0) {
      if (*(int *)(*(long *)(lVar2 + 0x18) + 4) == 0) {
        QString::operator=((QString *)(lVar2 + 0x28),(QString *)(lVar2 + 0x30));
      }
      else {
        local_18 = *(long *)(lVar2 + 0x18);
        FUN_001b9930();
        lVar1 = *in_x0;
        QString::QString((QString *)&local_10,
                         *(int *)(local_18 + 4) + 1 + *(int *)(*(long *)(lVar1 + 0x30) + 4),0);
        local_8 = (undefined2 *)(local_10 + *(long *)(local_10 + 0x10));
        FUN_001d5f3c(&local_18,&local_8);
        *local_8 = 0x2f;
        local_8 = local_8 + 1;
        FUN_001d5f3c(lVar1 + 0x30,&local_8);
        lVar1 = *(long *)(lVar2 + 0x28);
        *(long *)(lVar2 + 0x28) = local_10;
        local_10 = lVar1;
        FUN_001be5ec((QString *)&local_10);
        FUN_001be5ec(&local_18);
      }
    }
    *in_x8 = *(undefined8 *)(*in_x0 + 0x28);
    FUN_001b9930();
  }
  return;
}

