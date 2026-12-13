// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00123d44
// address: 0x123d44
// body: available
// range: 0x123d44-0x123ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00123d44(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  
  if ((param_1 == (undefined8 *)0x0) || (*param_1 = 0, param_3 == 0 || param_2 == 0)) {
    return 0x2d;
  }
  lVar8 = 0;
  do {
    iVar1 = (int)lVar8;
    lVar8 = lVar8 + 1;
  } while (*(long *)(param_3 + lVar8 * 8 + -8) != 0);
  if (iVar1 < 2) {
    return 0x2d;
  }
  uVar4 = FUN_00168750(0);
  uVar5 = FUN_00168750(0);
  uVar6 = FUN_00168750(0);
  if (param_4 == 0) {
    uVar7 = FUN_001684f8(0,3);
  }
  else {
    uVar7 = FUN_00168128(param_4);
  }
  FUN_00162504(uVar6,param_2,1);
  do {
    iVar2 = FUN_0010fc48(1);
    if (iVar2 == 0) {
      FUN_001225dc(0x5e);
    }
    else {
      FUN_0010e1fc("checking g",uVar7);
    }
    lVar8 = 0;
    do {
      iVar2 = (int)lVar8;
      FUN_001634c4(uVar4,uVar6,*(undefined8 *)(param_3 + lVar8 * 8));
      FUN_00164648(uVar5,uVar7,uVar4,param_2);
      iVar3 = FUN_00162f78(uVar5,1);
      if (iVar3 == 0) break;
      iVar2 = iVar2 + 1;
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar1);
    iVar3 = FUN_0010fc48(1);
    if (iVar3 != 0) {
      FUN_001225dc(10);
    }
    if (iVar1 <= iVar2) {
      FUN_00168768(uVar4);
      FUN_00168768(uVar5);
      FUN_00168768(uVar6);
      *param_1 = uVar7;
      return 0;
    }
    FUN_001620c4(uVar7,uVar7,1);
  } while( true );
}

