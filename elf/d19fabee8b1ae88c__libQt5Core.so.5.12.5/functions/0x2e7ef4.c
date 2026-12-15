// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QObject::installEventFilter
// address: 0x2e7ef4
// body: available
// range: 0x2e7ef4-0x2e7fff inclusive
// range: 0x2e803c-0x2e803f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::installEventFilter(QObject*) */

void __thiscall QObject::installEventFilter(QObject *this,QObject *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 local_20;
  QObject *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 == (QObject *)0x0) {
    return;
  }
  lVar2 = *(long *)(this + 8);
  if (*(long *)(lVar2 + 0x38) == *(long *)(*(long *)(param_1 + 8) + 0x38)) {
    if (*(long *)(lVar2 + 0x30) == 0) {
      puVar1 = operator_new(0x30);
      *puVar1 = &QArrayData::shared_null;
      puVar1[1] = &QListData::shared_null;
      puVar1[2] = &QArrayData::shared_null;
      puVar1[3] = &QArrayData::shared_null;
      puVar1[4] = &QListData::shared_null;
      puVar1[5] = &QArrayData::shared_null;
      *(undefined8 **)(lVar2 + 0x30) = puVar1;
    }
    local_20 = 0;
    pQStack_18 = (QObject *)0x0;
                    /* try { // try from 002e7fa0 to 002e7fa3 has its CatchHandler @ 002e8000 */
    FUN_002ea9f8(*(long *)(lVar2 + 0x30) + 0x20,&local_20);
    FUN_00194578(&local_20);
    lVar3 = *(long *)(lVar2 + 0x30);
    local_20 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
    pQStack_18 = param_1;
                    /* try { // try from 002e7fc8 to 002e7fcb has its CatchHandler @ 002e8014 */
    FUN_002ea9f8(lVar3 + 0x20,&local_20);
    FUN_00194578(&local_20);
    lVar2 = *(long *)(lVar2 + 0x30);
    local_20 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
    pQStack_18 = param_1;
                    /* try { // try from 002e7ff0 to 002e7ff3 has its CatchHandler @ 002e8028 */
    FUN_002ea728(lVar2 + 0x20,&local_20);
    FUN_00194578(&local_20);
  }
  else {
    local_20 = 2;
    pQStack_18 = (QObject *)0x0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QObject::installEventFilter(): Cannot filter events for objects in a different thread."
              );
  }
  return;
}

