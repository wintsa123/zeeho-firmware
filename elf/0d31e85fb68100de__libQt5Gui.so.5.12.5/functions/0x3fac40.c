// 功能：功能未能确认；函数体调用了 FUN_003faa8c、FUN_003faab4。
// rea decompile_all
// name: FUN_003fac40
// address: 0x3fac40
// body: available
// range: 0x3fac40-0x3fad43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003fac40(undefined8 param_1,ulong param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  ulong uVar2;
  int local_30 [12];
  
  uVar2 = param_2 & 0xffffffff;
  if ((param_3 & 0xfffffffe) == 4) {
    iVar1 = FUN_003faa8c();
    if (iVar1 != 0) {
      return;
    }
    iVar1 = FUN_003faab4(param_1,uVar2,param_4,param_5);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_003faa5c(param_1,uVar2);
    FUN_003fabf0(param_1,local_30);
    *param_4 = *param_4 - iVar1 / 2;
    local_30[0] = *param_5 - local_30[0];
  }
  else {
    iVar1 = FUN_003faab4(param_1,param_2,param_4,param_5);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = FUN_003faa8c(param_1,uVar2,param_4,param_5);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_003faa5c(param_1,uVar2);
    FUN_003fabf0(param_1,local_30);
    *param_4 = *param_4 + iVar1 / 2;
    local_30[0] = *param_5 + local_30[0];
  }
  *param_5 = local_30[0];
  return;
}

