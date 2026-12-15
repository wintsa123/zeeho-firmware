// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_002b30d0
// address: 0x2b30d0
// body: available
// range: 0x2b30d0-0x2b317f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b30d0(undefined8 param_1,QModelIndex *param_2,undefined8 param_3,undefined8 param_4,
                 QModelIndex *param_5)

{
  char cVar1;
  undefined4 *local_10;
  QPersistentModelIndex aQStack_8 [8];
  
  local_10 = &QListData::shared_null;
                    /* try { // try from 002b3108 to 002b310b has its CatchHandler @ 002b31a0 */
  QPersistentModelIndex::QPersistentModelIndex(aQStack_8,param_2);
                    /* try { // try from 002b3114 to 002b3117 has its CatchHandler @ 002b3180 */
  FUN_002af97c(&local_10,aQStack_8);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_8);
  cVar1 = FUN_002a03e8(param_2,param_5);
  if (cVar1 == '\0') {
                    /* try { // try from 002b313c to 002b313f has its CatchHandler @ 002b31a0 */
    QPersistentModelIndex::QPersistentModelIndex(aQStack_8,param_5);
                    /* try { // try from 002b3148 to 002b314b has its CatchHandler @ 002b319c */
    FUN_002af97c(&local_10,aQStack_8);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_8);
  }
                    /* try { // try from 002b3160 to 002b3163 has its CatchHandler @ 002b31a0 */
  FUN_002b300c(param_1,&local_10,0);
  FUN_002a1958(&local_10);
  return;
}

