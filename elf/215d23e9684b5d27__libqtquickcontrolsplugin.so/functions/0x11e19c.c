// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0011e19c
// address: 0x11e19c
// body: available
// range: 0x11e19c-0x11e283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e19c(long param_1,ulong param_2,long param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long local_18 [2];
  long local_8;
  
  if (param_3 == 0) {
    return;
  }
  uVar5 = param_2 & 0xffffffff;
  local_18[0] = param_3;
  if (*(int *)(param_1 + 0x94) != 0) {
    lVar3 = *(long *)(*(long *)(param_3 + 8) + 0x10);
    if (param_1 != lVar3) {
      local_8 = lVar3;
      plVar4 = (long *)FUN_0011fbe4(param_1 + 0x58,&local_8);
      lVar3 = *plVar4;
      if (lVar3 != 0) {
        FUN_0011f978(lVar3,uVar5,local_18[0]);
        local_8 = lVar3;
        uVar1 = FUN_0011f6ac(param_1 + 0x50,&local_8,0);
        iVar2 = FUN_0011e01c(param_1,uVar1);
        uVar5 = (ulong)(uint)((int)param_2 + iVar2);
        goto LAB_0011e22c;
      }
    }
    param_2 = FUN_0011e01c(param_1,uVar5);
    uVar5 = param_2 & 0xffffffff;
    param_2 = param_2 & 0xffffffff;
  }
  FUN_0011fd7c(param_1 + 0x50,param_2,local_18);
LAB_0011e22c:
  FUN_0011e0b4(param_1,local_18[0],uVar5);
  FUN_0012d7b0(param_1);
  return;
}

