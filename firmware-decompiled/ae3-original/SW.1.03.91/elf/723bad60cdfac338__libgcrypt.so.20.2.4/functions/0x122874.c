// 功能：功能未能确认；检查条件 param_1 < 0x10。
// rea decompile_all
// name: FUN_00122874
// address: 0x122874
// body: available
// range: 0x122874-0x122b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1228b0 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00122874(uint param_1,int param_2,undefined4 param_3,code *param_4,undefined8 param_5)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int local_4;
  
  if (param_1 < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_0010de60("can\'t generate a prime with less than %d bits\n",0x10);
  }
  if (param_2 == 0) {
    lVar5 = FUN_0010f904(0xa70);
  }
  else {
    lVar5 = FUN_0010fa0c();
  }
  uVar6 = FUN_0016859c(2);
  uVar7 = FUN_0016859c(3);
  if (param_2 == 0) {
    uVar8 = FUN_00168750(param_1);
  }
  else {
    uVar8 = FUN_0016875c();
  }
  uVar9 = FUN_0016826c();
  uVar10 = FUN_0016826c(uVar8);
  uVar11 = FUN_0016826c(uVar8);
  local_4 = 0;
  do {
    FUN_0016876c(uVar8,param_1,param_3);
    FUN_001628b0(uVar8,param_1 - 1);
    if (param_2 != 0) {
      FUN_00162818(uVar8,param_1 - 2);
    }
    FUN_00162818(uVar8,0);
    for (lVar13 = 0; (&DAT_0016dad6)[lVar13] != 0; lVar13 = lVar13 + 1) {
      uVar3 = FUN_00162ff4(0,uVar8,(&DAT_0016dad6)[lVar13]);
      *(undefined4 *)(lVar5 + lVar13 * 4) = uVar3;
    }
    lVar13 = 0;
    iVar14 = 0;
    do {
      lVar12 = 0;
      do {
        uVar2 = (&DAT_0016dad6)[lVar12];
        if (uVar2 == 0) {
          FUN_001620c4(uVar11,uVar8,lVar13);
          local_4 = local_4 + 1;
          FUN_00162504(uVar10,uVar11,1);
          FUN_00164648(uVar9,uVar6,uVar10,uVar11);
          iVar4 = FUN_00162f78(uVar9,1);
          if ((iVar4 == 0) && (iVar4 = FUN_0012260c(uVar11,5,&local_4), iVar4 != 0)) {
            iVar4 = FUN_001627e4(uVar11,(param_1 - 1) - param_2);
            if (iVar4 == 0) {
              FUN_001225dc(10);
              FUN_0010df58("overflow in prime generation\n");
              goto LAB_00122a7c;
            }
            if ((param_4 == (code *)0x0) || (iVar4 = (*param_4)(param_5,uVar11), iVar4 == 0)) {
              FUN_00167ed8(uVar6);
              FUN_00167ed8(uVar7);
              FUN_00167ed8(uVar9);
              FUN_00167ed8(uVar10);
              FUN_00167ed8(uVar8);
              FUN_0010f0e4(lVar5);
              return uVar11;
            }
            FUN_001225dc(0x2f);
          }
          iVar14 = iVar14 + 1;
          if (iVar14 == 10) {
            iVar14 = 0;
            FUN_001225dc(0x2e);
          }
          break;
        }
        while( true ) {
          iVar4 = *(int *)(lVar5 + lVar12 * 4);
          uVar1 = iVar4 + (int)lVar13;
          if (uVar1 < uVar2) break;
          *(uint *)(lVar5 + lVar12 * 4) = iVar4 - (uint)uVar2;
        }
        lVar12 = lVar12 + 1;
      } while (uVar1 != 0);
      lVar13 = lVar13 + 2;
    } while (lVar13 != 20000);
LAB_00122a7c:
    FUN_001225dc(0x3a);
  } while( true );
}

