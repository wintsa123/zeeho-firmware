// 功能：CharReaderBuilder：设置 Defaults。
// rea decompile_all
// name: Json::CharReaderBuilder::setDefaults
// address: 0x1d4c50
// body: available
// range: 0x1d4c50-0x1d4e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::CharReaderBuilder::setDefaults(Json::Value*) */

void Json::CharReaderBuilder::setDefaults(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [40];
  
  pVVar1 = (Value *)Value::operator[](param_1,"collectComments");
  Value::Value(aVStack_28,true);
                    /* try { // try from 001d4c8c to 001d4c8f has its CatchHandler @ 001d4e7c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowComments");
  Value::Value(aVStack_28,true);
                    /* try { // try from 001d4cc0 to 001d4cc3 has its CatchHandler @ 001d4eb0 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"strictRoot");
  Value::Value(aVStack_28,false);
                    /* try { // try from 001d4cf4 to 001d4cf7 has its CatchHandler @ 001d4eac */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowDroppedNullPlaceholders");
  Value::Value(aVStack_28,false);
                    /* try { // try from 001d4d28 to 001d4d2b has its CatchHandler @ 001d4ea8 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowNumericKeys");
  Value::Value(aVStack_28,false);
                    /* try { // try from 001d4d5c to 001d4d5f has its CatchHandler @ 001d4ea4 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSingleQuotes");
  Value::Value(aVStack_28,false);
                    /* try { // try from 001d4d90 to 001d4d93 has its CatchHandler @ 001d4ea0 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"stackLimit");
  Value::Value(aVStack_28,1000);
                    /* try { // try from 001d4dc4 to 001d4dc7 has its CatchHandler @ 001d4e9c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"failIfExtra");
  Value::Value(aVStack_28,false);
                    /* try { // try from 001d4df8 to 001d4dfb has its CatchHandler @ 001d4e98 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"rejectDupKeys");
  Value::Value(aVStack_28,false);
                    /* try { // try from 001d4e2c to 001d4e2f has its CatchHandler @ 001d4e94 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSpecialFloats");
  Value::Value(aVStack_28,false);
                    /* try { // try from 001d4e60 to 001d4e63 has its CatchHandler @ 001d4e90 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}

