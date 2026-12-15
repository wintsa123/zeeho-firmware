// 功能：功能未能确认；可见对 QVariant、QVariant::isNull 的调用。
// rea decompile_all
// name: QLocale::dateTimeFormat
// address: 0x1e5b00
// body: available
// range: 0x1e5b00-0x1e5c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::dateTimeFormat(QLocale::FormatType) const */

undefined8 QLocale::dateTimeFormat(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 local_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  undefined1 *puStack_18;
  QVariant *local_10;
  undefined1 *local_8;
  
  lVar4 = *(long *)*param_2;
  lVar2 = FUN_001e2c78();
  if (lVar4 == lVar2) {
    plVar3 = (long *)FUN_001e26b8();
    local_10 = (QVariant *)0x0;
    local_8 = (undefined1 *)CONCAT44(local_8._4_4_,0x80000000);
                    /* try { // try from 001e5b6c to 001e5b6f has its CatchHandler @ 001e5c24 */
    (**(code **)(*plVar3 + 0x10))
              ((QVariant *)&local_20,plVar3,(param_3 != 0) + '\x12',(QVariant *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e5b7c to 001e5b93 has its CatchHandler @ 001e5c38 */
    cVar1 = ::QVariant::isNull();
    if (cVar1 == '\0') {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)&local_20);
      return param_1;
    }
    ::QVariant::~QVariant((QVariant *)&local_20);
  }
  dateFormat(auStack_30,param_2,param_3);
  local_38[0] = 0x20;
  puStack_18 = local_38;
  local_20 = auStack_30;
                    /* try { // try from 001e5bd4 to 001e5bd7 has its CatchHandler @ 001e5c64 */
  timeFormat(auStack_28,param_2,param_3);
  local_10 = (QVariant *)&local_20;
  local_8 = auStack_28;
                    /* try { // try from 001e5c0c to 001e5c0f has its CatchHandler @ 001e5c4c */
  FUN_001e8ee8(param_1,(QVariant *)&local_10);
  FUN_00198570(auStack_28);
  FUN_00198570(auStack_30);
  return param_1;
}

