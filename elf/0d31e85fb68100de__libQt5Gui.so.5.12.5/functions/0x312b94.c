// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_00312b94
// address: 0x312b94
// body: available
// range: 0x312b94-0x312c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x312c60 to 0x31144c FUN_0031144c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00312b94(int param_1,long param_2,ulong param_3,undefined8 *param_4,undefined8 *param_5,
                 long param_6)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_1 == -0x1000000) {
    return;
  }
  uVar3 = -(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3;
  if (param_1 == -1) {
    *(undefined8 *)(param_2 + uVar3) = *param_5;
  }
  else {
    uVar2 = *(ulong *)(param_2 + uVar3);
    param_3 = param_3 & 0xffffffff;
    if ((uVar2 & 0xffff000000000000) != 0xffff000000000000) {
      uVar1 = FUN_00302964();
      FUN_0031144c(uVar1,param_2,param_3 & 0xffffffff,param_4);
      return;
    }
    if (param_6 != 0) {
      uVar2 = FUN_00316268(param_6,uVar2);
    }
    uVar1 = FUN_003163e4(uVar2,*param_4,param_1);
    if (param_6 != 0) {
      uVar1 = FUN_00316314(param_6,uVar1);
    }
    *(undefined8 *)(param_2 + uVar3) = uVar1;
  }
  return;
}

