// 功能：功能未能确认；检查条件 param_8 == 1。
// rea decompile_all
// name: FUN_00182ca0
// address: 0x182ca0
// body: available
// range: 0x182ca0-0x182dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182dd0 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00182dd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00182ca0(undefined8 param_1,long param_2,undefined8 param_3,ushort param_4,char param_5,
                 undefined8 param_6,short param_7,short param_8)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  
  iVar1 = (int)param_7;
  uVar3 = param_2 + (ulong)param_4 * 2;
  uVar2 = param_2 + (-(ulong)((uint)(iVar1 >> 7) >> 0x1f) & 0xfffffffe00000000 |
                    (ulong)(uint)(iVar1 >> 7) << 1);
  if (param_5 == '\0') {
    if (param_8 == 1) {
      if (iVar1 == 0) {
        uVar2 = uVar2 + 0x200;
      }
      uVar3 = uVar3 - 2;
      if (uVar3 <= uVar2) {
        return;
      }
    }
    else if (uVar3 <= uVar2) {
      return;
    }
    do {
      uVar2 = uVar2 + 0x200;
    } while (uVar2 < uVar3);
  }
  else {
    if ((param_8 == 1) && (uVar3 = uVar3 - 2, iVar1 == 0)) {
      uVar2 = uVar2 + 0x200;
    }
    for (; uVar2 < uVar3; uVar2 = uVar2 + 0x200) {
    }
  }
  return;
}

