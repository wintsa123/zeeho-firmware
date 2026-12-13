// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QLocale::toCurrencyString
// address: 0x1e6e94
// body: available
// range: 0x1e6e94-0x1e707b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::toCurrencyString(unsigned long long, QString const&) const */

void QLocale::toCurrencyString(ulonglong param_1,QString *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  undefined8 *in_x2;
  long lVar7;
  code *pcVar8;
  QString aQStack_40 [8];
  undefined4 *local_38 [2];
  undefined4 *local_28 [2];
  QVariant aQStack_18 [16];
  undefined8 local_8;
  
  lVar7 = **(long **)param_1;
  lVar5 = FUN_001e2c78();
  if (lVar7 == lVar5) {
    ::QVariant::QVariant((QVariant *)local_28,(ulonglong)param_2);
                    /* try { // try from 001e6ef4 to 001e6ef7 has its CatchHandler @ 001e707c */
    ::QVariant::QVariant(aQStack_18,(QVariant *)local_28);
    local_8 = *in_x2;
    FUN_001945ac();
    ::QVariant::~QVariant((QVariant *)local_28);
                    /* try { // try from 001e6f0c to 001e6f27 has its CatchHandler @ 001e70bc */
    plVar6 = (long *)FUN_001e26b8();
    pcVar8 = *(code **)(*plVar6 + 0x10);
    FUN_001e94d8((QVariant *)local_28,aQStack_18);
                    /* try { // try from 001e6f38 to 001e6f3b has its CatchHandler @ 001e7090 */
    (*pcVar8)((QVariant *)local_38,plVar6,0x1d,(QVariant *)local_28);
    ::QVariant::~QVariant((QVariant *)local_28);
                    /* try { // try from 001e6f48 to 001e6f5f has its CatchHandler @ 001e70a8 */
    cVar4 = ::QVariant::isNull();
    if (cVar4 == '\0') {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_38);
      FUN_001e8aa8(aQStack_18);
      return;
    }
    ::QVariant::~QVariant((QVariant *)local_38);
    FUN_001e8aa8(aQStack_18);
  }
  bVar1 = *(byte *)(**(long **)param_1 + 0x8e);
  uVar2 = *(undefined1 *)(**(long **)param_1 + 0x8f);
  toString(param_1);
  if ((undefined4 *)*in_x2 == &QArrayData::shared_null) {
                    /* try { // try from 001e6fb8 to 001e6fbb has its CatchHandler @ 001e70f4 */
    currencySymbol((QVariant *)local_38,param_1,1);
  }
  else {
    local_38[0] = (undefined4 *)*in_x2;
    FUN_001945ac();
  }
  if (local_38[0][1] == 0) {
                    /* try { // try from 001e7014 to 001e704b has its CatchHandler @ 001e70ec */
    currencySymbol(local_28,param_1,0);
    puVar3 = local_38[0];
    local_38[0] = local_28[0];
    local_28[0] = puVar3;
    FUN_00198570(local_28);
  }
  FUN_001dfb30(aQStack_18,&UNK_00367dca + (ulong)bVar1 * 2,uVar2);
                    /* try { // try from 001e705c to 001e705f has its CatchHandler @ 001e70c4 */
  QString::arg((QString *)aQStack_18,aQStack_40);
  FUN_00198570(aQStack_18);
  FUN_00198570((QVariant *)local_38);
  FUN_00198570(aQStack_40);
  return;
}

