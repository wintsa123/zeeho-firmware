// 功能：StreamWriterBuilder：设置 Defaults。
// rea decompile_all
// name: Json::StreamWriterBuilder::setDefaults
// address: 0x192aa8
// body: available
// range: 0x192aa8-0x192c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StreamWriterBuilder::setDefaults(Json::Value*) */

void Json::StreamWriterBuilder::setDefaults(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [40];
  
  pVVar1 = (Value *)Value::operator[](param_1,"commentStyle");
  Value::Value(aVStack_28,"All");
                    /* try { // try from 00192ae8 to 00192aeb has its CatchHandler @ 00192c78 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"indentation");
  Value::Value(aVStack_28,"\t");
                    /* try { // try from 00192b20 to 00192b23 has its CatchHandler @ 00192ca4 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"enableYAMLCompatibility");
  Value::Value(aVStack_28,false);
                    /* try { // try from 00192b54 to 00192b57 has its CatchHandler @ 00192ca0 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"dropNullPlaceholders");
  Value::Value(aVStack_28,false);
                    /* try { // try from 00192b88 to 00192b8b has its CatchHandler @ 00192c9c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"useSpecialFloats");
  Value::Value(aVStack_28,false);
                    /* try { // try from 00192bbc to 00192bbf has its CatchHandler @ 00192c98 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"emitUTF8");
  Value::Value(aVStack_28,false);
                    /* try { // try from 00192bf0 to 00192bf3 has its CatchHandler @ 00192c94 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"precision");
  Value::Value(aVStack_28,0x11);
                    /* try { // try from 00192c24 to 00192c27 has its CatchHandler @ 00192c90 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"precisionType");
  Value::Value(aVStack_28,"significant");
                    /* try { // try from 00192c5c to 00192c5f has its CatchHandler @ 00192c8c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}

