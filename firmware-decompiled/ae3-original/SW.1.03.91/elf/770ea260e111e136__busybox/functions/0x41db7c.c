// 功能：功能未能确认；可见对 sscanf、strlen 的调用。
// rea decompile_all
// name: FUN_0041db7c
// address: 0x41db7c
// body: available
// range: 0x41db7c-0x41dc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041db7c(long param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  char acStack_50 [40];
  char acStack_28 [40];
  
  iVar1 = sscanf(param_2,
                 "%*d: %32[0-9A-Fa-f]:%X %32[0-9A-Fa-f]:%X %X %lX:%lX %*X:%*X %*X %d %*d %lu ",
                 acStack_50,param_1,acStack_28,param_1 + 4,param_1 + 8,param_1 + 0x50,param_1 + 0x48
                 ,param_1 + 0xc,param_1 + 0x58);
  if (iVar1 < 9) {
    uVar3 = 1;
  }
  else {
    sVar2 = strlen(acStack_50);
    if (sVar2 < 9) {
      sscanf(acStack_50,"%X",param_1 + 0x14);
      *(undefined2 *)(param_1 + 0x10) = 2;
      sscanf(acStack_28,"%X",param_1 + 0x30);
      *(undefined2 *)(param_1 + 0x2c) = 2;
    }
    else {
      FUN_0041d90c(acStack_50,param_1 + 0x10);
      FUN_0041d90c(acStack_28,param_1 + 0x2c);
    }
    uVar3 = 0;
  }
  return uVar3;
}

