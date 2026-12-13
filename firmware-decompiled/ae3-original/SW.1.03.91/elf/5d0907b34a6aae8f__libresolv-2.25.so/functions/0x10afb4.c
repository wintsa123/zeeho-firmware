// 功能：功能未能确认；函数体调用了 FUN_0010ac38。
// rea decompile_all
// name: FUN_0010afb4
// address: 0x10afb4
// body: available
// range: 0x10afb4-0x10afb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0010afb4(ulong param_1,long param_2,int param_3,undefined8 *param_4,undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((param_3 != 0) || (param_2 - 1U <= param_1)) {
    iVar2 = FUN_0010ac38(&DAT_0010eff0,2,param_4,param_5);
    uVar3 = 0xffffffff;
    if (-1 < iVar2) {
      uVar3 = 1;
    }
    return uVar3;
  }
  uVar4 = (param_2 - param_1) - 1 >> 3;
  uVar5 = uVar4 & 0xffffffff;
  if (-1 < (int)uVar4) {
    uVar6 = *param_4;
    uVar7 = *param_5;
    do {
      uVar1 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar1;
      iVar2 = FUN_0010ac38(&DAT_0010eff8,1,param_4,param_5);
      if (iVar2 < 0) {
        *param_5 = uVar7;
        *param_4 = uVar6;
        return 0xffffffff;
      }
    } while (uVar1 != 0xffffffff);
  }
  return 0;
}

