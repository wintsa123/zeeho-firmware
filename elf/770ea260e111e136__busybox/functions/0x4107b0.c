// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_004107b0
// address: 0x4107b0
// body: available
// range: 0x4107b0-0x41088f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004107b0(char *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  byte bVar6;
  
  iVar3 = sprintf(param_1,"%08lx ",param_3);
  param_1 = param_1 + iVar3;
  pbVar5 = (byte *)(param_1 + 0x30);
  pbVar1 = param_2 + 0xf;
  lVar4 = *(long *)(DAT_004be038 + 0x30) - param_3;
  if (0 < lVar4) {
    pbVar2 = param_2 + lVar4 + -1;
    if (0xf < lVar4) {
      pbVar2 = pbVar1;
    }
    while (param_2 <= pbVar2) {
      bVar6 = *param_2;
      *param_1 = "0123456789ABCDEF"[bVar6 >> 4];
      param_1[1] = "0123456789ABCDEF"[(ulong)bVar6 & 0xf];
      param_1[2] = ' ';
      if (0x5e < (byte)(bVar6 - 0x20)) {
        bVar6 = 0x2e;
      }
      *pbVar5 = bVar6;
      param_1 = param_1 + 3;
      pbVar5 = pbVar5 + 1;
      param_2 = param_2 + 1;
    }
  }
  for (; param_2 <= pbVar1; param_2 = param_2 + 1) {
    *param_1 = ' ';
    param_1[1] = ' ';
    param_1[2] = ' ';
    *pbVar5 = 0x20;
    param_1 = param_1 + 3;
    pbVar5 = pbVar5 + 1;
  }
  *pbVar5 = 0;
  return;
}

