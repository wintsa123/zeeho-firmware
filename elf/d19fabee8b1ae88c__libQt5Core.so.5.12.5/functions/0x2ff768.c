// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_002ff768
// address: 0x2ff768
// body: available
// range: 0x2ff768-0x2ff877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_002ff768(QByteArray *param_1,ulong param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  iVar1 = param_3 * 4;
  if ((param_4 == (uint *)0x0) || ((*param_4 & 1) == 0)) {
    iVar1 = iVar1 + 4;
  }
  if (param_5 == 0) {
    param_5 = 2;
  }
  QByteArray::QByteArray(param_1,iVar1,0);
                    /* try { // try from 002ff7c0 to 002ff7c3 has its CatchHandler @ 002ff878 */
  FUN_0019d338(param_1);
  lVar3 = *(long *)param_1;
  puVar4 = (undefined4 *)(lVar3 + *(long *)(lVar3 + 0x10));
  if ((param_4 == (uint *)0x0) || ((*param_4 & 1) == 0)) {
    puVar4 = puVar4 + 1;
    uVar2 = 0xfffe0000;
    if (param_5 != 1) {
      uVar2 = 0xfeff;
    }
    *(undefined4 *)(lVar3 + *(long *)(lVar3 + 0x10)) = uVar2;
  }
  local_8 = param_2 + (long)param_3 * 2;
  local_18 = param_2;
  local_10 = param_2;
  if (param_5 == 1) {
    while (local_10 < local_8) {
      FUN_00205344(&local_18,0xfffd);
      uVar2 = FUN_001d3660();
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    while (local_10 < local_8) {
      uVar2 = FUN_00205344(&local_18,0xfffd);
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    }
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = *param_4 | 1;
    param_4[1] = 0;
  }
  return param_1;
}

