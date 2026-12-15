// 功能：功能未能确认；可见对 qtVectorPathForPath 的调用。
// rea decompile_all
// name: qTriangulate
// address: 0x36e728
// body: available
// range: 0x36e728-0x36e843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qTriangulate(QPainterPath const&, QTransform const&, double, bool) */

void qTriangulate(QPainterPath *param_1,QTransform *param_2,double param_3,bool param_4)

{
  undefined8 uVar1;
  undefined8 *in_x8;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  
  *in_x8 = &QArrayData::shared_null;
  in_x8[2] = &QArrayData::shared_null;
  in_x8[3] = &QArrayData::shared_null;
  if (param_4) {
    local_20 = 0;
    uStack_18 = 0;
    local_10 = &QArrayData::shared_null;
    uVar1 = qtVectorPathForPath(param_1);
    FUN_0036f30c(param_3,&local_20,uVar1,param_2);
    FUN_00377bbc(auStack_30,&local_20);
    FUN_0035a348();
    *(undefined4 *)(in_x8 + 1) = 0;
    FUN_0023f3dc(in_x8 + 2,auStack_28);
    FUN_0036e9f8(auStack_30);
    FUN_0036e9c0(&local_20);
  }
  else {
    local_20 = 0;
    uStack_18 = 0;
    local_10 = &QArrayData::shared_null;
    uVar1 = qtVectorPathForPath(param_1);
    FUN_0036f754(param_3,&local_20,uVar1,param_2);
    FUN_003771b4(auStack_30,&local_20);
    FUN_0035a348();
    *(undefined4 *)(in_x8 + 1) = 1;
    FUN_0036eb90(in_x8 + 3,auStack_28);
    FUN_0036ea64(auStack_30);
    FUN_0036ea8c(&local_20);
  }
  return;
}

