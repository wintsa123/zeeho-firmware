// 功能：功能未能确认；函数体调用了 FUN_0013a18c、FUN_0013a0f4。
// rea decompile_all
// name: FUN_0010f378
// address: 0x10f378
// body: available
// range: 0x10f378-0x10f673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f3f0 to 0x13a0f4 FUN_0013a0f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f378(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  
  lVar6 = FUN_0013a18c();
  lVar10 = param_2;
  do {
    if (lVar10 == 0) {
      FUN_0013a0f4(lVar6,0xc,param_3,param_4);
      return;
    }
    lVar11 = *(long *)(lVar10 + 0x40);
    pcVar7 = *(char **)(lVar11 + 0x38);
    if ((pcVar7 == "nth_value") || (pcVar7 == "first_value")) {
      uVar1 = *(undefined4 *)(lVar10 + 0x54);
      uVar3 = FUN_00139e74(*(undefined8 *)(lVar6 + 0x18));
      uVar4 = FUN_001154cc(param_1);
      FUN_0013a0f4(lVar6,0x49,0,*(undefined4 *)(lVar10 + 0x50));
      if (*(char **)(lVar11 + 0x38) == "nth_value") {
        FUN_0013a098(lVar6,0x5a,*(undefined4 *)(param_2 + 0x48),*(int *)(lVar10 + 0x6c) + 1,uVar4);
        FUN_0010f15c(param_1,uVar4,2);
      }
      else {
        FUN_0013a0f4(lVar6,0x46,1,uVar4);
      }
      FUN_0013a098(lVar6,0x60,uVar4,*(undefined4 *)(lVar10 + 0x58),uVar4);
      FUN_0013a098(lVar6,0x36,*(int *)(lVar10 + 0x58) + 1,uVar3,uVar4);
      FUN_0013a098(lVar6,0x1e,uVar1,0,uVar4);
      FUN_0013a098(lVar6,0x5a,uVar1,*(undefined4 *)(lVar10 + 0x6c),*(undefined4 *)(lVar10 + 0x50));
LAB_0010f4e8:
      FUN_00114b68(lVar6,uVar3);
      FUN_0011e894(param_1,uVar4);
    }
    else if ((pcVar7 == "lead") || (pcVar7 == "lag")) {
      uVar1 = *(undefined4 *)(lVar10 + 0x54);
      uVar9 = *(undefined4 *)(param_2 + 0x48);
      iVar2 = **(int **)(*(long *)(lVar10 + 0x60) + 0x20);
      uVar3 = FUN_00139e74(*(undefined8 *)(lVar6 + 0x18));
      uVar4 = FUN_001154cc(param_1);
      if (iVar2 < 3) {
        FUN_0013a0f4(lVar6,0x49,0,*(undefined4 *)(lVar10 + 0x50));
      }
      else {
        FUN_0013a098(lVar6,0x5a,uVar9,*(int *)(lVar10 + 0x6c) + 2,*(undefined4 *)(lVar10 + 0x50));
      }
      FUN_0013a0f4(lVar6,0x81,uVar9,uVar4);
      puVar8 = *(undefined **)(lVar11 + 0x38);
      if (iVar2 < 2) {
        uVar9 = 1;
        if (puVar8 != &DAT_001adb2c) {
          uVar9 = 0xffffffff;
        }
        FUN_0013a0f4(lVar6,0x53,uVar4,uVar9);
      }
      else {
        uVar5 = FUN_001154cc(param_1);
        FUN_0013a098(lVar6,0x5a,uVar9,*(int *)(lVar10 + 0x6c) + 1,uVar5);
        FUN_0013a098(lVar6,(puVar8 != &DAT_001adb2c) + '`',uVar5,uVar4,uVar4);
        FUN_0011e894(param_1,uVar5);
      }
      FUN_0013a098(lVar6,0x1e,uVar1,uVar3,uVar4);
      FUN_0013a098(lVar6,0x5a,uVar1,*(undefined4 *)(lVar10 + 0x6c),*(undefined4 *)(lVar10 + 0x50));
      goto LAB_0010f4e8;
    }
    lVar10 = *(long *)(lVar10 + 0x30);
  } while( true );
}

