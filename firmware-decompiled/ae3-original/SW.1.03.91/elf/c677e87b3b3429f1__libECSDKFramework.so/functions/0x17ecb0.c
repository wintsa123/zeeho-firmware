// 功能：功能未能确认；可见对 Value::Value、Value 的调用。
// rea decompile_all
// name: Json::CharReaderBuilder::strictMode
// address: 0x17ecb0
// body: available
// range: 0x17ecb0-0x17eea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::CharReaderBuilder::strictMode(Json::Value*) */

void Json::CharReaderBuilder::strictMode(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [40];
  
  pVVar1 = (Value *)Value::operator[](param_1,"allowComments");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017ecec to 0017ecef has its CatchHandler @ 0017eea8 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"strictRoot");
  Value::Value(aVStack_28,true);
                    /* try { // try from 0017ed20 to 0017ed23 has its CatchHandler @ 0017eed8 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowDroppedNullPlaceholders");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017ed54 to 0017ed57 has its CatchHandler @ 0017eed4 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowNumericKeys");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017ed88 to 0017ed8b has its CatchHandler @ 0017eed0 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSingleQuotes");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017edbc to 0017edbf has its CatchHandler @ 0017eecc */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"stackLimit");
  Value::Value(aVStack_28,1000);
                    /* try { // try from 0017edf0 to 0017edf3 has its CatchHandler @ 0017eec8 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"failIfExtra");
  Value::Value(aVStack_28,true);
                    /* try { // try from 0017ee24 to 0017ee27 has its CatchHandler @ 0017eec4 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"rejectDupKeys");
  Value::Value(aVStack_28,true);
                    /* try { // try from 0017ee58 to 0017ee5b has its CatchHandler @ 0017eec0 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSpecialFloats");
  Value::Value(aVStack_28,false);
                    /* try { // try from 0017ee8c to 0017ee8f has its CatchHandler @ 0017eebc */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}

