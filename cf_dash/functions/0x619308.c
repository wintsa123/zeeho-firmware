// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QString::append 的调用。
// rea decompile_all
// name: FUN_00619308
// address: 0x619308
// body: available
// range: 0x619308-0x619443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00619308(QString *param_1,undefined8 param_2,int param_3)

{
  QString aQStack_18 [8];
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  if (param_3 / 0x3c < 10) {
                    /* try { // try from 0061936c to 0061936f has its CatchHandler @ 00619444 */
    QString::fromUtf8_helper("0",1);
                    /* try { // try from 00619378 to 0061937b has its CatchHandler @ 00619484 */
    QString::append(param_1);
    QString::~QString(aQStack_18);
  }
                    /* try { // try from 00619394 to 00619397 has its CatchHandler @ 00619444 */
  QString::number(param_3 / 0x3c,10);
                    /* try { // try from 006193a0 to 006193a3 has its CatchHandler @ 00619480 */
  QString::append(param_1);
  QString::~QString(aQStack_8);
  if (param_3 % 0x3c < 10) {
                    /* try { // try from 006193c8 to 006193cb has its CatchHandler @ 00619444 */
    QString::fromUtf8_helper(":0",2);
                    /* try { // try from 006193d4 to 006193d7 has its CatchHandler @ 0061946c */
    QString::append(param_1);
    QString::~QString(aQStack_10);
  }
  else {
                    /* try { // try from 00619428 to 0061942b has its CatchHandler @ 00619444 */
    QString::fromUtf8_helper(":",1);
                    /* try { // try from 00619434 to 00619437 has its CatchHandler @ 00619458 */
    QString::append(param_1);
    QString::~QString(aQStack_8);
  }
                    /* try { // try from 006193ec to 006193ef has its CatchHandler @ 00619444 */
  QString::number(param_3 % 0x3c,10);
                    /* try { // try from 006193f8 to 006193fb has its CatchHandler @ 00619468 */
  QString::append(param_1);
  QString::~QString(aQStack_8);
  return param_1;
}

