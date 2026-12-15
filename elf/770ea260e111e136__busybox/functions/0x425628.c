// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00425628
// address: 0x425628
// body: available
// range: 0x425628-0x4256c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x425694 to 0x424c98 FUN_00424c98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4256c4 to 0x425130 FUN_00425130 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00425628(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*param_1 == 0) {
    iVar1 = 2;
LAB_004256b4:
    FUN_00425130(param_1,iVar1 == 8);
    return;
  }
  iVar1 = FUN_00407df0(&DAT_004a0c9c);
  if (iVar1 < 0) {
    iVar1 = FUN_0042ae14(*param_1,DAT_004be028);
  }
  param_1 = param_1 + 1;
  if (4 < iVar1) goto LAB_004256b4;
  if (iVar1 == 4) {
    uVar3 = 0x15;
  }
  else {
    uVar3 = 0x14;
    if (iVar1 == 0) {
      uVar2 = 0x600;
      goto LAB_00425688;
    }
  }
  if (iVar1 - 1U < 2) {
    uVar2 = 0x100;
  }
  else {
    uVar2 = 0x500;
    if (iVar1 != 3) {
      uVar2 = 0;
    }
  }
LAB_00425688:
  FUN_00424c98(uVar3,uVar2,param_1);
  return;
}

