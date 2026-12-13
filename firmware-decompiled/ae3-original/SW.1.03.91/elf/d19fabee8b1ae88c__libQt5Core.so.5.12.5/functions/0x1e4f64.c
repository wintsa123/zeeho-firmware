// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QLocale::currencySymbol
// address: 0x1e4f64
// body: available
// range: 0x1e4f64-0x1e50e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::currencySymbol(QLocale::CurrencySymbolFormat) const */

undefined8 * QLocale::currencySymbol(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  lVar4 = *(long *)*param_2;
  lVar2 = FUN_001e2c78();
  if (lVar4 == lVar2) {
    plVar3 = (long *)FUN_001e26b8();
    pcVar5 = *(code **)(*plVar3 + 0x10);
    ::QVariant::QVariant(aQStack_10,param_3);
                    /* try { // try from 001e4fd0 to 001e4fd3 has its CatchHandler @ 001e50e4 */
    (*pcVar5)(aQStack_20,plVar3,0x1c,aQStack_10);
    ::QVariant::~QVariant(aQStack_10);
                    /* try { // try from 001e4fe0 to 001e4ff7 has its CatchHandler @ 001e50f8 */
    cVar1 = ::QVariant::isNull();
    if (cVar1 == '\0') {
      ::QVariant::toString();
      ::QVariant::~QVariant(aQStack_20);
      return param_1;
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  if (param_3 == 1) {
    FUN_001dfb30(param_1,&UNK_0036711a + (ulong)*(ushort *)(*(long *)*param_2 + 0x86) * 2,
                 *(undefined2 *)(*(long *)*param_2 + 0x88));
  }
  else {
    if (param_3 == 0) {
      lVar2 = *(long *)*param_2;
      if (*(char *)(lVar2 + 0x82) != '\0') {
        if (*(char *)(lVar2 + 0x83) == '\0') {
          cVar1 = '\x01';
        }
        else {
          cVar1 = (*(char *)(lVar2 + 0x84) != '\0') + '\x02';
        }
        FUN_0019d394(param_1,lVar2 + 0x82,cVar1);
        return param_1;
      }
    }
    else if (param_3 == 2) {
      FUN_001dfb6c(param_1,&UNK_003733ea + (ulong)*(ushort *)(*(long *)*param_2 + 0x8a) * 2,
                   *(undefined2 *)(*(long *)*param_2 + 0x8c),0);
      return param_1;
    }
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

