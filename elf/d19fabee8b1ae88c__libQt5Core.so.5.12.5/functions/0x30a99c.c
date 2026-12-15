// 功能：功能未能确认；检查条件 param_4 == 1。
// rea decompile_all
// name: FUN_0030a99c
// address: 0x30a99c
// body: available
// range: 0x30a99c-0x30aa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30aa8c to 0x30cd64 FUN_0030cd64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030a99c(ulong param_1,ulong *param_2,ulong *param_3,int param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  int *piVar5;
  ulong uVar6;
  
  uVar6 = *param_3;
  uVar1 = param_3[1];
  if ((long)uVar6 < 0) {
    if (param_1 == uVar1) {
      if (param_4 == 1) {
        FUN_001b4998();
      }
      puVar3 = (undefined4 *)FUN_0030a6b4(param_1,0xffffffffffffffff);
      FUN_0030cd00(puVar3 + 4);
      *puVar3 = 1;
      *param_2 = (ulong)puVar3;
    }
    else {
      *param_2 = uVar1;
      if (param_4 == 0) {
        FUN_001aa82c(uVar1);
      }
    }
    *(int *)(param_2 + 1) = (int)param_3[2];
    *(undefined4 *)((long)param_2 + 0xc) = 1;
  }
  else {
    puVar4 = (ulong *)FUN_0030c750(uVar1 + 0x10,uVar6 & 0xffffffff);
    uVar2 = puVar4[1];
    *param_2 = *puVar4;
    param_2[1] = uVar2;
    piVar5 = (int *)FUN_0030c764(uVar1,uVar6);
    if (piVar5 != (int *)0x0) {
      uVar6 = FUN_0030c660(param_1,piVar5 + 1,(long)*piVar5);
      *param_2 = uVar6;
    }
    if (param_4 == 1) {
      FUN_0030cd64(param_3[1]);
      return;
    }
  }
  return;
}

