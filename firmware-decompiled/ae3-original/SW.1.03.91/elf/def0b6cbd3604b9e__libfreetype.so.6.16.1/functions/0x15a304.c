// 功能：功能未能确认；函数体调用了 FUN_0015a294。
// rea decompile_all
// name: FUN_0015a304
// address: 0x15a304
// body: available
// range: 0x15a304-0x15a437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0015a304(long *param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  if (0 < (int)param_1[3]) {
    if (0 < (int)param_1[3]) {
      return 0;
    }
    lVar1 = *param_1;
    do {
      pbVar4 = (byte *)*param_1;
      if (pbVar4 < (byte *)param_1[2]) {
        *param_1 = (long)(pbVar4 + 1);
        uVar2 = (uint)*pbVar4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      if (uVar2 == 0x20 || uVar2 == 9) {
        return lVar1 + -1;
      }
      if (uVar2 == 0xd || uVar2 == 10) {
        uVar3 = 2;
        goto LAB_0015a3f8;
      }
      if (uVar2 == 0x3b) {
        uVar3 = 1;
        goto LAB_0015a3f8;
      }
    } while (uVar2 != 0x1a && uVar2 != 0xffffffff);
    uVar3 = 3;
LAB_0015a3f8:
    *(undefined4 *)(param_1 + 3) = uVar3;
    return lVar1 + -1;
  }
  FUN_0015a294();
  if ((int)param_1[3] < 1) {
    lVar1 = *param_1 + -1;
    do {
      pbVar4 = (byte *)*param_1;
      if (pbVar4 < (byte *)param_1[2]) {
        *param_1 = (long)(pbVar4 + 1);
        uVar2 = (uint)*pbVar4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      if (uVar2 == 0x20 || uVar2 == 9) {
        return lVar1;
      }
      if (uVar2 == 0xd || uVar2 == 10) {
        uVar3 = 2;
        goto LAB_0015a36c;
      }
      if (uVar2 == 0x3b) {
        uVar3 = 1;
        goto LAB_0015a36c;
      }
    } while (uVar2 != 0x1a && uVar2 != 0xffffffff);
    uVar3 = 3;
LAB_0015a36c:
    *(undefined4 *)(param_1 + 3) = uVar3;
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

