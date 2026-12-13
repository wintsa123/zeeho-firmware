// 功能：功能未能确认；函数体调用了 FUN_002bcd74、FUN_00198570。
// rea decompile_all
// name: FUN_002bd06c
// address: 0x2bd06c
// body: available
// range: 0x2bd06c-0x2bd223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bd06c(long param_1,long param_2,ulong param_3,undefined8 *param_4,code *param_5)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  code *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar5 = param_2;
  local_18 = param_5;
  while (pcVar1 = local_18, lVar6 = lVar5 * 0x10, lVar5 < (long)(param_3 - 1) / 2) {
    lVar3 = (lVar5 + 1) * 0x20;
    cVar2 = FUN_002bcd74(&local_18,param_1 + lVar3,param_1 + lVar3 + -0x10);
    uVar4 = *(undefined8 *)(param_1 + lVar6);
    lVar5 = (lVar5 + 1) * 2 - (ulong)(cVar2 != '\0');
    lVar3 = lVar5 * 0x10;
    *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(param_1 + lVar3);
    *(undefined8 *)(param_1 + lVar3) = uVar4;
    *(undefined4 *)(param_1 + lVar6 + 8) = *(undefined4 *)(param_1 + lVar3 + 8);
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar5)) {
    uVar4 = *(undefined8 *)(param_1 + lVar6);
    lVar3 = (lVar5 + 1) * 0x20 + -0x10;
    *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(param_1 + lVar3);
    *(undefined8 *)(param_1 + lVar3) = uVar4;
    lVar5 = (lVar5 + 1) * 2 + -1;
    *(undefined4 *)(param_1 + lVar6 + 8) = *(undefined4 *)(param_1 + lVar3 + 8);
  }
  local_10 = *param_4;
  *param_4 = &QArrayData::shared_null;
  local_8 = *(undefined4 *)(param_4 + 1);
  while( true ) {
    lVar3 = (lVar5 + -1) / 2;
    lVar6 = lVar5 * 0x10;
    if (lVar5 <= param_2) break;
    lVar5 = lVar3 * 0x10;
                    /* try { // try from 002bd1ac to 002bd1af has its CatchHandler @ 002bd224 */
    cVar2 = (*pcVar1)(param_1 + lVar5,&local_10);
    uVar4 = *(undefined8 *)(param_1 + lVar6);
    if (cVar2 == '\0') break;
    *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(param_1 + lVar5);
    *(undefined8 *)(param_1 + lVar5) = uVar4;
    *(undefined4 *)(param_1 + lVar6 + 8) = *(undefined4 *)(param_1 + lVar5 + 8);
    lVar5 = lVar3;
  }
  uVar4 = *(undefined8 *)(param_1 + lVar6);
  *(undefined8 *)(param_1 + lVar6) = local_10;
  *(undefined4 *)(param_1 + lVar6 + 8) = local_8;
  local_10 = uVar4;
  FUN_00198570(&local_10);
  return;
}

