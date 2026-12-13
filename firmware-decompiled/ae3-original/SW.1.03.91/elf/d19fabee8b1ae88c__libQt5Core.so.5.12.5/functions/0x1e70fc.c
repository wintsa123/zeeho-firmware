// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QLocale::toCurrencyString
// address: 0x1e70fc
// body: available
// range: 0x1e70fc-0x1e7323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::toCurrencyString(double, QString const&, int) const */

void QLocale::toCurrencyString(double param_1,QString *param_2,int param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined4 *puVar4;
  uint in_w2;
  long lVar5;
  byte bVar6;
  code *pcVar7;
  QString aQStack_40 [8];
  undefined4 *local_38 [2];
  undefined4 *local_28 [2];
  QVariant aQStack_18 [16];
  undefined8 local_8;
  
  lVar5 = **(long **)param_2;
  lVar2 = FUN_001e2c78();
  if (lVar5 == lVar2) {
    ::QVariant::QVariant((QVariant *)local_28,param_1);
                    /* try { // try from 001e7164 to 001e7167 has its CatchHandler @ 001e7324 */
    ::QVariant::QVariant(aQStack_18,(QVariant *)local_28);
    local_8 = *(undefined8 *)(ulong)(uint)param_3;
    FUN_001945ac();
    ::QVariant::~QVariant((QVariant *)local_28);
                    /* try { // try from 001e717c to 001e7197 has its CatchHandler @ 001e7364 */
    plVar3 = (long *)FUN_001e26b8();
    pcVar7 = *(code **)(*plVar3 + 0x10);
    FUN_001e94d8((QVariant *)local_28,aQStack_18);
                    /* try { // try from 001e71a8 to 001e71ab has its CatchHandler @ 001e7338 */
    (*pcVar7)((QVariant *)local_38,plVar3,0x1d,(QVariant *)local_28);
    ::QVariant::~QVariant((QVariant *)local_28);
                    /* try { // try from 001e71b8 to 001e71cf has its CatchHandler @ 001e7350 */
    cVar1 = ::QVariant::isNull();
    if (cVar1 == '\0') {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_38);
      FUN_001e8aa8(aQStack_18);
      return;
    }
    ::QVariant::~QVariant((QVariant *)local_38);
    FUN_001e8aa8(aQStack_18);
  }
  lVar2 = **(long **)param_2;
  bVar6 = *(byte *)(lVar2 + 0x8e);
  cVar1 = *(char *)(lVar2 + 0x8f);
  if ((*(char *)(lVar2 + 0x91) != '\0') && (param_1 < 0.0)) {
    bVar6 = *(byte *)(lVar2 + 0x90);
    param_1 = -param_1;
    cVar1 = *(char *)(lVar2 + 0x91);
  }
  if (in_w2 == 0xffffffff) {
    in_w2 = *(byte *)(lVar2 + 0x9a) & 3;
  }
  toString((QLocale *)param_2,param_1,'f',in_w2);
  puVar4 = *(undefined4 **)(ulong)(uint)param_3;
  if (puVar4 == &QArrayData::shared_null) {
                    /* try { // try from 001e725c to 001e725f has its CatchHandler @ 001e739c */
    currencySymbol((QVariant *)local_38,param_2,1);
  }
  else {
    local_38[0] = puVar4;
    FUN_001945ac();
  }
  if (local_38[0][1] == 0) {
                    /* try { // try from 001e72bc to 001e72f3 has its CatchHandler @ 001e7394 */
    currencySymbol(local_28,param_2,0);
    puVar4 = local_38[0];
    local_38[0] = local_28[0];
    local_28[0] = puVar4;
    FUN_00198570(local_28);
  }
  FUN_001dfb30(aQStack_18,&UNK_00367dca + (ulong)bVar6 * 2,cVar1);
                    /* try { // try from 001e7304 to 001e7307 has its CatchHandler @ 001e736c */
  QString::arg((QString *)aQStack_18,aQStack_40);
  FUN_00198570(aQStack_18);
  FUN_00198570((QVariant *)local_38);
  FUN_00198570(aQStack_40);
  return;
}

