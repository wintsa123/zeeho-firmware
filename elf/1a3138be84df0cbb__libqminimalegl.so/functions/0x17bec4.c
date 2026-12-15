// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0x1c8 处的操作。
// rea decompile_all
// name: FUN_0017bec4
// address: 0x17bec4
// body: available
// range: 0x17bec4-0x17c00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017bec4(long param_1,undefined8 param_2,uint *param_3,undefined8 param_4,ulong *param_5,
                int param_6)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x1a8) != *(int *)(param_1 + 0x288)) {
    *(char **)(param_1 + 0x1e0) = "zstream unclaimed";
    return -2;
  }
  uVar5 = 0x400;
  *(undefined8 *)(param_1 + 0x1c8) = param_4;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  do {
    if (*(int *)(param_1 + 0x1b8) == 0) {
      uVar1 = *param_3;
      if (uVar1 < uVar5) {
        uVar5 = uVar1;
      }
      *param_3 = uVar1 - uVar5;
      if (uVar5 != 0) {
        FUN_0017bc30(param_1,param_2,uVar5);
      }
      *(undefined8 *)(param_1 + 0x1b0) = param_2;
      *(uint *)(param_1 + 0x1b8) = uVar5;
    }
    if (*(int *)(param_1 + 0x1d0) == 0) {
      uVar3 = *param_5;
      uVar4 = uVar3;
      if (0xfffffffe < uVar3) {
        uVar4 = 0xffffffff;
      }
      *(int *)(param_1 + 0x1d0) = (int)uVar4;
      *param_5 = uVar3 - uVar4;
    }
    if (*param_3 == 0) {
      uVar6 = 2;
      if (param_6 != 0) {
        uVar6 = 4;
      }
    }
    else {
      uVar6 = 0;
    }
    iVar2 = FUN_0017be84(param_1,uVar6);
    uVar4 = *param_5;
  } while ((iVar2 == 0) && ((uVar4 != 0 || (*(int *)(param_1 + 0x1d0) != 0))));
  uVar5 = *(uint *)(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *param_5 = uVar4 + uVar5;
  FUN_0016ec74(param_1,iVar2);
  return iVar2;
}

