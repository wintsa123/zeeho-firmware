// 功能：CharReaderBuilder：设置 Defaults。
// rea decompile_all
// name: Json::CharReaderBuilder::setDefaults
// address: 0x17eee0
// body: available
// range: 0x17eee0-0x17f10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::CharReaderBuilder::setDefaults(Json::Value*) */

void Json::CharReaderBuilder::setDefaults(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [40];
  
  pVVar1 = (Value *)Value::operator[](param_1,"collectComments");
  Value::Value(aVStack_28,true);
                    /* try { // try from 0017ef1c to 0017ef1f has its CatchHandler @ 0017f10c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowComments");
  Value::Value(aVStack_28,true);
                    /* try { // try from 0017ef50 to 0017ef53 has its CatchHandler @ 0017f140 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"strictRoot");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017ef84 to 0017ef87 has its CatchHandler @ 0017f13c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowDroppedNullPlaceholders");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017efb8 to 0017efbb has its CatchHandler @ 0017f138 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowNumericKeys");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017efec to 0017efef has its CatchHandler @ 0017f134 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSingleQuotes");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017f020 to 0017f023 has its CatchHandler @ 0017f130 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"stackLimit");
  Value::Value(aVStack_28,1000);
                    /* try { // try from 0017f054 to 0017f057 has its CatchHandler @ 0017f12c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"failIfExtra");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017f088 to 0017f08b has its CatchHandler @ 0017f128 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"rejectDupKeys");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017f0bc to 0017f0bf has its CatchHandler @ 0017f124 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSpecialFloats");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017f0f0 to 0017f0f3 has its CatchHandler @ 0017f120 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}

