// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0014e438
// address: 0x14e438
// body: available
// range: 0x14e438-0x14e63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014e438(long *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long local_8;
  
  lVar2 = param_1[4];
  iVar7 = param_4;
  while( true ) {
    iVar8 = iVar7;
    if (((param_3 == 0) || (*(int *)((long)param_1 + 0x1c) == 0)) ||
       (iVar3 = FUN_0014e314(param_1,param_3), iVar3 != 0)) goto LAB_0014e4d4;
    iVar8 = iVar7 + -1;
    iVar3 = FUN_00114268(param_1[1],param_3,&local_8,0);
    if (iVar3 != 0) break;
    lVar9 = *(long *)(local_8 + 8);
    uVar5 = (uint)*(byte *)(*param_1 + 0x21);
    if (param_2 == 0) {
      uVar4 = FUN_0011349c(lVar9);
      iVar7 = iVar8;
      if ((uVar5 != 0) && (0 < iVar8)) {
        FUN_0014e394(param_1,uVar4,4,param_3);
      }
    }
    else {
      iVar3 = FUN_0011349c(lVar9 + 4);
      if (uVar5 != 0) {
        FUN_0014e394(param_1,param_3,2,0);
      }
      if (iVar3 < *(int *)(*param_1 + 0x34) / 4 + -1) {
        lVar6 = lVar9 + 8;
        for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
          uVar4 = FUN_0011349c(lVar6);
          if (*(char *)(*param_1 + 0x21) != '\0') {
            FUN_0014e394(param_1,uVar4,2,0);
          }
          FUN_0014e314(param_1,uVar4);
          lVar6 = lVar6 + 4;
        }
        iVar7 = iVar8 - iVar3;
      }
      else {
        FUN_0014e220(param_1,"freelist leaf count too big on page %d",param_3);
        iVar7 = iVar7 + -2;
      }
    }
    param_3 = FUN_0011349c(lVar9);
    FUN_001142b8(local_8);
  }
  FUN_0014e220(param_1,"failed to get page %d",param_3);
LAB_0014e4d4:
  if ((iVar8 != 0) && ((int)param_1[4] == (int)lVar2)) {
    pcVar1 = "overflow list length";
    if (param_2 != 0) {
      pcVar1 = "size";
    }
    FUN_0014e220(param_1,"%s is %d but should be %d",pcVar1,param_4 - iVar8,param_4);
  }
  return;
}

