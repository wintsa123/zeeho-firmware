// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00182768
// address: 0x182768
// body: available
// range: 0x182768-0x18284f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18284c to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00182768(long param_1,int param_2,long param_3,long param_4,int param_5,ulong param_6,
                 char param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined2 *puVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  
  lVar4 = ___stack_chk_guard;
  uVar8 = 0;
  if (param_7 == '\0') {
    uVar11 = *(uint *)(param_1 + 0x38);
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = 0;
    uVar11 = 0;
  }
  param_5 = param_5 - (int)param_6;
  iVar3 = *(int *)(param_1 + 0x28);
  iVar2 = param_2 - uVar11;
  if (param_5 <= (int)(param_2 - uVar11)) {
    iVar2 = param_5;
  }
  if (0 < iVar3) {
    lVar9 = 0;
    uVar10 = uVar11;
    do {
      uVar8 = uVar10 + iVar2;
      puVar7 = (undefined2 *)
               (*(long *)(param_4 + lVar9 * 8) +
               (-(param_6 >> 0x1f & 1) & 0xfffffffe00000000 | (param_6 & 0xffffffff) << 1));
      uVar1 = uVar10;
      if (0 < iVar2) {
        do {
          uVar6 = (ulong)uVar1;
          uVar1 = uVar1 + 1;
          *puVar7 = *(undefined2 *)(param_3 + uVar6 * 2);
          puVar7 = puVar7 + 1;
        } while (uVar1 != uVar8);
      }
      lVar9 = lVar9 + 1;
      uVar10 = uVar10 + param_2;
    } while ((int)lVar9 < iVar3);
  }
  iVar3 = iVar2 + uVar11;
  *(int *)(param_1 + 0x38) = iVar3;
  iVar5 = 0;
  if (param_2 <= iVar3) {
    iVar5 = (param_2 + -1 + iVar2 + (int)param_6) - iVar3;
  }
  if (lVar4 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8,iVar5);
  }
  return;
}

