// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QLocale::standaloneDayName
// address: 0x1e37a8
// body: available
// range: 0x1e37a8-0x1e3957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::standaloneDayName(int, QLocale::FormatType) const */

undefined8 *
QLocale::standaloneDayName(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined2 uVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  QVariant aQStack_20 [16];
  undefined4 *local_10 [2];
  
  if (param_3 - 1U < 7) {
    lVar6 = *(long *)*param_2;
    lVar2 = FUN_001e2c78();
    if (lVar6 == lVar2) {
      plVar3 = (long *)FUN_001e26b8();
      pcVar7 = *(code **)(*plVar3 + 0x10);
      ::QVariant::QVariant((QVariant *)local_10,param_3);
                    /* try { // try from 001e3844 to 001e3847 has its CatchHandler @ 001e3958 */
      (*pcVar7)(aQStack_20,plVar3,(param_4 != 0) + '\n',(QVariant *)local_10);
      ::QVariant::~QVariant((QVariant *)local_10);
                    /* try { // try from 001e3854 to 001e386b has its CatchHandler @ 001e396c */
      cVar1 = ::QVariant::isNull();
      if (cVar1 == '\0') {
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_20);
        return param_1;
      }
      ::QVariant::~QVariant(aQStack_20);
    }
    if (param_3 == 7) {
      param_3 = 0;
    }
    if (param_4 == 1) {
      uVar5 = (ulong)*(ushort *)(*(long *)*param_2 + 0x56);
      uVar4 = *(undefined2 *)(*(long *)*param_2 + 0x58);
    }
    else if (param_4 == 0) {
      uVar5 = (ulong)*(ushort *)(*(long *)*param_2 + 0x5a);
      uVar4 = *(undefined2 *)(*(long *)*param_2 + 0x5c);
    }
    else {
      if (param_4 != 2) goto LAB_001e37d8;
      uVar5 = (ulong)*(ushort *)(*(long *)*param_2 + 0x5e);
      uVar4 = *(undefined2 *)(*(long *)*param_2 + 0x60);
    }
    FUN_001dfb6c(local_10,&UNK_0037bc78 + uVar5 * 2,uVar4,param_3);
    if (local_10[0][1] == 0) {
      if (param_3 == 0) {
        param_3 = 7;
      }
                    /* try { // try from 001e3920 to 001e3923 has its CatchHandler @ 001e3978 */
      dayName(param_1,param_2,param_3,param_4);
    }
    else {
      *param_1 = local_10[0];
      local_10[0] = &QArrayData::shared_null;
    }
    FUN_00198570(local_10);
  }
  else {
LAB_001e37d8:
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

