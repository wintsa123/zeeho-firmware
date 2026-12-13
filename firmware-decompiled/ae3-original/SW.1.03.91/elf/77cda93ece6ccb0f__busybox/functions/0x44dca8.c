// 功能：功能未能确认；检查条件 param_5 != 9。
// rea decompile_all
// name: FUN_0044dca8
// address: 0x44dca8
// body: available
// range: 0x44dca8-0x44dd9b inclusive
// range: 0x44dda0-0x44ddb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044dca8(long *param_1,long param_2,ulong param_3,int param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  param_3 = param_3 & 0xffffffff;
  while( true ) {
    uVar4 = -(param_3 >> 0x1f) & 0xfffffff000000000 | param_3 << 4;
    iVar1 = FUN_0044dc20(*(undefined4 *)(param_2 + 4),param_2 + 8,param_3);
    if (iVar1 != 0) {
      return 0;
    }
    if ((*(byte *)(*param_1 + uVar4 + 8) == param_5) && (param_4 == *(int *)(*param_1 + uVar4))) {
      if (param_5 != 9) {
        return 0;
      }
      iVar1 = FUN_0044ca00(param_2,param_3 & 0xffffffff);
      if (iVar1 == -1) {
        return 0xc;
      }
      return 0;
    }
    iVar1 = FUN_0044ca00(param_2,param_3 & 0xffffffff);
    if (iVar1 == -1) {
      return 0xc;
    }
    lVar2 = param_1[5] + uVar4;
    if (*(int *)(lVar2 + 4) == 0) break;
    if (*(int *)(lVar2 + 4) == 2) {
      uVar3 = FUN_0044dca8(param_1,param_2,*(undefined4 *)(*(long *)(lVar2 + 8) + 4),param_4,param_5
                          );
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = param_1[5] + uVar4;
    }
    param_3 = (ulong)**(uint **)(lVar2 + 8);
  }
  return 0;
}

