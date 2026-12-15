// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_00203968
// address: 0x203968
// body: available
// range: 0x203968-0x203a53 inclusive
// range: 0x203a78-0x203a8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00203968(long *param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  iVar1 = (int)param_2;
  if (iVar1 < 1) {
    *param_1 = (long)&QArrayData::shared_null;
  }
  else {
    lVar3 = QArrayData::allocate(4,8,(long)iVar1,0);
    *param_1 = lVar3;
    if (lVar3 == 0) {
      qBadAlloc();
    }
    lVar3 = *param_1;
    *(int *)(lVar3 + 4) = iVar1;
    memset((void *)(lVar3 + *(long *)(lVar3 + 0x10)),0,
           -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2);
  }
  local_8 = param_3 + param_2 * 2;
  puVar7 = (undefined4 *)(*param_1 + *(long *)(*param_1 + 0x10));
  local_18 = param_3;
  local_10 = param_3;
  while (local_10 < local_8) {
    uVar2 = FUN_00205344(&local_18,0xfffd);
    *puVar7 = uVar2;
    puVar7 = puVar7 + 1;
  }
  lVar3 = *param_1;
  uVar5 = (ulong)*(uint *)(lVar3 + 8) & 0x7fffffff;
  uVar4 = (long)puVar7 - (lVar3 + *(long *)(lVar3 + 0x10)) >> 2;
  if ((int)uVar5 < (int)uVar4) {
    uVar6 = 8;
    uVar5 = uVar4 & 0xffffffff;
  }
  else {
    uVar6 = 0;
  }
                    /* try { // try from 00203a40 to 00203a43 has its CatchHandler @ 00203a54 */
  FUN_00205ddc(param_1,uVar4,uVar5,uVar6);
  return param_1;
}

