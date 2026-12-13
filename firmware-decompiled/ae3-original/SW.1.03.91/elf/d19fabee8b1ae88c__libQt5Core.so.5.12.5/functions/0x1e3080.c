// 功能：功能未能确认；可见对 QVariant、QVariant::isNull 的调用。
// rea decompile_all
// name: QLocale::dateFormat
// address: 0x1e3080
// body: available
// range: 0x1e3080-0x1e3177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::dateFormat(QLocale::FormatType) const */

undefined8 QLocale::dateFormat(undefined8 param_1,undefined8 *param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  QVariant aQStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  lVar6 = *(long *)*param_2;
  lVar4 = FUN_001e2c78();
  if (lVar6 == lVar4) {
    plVar5 = (long *)FUN_001e26b8();
    local_10 = 0;
    local_8 = 0x80000000;
                    /* try { // try from 001e30e8 to 001e30eb has its CatchHandler @ 001e3178 */
    (**(code **)(*plVar5 + 0x10))(aQStack_20,plVar5,(param_3 != 0) + '\x06',(QVariant *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e30f8 to 001e310f has its CatchHandler @ 001e318c */
    cVar3 = ::QVariant::isNull();
    if (cVar3 == '\0') {
      ::QVariant::toString();
      ::QVariant::~QVariant(aQStack_20);
      return param_1;
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  lVar4 = *(long *)*param_2;
  if (param_3 == 0) {
    uVar1 = *(ushort *)(lVar4 + 0x32);
    uVar2 = *(undefined2 *)(lVar4 + 0x34);
  }
  else {
    uVar1 = *(ushort *)(lVar4 + 0x2e);
    uVar2 = *(undefined2 *)(lVar4 + 0x30);
  }
  FUN_001dfb30(param_1,&UNK_00365180 + (ulong)uVar1 * 2,uVar2);
  return param_1;
}

