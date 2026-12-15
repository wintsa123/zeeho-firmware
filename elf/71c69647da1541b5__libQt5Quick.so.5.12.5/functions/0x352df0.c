// 功能：功能未能确认；可见对 QPauseAnimationJob::QPauseAnimationJob、QAbstractAnimationJob::addAnimationChangeListener 的调用。
// rea decompile_all
// name: FUN_00352df0
// address: 0x352df0
// body: available
// range: 0x352df0-0x352f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x352f44 to 0x208290 <EXTERNAL>::QPauseAnimationJob::setDuration (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352df0(undefined8 *param_1)

{
  QPauseAnimationJob *this;
  
  this = (QPauseAnimationJob *)(param_1 + 0xc6);
  FUN_00324160();
  *param_1 = &DAT_0043bf40;
  param_1[0x28] = &DAT_0043c140;
  param_1[0xa8] = &DAT_0043c1c8;
  param_1[0xa9] = &DAT_0043c1f0;
  *(undefined4 *)(param_1 + 0xad) = 0x80000000;
  param_1[0xae] = 0x14000000000;
  param_1[0xaf] = 3;
  *(undefined4 *)(param_1 + 0xb1) = 2;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xb2] = &QListData::shared_null;
  param_1[0xb3] = 0xffffffff00000000;
  param_1[0xac] = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)((long)param_1 + 0x584) = 0;
  *(undefined4 *)((long)param_1 + 0x58c) = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0xb7) = 0xffffffff;
  FUN_00352db0(param_1 + 0xb8);
  FUN_00352db0(param_1 + 0xbf);
  QPauseAnimationJob::QPauseAnimationJob(this,0xfa);
  param_1[0xd5] = 0;
  *(undefined4 *)(param_1 + 0xda) = 0x96;
  param_1[0xd6] = 0;
  *(undefined4 *)(param_1 + 0xd7) = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = &QArrayData::shared_null;
  *(undefined1 *)(param_1 + 0xe3) = 4;
  *(undefined1 *)((long)param_1 + 0x719) = 2;
  QAbstractAnimationJob::addAnimationChangeListener(this,param_1 + 0xa9,1);
  QAbstractAnimationJob::setLoopCount((int)this);
  QPauseAnimationJob::setDuration((int)this);
  return;
}

