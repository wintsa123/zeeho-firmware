// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00432f44
// address: 0x432f44
// body: available
// range: 0x432f44-0x432fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x432f90 to 0x432ef4 FUN_00432ef4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432f44(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  puVar1 = DAT_004bde70 + 0x1f;
  puVar3 = DAT_004bde70;
LAB_00432f7c:
  if (puVar3 == puVar1) {
    FUN_00432ef4();
    return;
  }
  puVar4 = puVar3;
LAB_00432fb4:
  do {
    __ptr = (undefined8 *)*puVar4;
    if (__ptr == (void *)0x0) break;
    if (*(int *)(__ptr + 2) == 0) {
      iVar2 = *(int *)(__ptr + 1);
LAB_00432fa0:
      if (param_1 <= iVar2) {
        *puVar4 = *__ptr;
        free(__ptr);
        goto LAB_00432fb4;
      }
    }
    else if (*(int *)(__ptr + 2) == 2) {
      iVar2 = DAT_004bdd4c;
      goto LAB_00432fa0;
    }
    puVar4 = __ptr;
  } while( true );
  puVar3 = puVar3 + 1;
  goto LAB_00432f7c;
}

