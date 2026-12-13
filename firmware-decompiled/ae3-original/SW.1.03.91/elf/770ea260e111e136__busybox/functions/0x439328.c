// 功能：功能未能确认；可见将 1 写入 DAT_004bdff8 的操作。
// rea decompile_all
// name: FUN_00439328
// address: 0x439328
// body: available
// range: 0x439328-0x4394ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00439328(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)0x0;
LAB_00439358:
  iVar1 = FUN_0043912c();
  DAT_004bdff8 = 1;
  if (iVar1 == 0) {
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)-(ulong)((param_1 & 1) != 0);
    }
  }
  else if ((iVar1 != 1) || ((param_1 & 1) == 0)) {
    DAT_004bdfc0 = 7;
    if ((param_1 == 2) && (uVar2 = FUN_0043912c(), (0x221f9c01 >> (uVar2 & 0x1f) & 1U) != 0)) {
      DAT_004bdff8 = 1;
      return piVar6;
    }
    DAT_004bdff8 = 1;
    piVar3 = (int *)FUN_0043d410();
    do {
      iVar1 = FUN_0043912c();
      if (iVar1 == 6) {
        iVar1 = 5;
      }
      else {
        if (iVar1 != 7) goto code_r0x004393e0;
        iVar1 = 6;
      }
      DAT_004bdfc0 = 7;
      uVar4 = FUN_0043d410();
      piVar5 = (int *)FUN_004350e0(0x18);
      *piVar5 = iVar1;
      *(int **)(piVar5 + 2) = piVar3;
      *(undefined8 *)(piVar5 + 4) = uVar4;
      piVar3 = piVar5;
    } while( true );
  }
  FUN_0043cbdc();
  return piVar6;
code_r0x004393e0:
  DAT_004bdff8 = 1;
  iVar1 = FUN_0043912c();
  piVar5 = piVar3;
  if (iVar1 == 5) {
    if (*piVar3 == 1) {
      piVar3[1] = 1;
    }
    else {
      if (*piVar3 != 2) {
        piVar5 = (int *)FUN_004350e0(0x18);
        *(int **)(piVar5 + 2) = piVar3;
      }
      *piVar5 = 3;
    }
    if (piVar6 == (int *)0x0) goto switchD_00439430_caseD_4;
LAB_004393fc:
    piVar3 = (int *)FUN_004350e0(0x18);
    *(int **)(piVar3 + 2) = piVar6;
    *(int **)(piVar3 + 4) = piVar5;
    *piVar3 = 7;
    piVar5 = piVar3;
  }
  else if (piVar6 != (int *)0x0) goto LAB_004393fc;
  switch(iVar1) {
  case 0:
  case 1:
    DAT_004bdff8 = 1;
    break;
  default:
    if ((param_1 & 1) != 0) {
      FUN_00437560(0xffffffff);
    }
    DAT_004bdff8 = 1;
    return piVar5;
  case 4:
  case 5:
    break;
  }
switchD_00439430_caseD_4:
  piVar6 = piVar5;
  param_1 = param_1 | 2;
  goto LAB_00439358;
}

