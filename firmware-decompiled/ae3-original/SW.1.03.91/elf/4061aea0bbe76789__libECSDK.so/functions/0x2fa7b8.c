// 功能：StreamWriterBuilder：设置 Defaults。
// rea decompile_all
// name: Json::StreamWriterBuilder::setDefaults
// address: 0x2fa7b8
// body: available
// range: 0x2fa7b8-0x2fa91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StreamWriterBuilder::setDefaults(Json::Value*) */

void Json::StreamWriterBuilder::setDefaults(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [40];
  
  pVVar1 = (Value *)Value::operator[](param_1,"commentStyle");
  Value::Value(aVStack_28,"All");
                    /* try { // try from 002fa7f8 to 002fa7fb has its CatchHandler @ 002fa91c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"indentation");
  Value::Value(aVStack_28,"\t");
                    /* try { // try from 002fa830 to 002fa833 has its CatchHandler @ 002fa940 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"enableYAMLCompatibility");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002fa864 to 002fa867 has its CatchHandler @ 002fa93c */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"dropNullPlaceholders");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002fa898 to 002fa89b has its CatchHandler @ 002fa938 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"useSpecialFloats");
  Value::Value(aVStack_28,false);
                    /* try { // try from 002fa8cc to 002fa8cf has its CatchHandler @ 002fa934 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"precision");
  Value::Value(aVStack_28,0x11);
                    /* try { // try from 002fa900 to 002fa903 has its CatchHandler @ 002fa930 */
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}

