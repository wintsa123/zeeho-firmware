// 功能：功能未能确认；函数体调用了 FUN_004076d0、FUN_0040801c。
// rea decompile_all
// name: FUN_0046684c
// address: 0x46684c
// body: available
// range: 0x46684c-0x466997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046684c(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  char *pcVar2;
  ulong local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar1 = FUN_004076d0(param_1,auStack_80);
  if (iVar1 != 0) {
    FUN_0040801c("stat %s",param_1);
    return;
  }
  if (((local_70 & 0xf000) == 0xa000) && (*(int *)((long)param_2 + 0x1c) != 0)) {
    return;
  }
  if (((local_70 & 0xd000) != 0x8000) && ((local_70 & 0xf000) != 0x4000)) {
    return;
  }
  if (((*(uint *)(param_2 + 3) >> 3 & 1) != 0) &&
     (iVar1 = FUN_00466bd4(param_1,0,*param_2), iVar1 != 0)) {
    FUN_0040801c("setting version on %s",param_1);
  }
  if ((*(uint *)(param_2 + 3) >> 2 & 1) == 0) {
    iVar1 = FUN_00466c68(param_1,&local_88,0);
    if (iVar1 == 0) {
      local_88 = local_88 & (param_2[2] ^ 0xffffffffffffffff) | param_2[1];
      if ((local_70 & 0xf000) != 0x4000) {
        local_88 = local_88 & 0xfffffffffffeffff;
      }
      goto LAB_004668f0;
    }
    pcVar2 = "reading flags on %s";
  }
  else {
    local_88 = param_2[1];
LAB_004668f0:
    iVar1 = FUN_00466c68(param_1,0,local_88);
    if (iVar1 == 0) goto LAB_00466938;
    pcVar2 = "setting flags on %s";
  }
  FUN_0040801c(pcVar2,param_1);
LAB_00466938:
  if ((*(int *)((long)param_2 + 0x1c) != 0) && ((local_70 & 0xf000) == 0x4000)) {
    FUN_00466b6c(param_1,FUN_00466998,param_2);
  }
  return;
}

