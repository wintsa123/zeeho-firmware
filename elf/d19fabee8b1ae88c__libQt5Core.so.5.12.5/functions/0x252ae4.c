// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_00252ae4
// address: 0x252ae4
// body: available
// range: 0x252ae4-0x252c27 inclusive
// range: 0x252c74-0x252ca7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00252ae4(undefined4 *param_1,long *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined4 *local_18;
  undefined8 local_10;
  long local_8;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined4 **)(param_1 + 2) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 4) = &QListData::shared_null;
                    /* try { // try from 00252b2c to 00252b2f has its CatchHandler @ 00252ccc */
  FUN_001f31ac(param_1 + 6,param_3);
  param_1[8] = param_4;
  param_1[9] = param_5;
  *(undefined8 *)(param_1 + 10) = 0;
                    /* try { // try from 00252b40 to 00252b43 has its CatchHandler @ 00252cc4 */
  FUN_00277df4(param_1 + 0xc);
                    /* try { // try from 00252b4c to 00252b4f has its CatchHandler @ 00252cbc */
  FUN_00277df4(param_1 + 0x12);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0xffffffffffffffff;
  local_8 = *param_2;
  if (*(int *)(local_8 + 4) == 0) {
                    /* try { // try from 00252b70 to 00252b73 has its CatchHandler @ 00252cb4 */
    local_8 = QString::fromLatin1_helper(".",1);
  }
  else {
    FUN_001945ac();
  }
                    /* try { // try from 00252b84 to 00252b87 has its CatchHandler @ 00252ca8 */
  FUN_00254e18(param_1,&local_8);
  FUN_00198570(&local_8);
  lVar4 = *(long *)(param_1 + 6);
  uVar2 = *(uint *)(lVar4 + 8);
  if (*(uint *)(lVar4 + 0xc) == uVar2) {
LAB_00252bf4:
                    /* try { // try from 00252c00 to 00252c03 has its CatchHandler @ 00252cb4 */
    local_10 = QString::fromLatin1_helper("*",1);
    local_18 = &QListData::shared_null;
                    /* try { // try from 00252c20 to 00252c23 has its CatchHandler @ 00252c28 */
    FUN_001a2948(&local_18,&local_10);
    local_8 = *(long *)(param_1 + 6);
    *(undefined4 **)(param_1 + 6) = local_18;
    local_18 = &QListData::shared_null;
    FUN_0019e79c(&local_8);
    FUN_0019e79c(&local_18);
    FUN_00198570(&local_10);
  }
  else {
    lVar3 = 0;
    do {
      if ((int)(*(uint *)(lVar4 + 0xc) - uVar2) <= (int)lVar3) goto LAB_00252bf4;
      lVar1 = lVar3 * 8;
      lVar3 = lVar3 + 1;
    } while (*(int *)(*(long *)(lVar4 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                        (ulong)uVar2 << 3) + lVar1 + 0x10) + 4) == 0);
  }
  return;
}

