// 功能：功能未能确认；可见对 QString::fromAscii_helper、QDateTime::fromMSecsSinceEpoch 的调用。
// rea decompile_all
// name: FUN_006229a0
// address: 0x6229a0
// body: available
// range: 0x6229a0-0x622b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_006229a0(undefined8 *param_1,undefined8 param_2,long param_3)

{
  QTextStream *this;
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  QDateTime aQStack_40 [8];
  QDateTime aQStack_38 [8];
  QTextStream *local_30;
  QString aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  if (param_3 == 0) {
    uVar3 = QString::fromAscii_helper("",0);
    *param_1 = uVar3;
    return param_1;
  }
  QDateTime::fromMSecsSinceEpoch(param_3);
                    /* try { // try from 006229d8 to 00622a2b has its CatchHandler @ 00622be4 */
  cVar1 = QDateTime::isValid();
  if (cVar1 == '\0') {
    uVar3 = QString::fromAscii_helper("",0);
    *param_1 = uVar3;
    goto LAB_006229f8;
  }
  QDateTime::currentDateTime();
                    /* try { // try from 00622a30 to 00622a63 has its CatchHandler @ 00622bec */
  cVar1 = QDateTime::isValid();
  if (cVar1 == '\0') {
LAB_00622a40:
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::debug();
    this = local_30;
                    /* try { // try from 00622a7c to 00622a7f has its CatchHandler @ 00622b9c */
    QString::fromUtf8_helper("System time invalid, showing date only",0x26);
                    /* try { // try from 00622a88 to 00622a8b has its CatchHandler @ 00622bd4 */
    QTextStream::operator<<(this,aQStack_28);
    QString::~QString(aQStack_28);
    if (local_30[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00622b70 to 00622b73 has its CatchHandler @ 00622b9c */
      QTextStream::operator<<(local_30,' ');
    }
    QDebug::~QDebug((QDebug *)&local_30);
                    /* try { // try from 00622ab4 to 00622ab7 has its CatchHandler @ 00622bec */
    local_20 = QString::fromAscii_helper("yyyy.MM.dd",10);
                    /* try { // try from 00622ac8 to 00622acb has its CatchHandler @ 00622bf4 */
    QDateTime::toString((QString *)aQStack_40);
  }
  else {
                    /* try { // try from 00622b10 to 00622b57 has its CatchHandler @ 00622bec */
    local_20 = QDateTime::date();
    iVar2 = QDate::year();
    if (iVar2 < 0x7e5) goto LAB_00622a40;
    lVar4 = QDateTime::date();
    lVar5 = QDateTime::date();
    if (lVar4 == lVar5) {
                    /* try { // try from 00622b84 to 00622b87 has its CatchHandler @ 00622bec */
      FUN_005e9eb8(&local_20,"hh:mm");
                    /* try { // try from 00622b94 to 00622b97 has its CatchHandler @ 00622bd0 */
      QDateTime::toString((QString *)aQStack_40);
    }
    else {
      FUN_005e9eb8(&local_20,"yyyy.MM.dd");
                    /* try { // try from 00622b64 to 00622b67 has its CatchHandler @ 00622bc0 */
      QDateTime::toString((QString *)aQStack_40);
    }
  }
  QString::~QString((QString *)&local_20);
  QDateTime::~QDateTime(aQStack_38);
LAB_006229f8:
  QDateTime::~QDateTime(aQStack_40);
  return param_1;
}

