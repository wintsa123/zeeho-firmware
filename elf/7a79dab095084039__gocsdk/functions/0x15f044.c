// 功能：功能未能确认；函数体调用了 FUN_0015ebc8、FUN_0015efb0。
// rea decompile_all
// name: FUN_0015f044
// address: 0x15f044
// body: available
// range: 0x15f044-0x15f193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15f190 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0015f044(long *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar4 = ___stack_chk_guard;
  if ((((param_1 != (long *)0x0) && (param_1[1] != 0)) &&
      ((DAT_00267eb8 != 0 || (DAT_00267eb8 = FUN_0015ebc8(), DAT_00267eb8 != 0)))) &&
     (lVar5 = FUN_0015efb0(2,DAT_00267eb8), lVar5 != 0)) {
    uVar3 = *(uint *)(lVar5 + 0x14) >> 4;
    if ((DAT_00267ec0 == 0) &&
       (lVar1 = DAT_00267eb8 +
                (ulong)*(uint *)(DAT_00267eb8 + 0x20) + (long)*(int *)(lVar5 + 0x18) * 0x28,
       *(int *)(lVar1 + 4) == 3)) {
      DAT_00267ec0 = DAT_00267eb8 + (ulong)*(uint *)(lVar1 + 0x10);
    }
    if (uVar3 != 0) {
      uVar10 = param_1[1];
      puVar6 = (uint *)(DAT_00267eb8 + (ulong)*(uint *)(lVar5 + 0x10));
      uVar8 = 0;
      do {
        uVar2 = puVar6[1];
        uVar9 = (ulong)uVar2;
        if ((uVar9 <= uVar10) && (uVar10 < uVar9 + puVar6[2])) {
          if (DAT_00267ec0 == 0) {
            *param_1 = 0;
          }
          else {
            *param_1 = DAT_00267ec0 + (ulong)*puVar6;
          }
          param_1[2] = uVar9;
          *(uint *)(param_1 + 3) = (int)uVar10 - uVar2;
          uVar7 = 1;
          goto LAB_0015f0f4;
        }
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar3 != uVar8);
    }
  }
  uVar7 = 0;
LAB_0015f0f4:
  if (lVar4 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}

