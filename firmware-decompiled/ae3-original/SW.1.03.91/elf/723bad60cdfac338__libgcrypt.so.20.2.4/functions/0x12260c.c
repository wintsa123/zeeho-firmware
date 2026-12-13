// 功能：功能未能确认；检查条件 param_2 == 4。
// rea decompile_all
// name: FUN_0012260c
// address: 0x12260c
// body: available
// range: 0x12260c-0x122873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x122794 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012260c(long param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  
  iVar12 = 0;
  uVar5 = FUN_00167cd4(*(undefined4 *)(param_1 + 4));
  uVar6 = FUN_00167cd4(*(undefined4 *)(param_1 + 4));
  uVar7 = FUN_00167cd4(*(undefined4 *)(param_1 + 4));
  uVar8 = FUN_00167cd4(*(undefined4 *)(param_1 + 4));
  uVar9 = FUN_0016859c(2);
  iVar2 = FUN_00162780(param_1);
  if (param_2 == 4) {
    param_2 = 5;
  }
  FUN_00162504(uVar8,param_1,1);
  uVar10 = FUN_00168128(uVar8);
  uVar3 = FUN_00165434();
  FUN_001635dc(uVar10,uVar10,uVar3);
  iVar1 = iVar2 + -2;
  do {
    if (iVar12 == param_2) {
      uVar11 = 1;
LAB_00122824:
      FUN_00167ed8(uVar5);
      FUN_00167ed8(uVar6);
      FUN_00167ed8(uVar7);
      FUN_00167ed8(uVar8);
      FUN_00167ed8(uVar10);
      FUN_00167ed8(uVar9);
      return uVar11;
    }
    *param_3 = *param_3 + 1;
    if (iVar12 == 0) {
      FUN_001684f8(uVar5,2);
    }
    else {
      do {
        FUN_0016876c(uVar5,iVar2,0);
        iVar4 = FUN_001627e4(uVar5,iVar1);
        if (iVar4 == 0) {
          FUN_001628b0(uVar5,iVar1);
          FUN_001629cc(uVar5,iVar1);
        }
        else {
          FUN_001628b0(uVar5,iVar1);
        }
        iVar4 = FUN_00162f78(uVar5,1);
      } while (iVar4 < 1);
      iVar4 = FUN_00162fe4(uVar5,uVar8);
      if (-1 < iVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0010dd34("_gcry_mpi_cmp( (x), (nminus1) ) < 0","primegen.c",0x3bd,"is_prime");
      }
    }
    FUN_00164648(uVar6,uVar5,uVar10,param_1);
    iVar4 = FUN_00162f78(uVar6,1);
    if ((iVar4 != 0) && (iVar4 = FUN_00162fe4(uVar6,uVar8), iVar4 != 0)) {
      uVar13 = 1;
      while ((uVar13 < uVar3 && (iVar4 = FUN_00162fe4(uVar6,uVar8), iVar4 != 0))) {
        FUN_00164648(uVar6,uVar6,uVar9,param_1);
        iVar4 = FUN_00162f78(uVar6,1);
        if (iVar4 == 0) goto LAB_00122820;
        uVar13 = uVar13 + 1;
      }
      iVar4 = FUN_00162fe4(uVar6,uVar8);
      if (iVar4 != 0) {
LAB_00122820:
        uVar11 = 0;
        goto LAB_00122824;
      }
    }
    iVar12 = iVar12 + 1;
    FUN_001225dc(0x2b);
  } while( true );
}

