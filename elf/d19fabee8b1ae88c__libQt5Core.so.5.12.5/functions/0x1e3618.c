// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QLocale::dayName
// address: 0x1e3618
// body: available
// range: 0x1e3618-0x1e377f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::dayName(int, QLocale::FormatType) const */

undefined8 * QLocale::dayName(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined2 uVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  if (param_3 - 1U < 7) {
    lVar6 = *(long *)*param_2;
    lVar2 = FUN_001e2c78();
    if (lVar6 == lVar2) {
      plVar3 = (long *)FUN_001e26b8();
      pcVar7 = *(code **)(*plVar3 + 0x10);
      ::QVariant::QVariant(aQStack_10,param_3);
                    /* try { // try from 001e36b4 to 001e36b7 has its CatchHandler @ 001e3780 */
      (*pcVar7)(aQStack_20,plVar3,(param_4 != 0) + '\n',aQStack_10);
      ::QVariant::~QVariant(aQStack_10);
                    /* try { // try from 001e36c4 to 001e36db has its CatchHandler @ 001e3794 */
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
      uVar5 = (ulong)*(ushort *)(*(long *)*param_2 + 0x62);
      uVar4 = *(undefined2 *)(*(long *)*param_2 + 100);
    }
    else if (param_4 == 0) {
      uVar5 = (ulong)*(ushort *)(*(long *)*param_2 + 0x66);
      uVar4 = *(undefined2 *)(*(long *)*param_2 + 0x68);
    }
    else {
      if (param_4 != 2) goto LAB_001e3648;
      uVar5 = (ulong)*(ushort *)(*(long *)*param_2 + 0x6a);
      uVar4 = *(undefined2 *)(*(long *)*param_2 + 0x6c);
    }
    FUN_001dfb6c(param_1,&UNK_0037bc78 + uVar5 * 2,uVar4,param_3);
  }
  else {
LAB_001e3648:
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

