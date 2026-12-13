// 功能：CharReaderBuilder：设置 Defaults。
// rea decompile_all
// name: Json::CharReaderBuilder::setDefaults
// address: 0x2e9af8
// body: available
// range: 0x2e9af8-0x2e9d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::CharReaderBuilder::setDefaults(Json::Value*) */

void Json::CharReaderBuilder::setDefaults(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [40];
  
  pVVar1 = (Value *)Value::operator[](param_1,"collectComments");
  Value::Value(aVStack_28,true);
                    /* try { // try from 002e9b34 to 002e9b37 has its CatchHandler @ 002e9d24 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowComments");
  Value::Value(aVStack_28,true);
                    /* try { // try from 002e9b68 to 002e9b6b has its CatchHandler @ 002e9d58 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"strictRoot");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002e9b9c to 002e9b9f has its CatchHandler @ 002e9d54 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowDroppedNullPlaceholders");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002e9bd0 to 002e9bd3 has its CatchHandler @ 002e9d50 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowNumericKeys");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002e9c04 to 002e9c07 has its CatchHandler @ 002e9d4c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSingleQuotes");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002e9c38 to 002e9c3b has its CatchHandler @ 002e9d48 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"stackLimit");
  Value::Value(aVStack_28,1000);
                    /* try { // try from 002e9c6c to 002e9c6f has its CatchHandler @ 002e9d44 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"failIfExtra");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002e9ca0 to 002e9ca3 has its CatchHandler @ 002e9d40 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"rejectDupKeys");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002e9cd4 to 002e9cd7 has its CatchHandler @ 002e9d3c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSpecialFloats");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002e9d08 to 002e9d0b has its CatchHandler @ 002e9d38 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}

