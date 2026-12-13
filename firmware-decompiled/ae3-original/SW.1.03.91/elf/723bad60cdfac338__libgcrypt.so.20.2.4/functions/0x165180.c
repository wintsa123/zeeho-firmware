// 功能：功能未能确认；函数体调用了 FUN_00162780、FUN_0010faa8。
// rea decompile_all
// name: FUN_00165180
// address: 0x165180
// body: available
// range: 0x165180-0x165433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1651e4 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1653c8 to 0x10f0e4 FUN_0010f0e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00165180(undefined8 param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  
  lVar7 = 0;
  do {
    uVar4 = (uint)lVar7;
    lVar7 = lVar7 + 1;
  } while (*(long *)(param_2 + lVar7 * 8 + -8) != 0);
  if (uVar4 == 0) {
    pcVar8 = "k";
    uVar12 = 0x50;
  }
  else {
    iVar13 = 0;
    lVar7 = 0;
    while (*(long *)(param_3 + (lVar7 + 1) * 8 + -8) != 0) {
      iVar5 = FUN_00162780();
      if (iVar13 < iVar5) {
        iVar13 = iVar5;
      }
      lVar7 = lVar7 + 1;
    }
    if (uVar4 == (uint)lVar7) {
      if (iVar13 == 0) {
        pcVar8 = "t";
        uVar12 = 0x59;
      }
      else if ((int)uVar4 < 10) {
        iVar5 = 1;
        uVar2 = 1 << (ulong)(uVar4 & 0x1f);
        puVar9 = (undefined8 *)FUN_0010faa8((long)(int)uVar2,8);
        uVar12 = FUN_00167cd4(*(int *)(param_4 + 4) + 1);
        FUN_001684f8(param_1,1);
        iVar15 = iVar13;
        while( true ) {
          iVar15 = iVar15 + -1;
          FUN_0016429c(uVar12,param_1,param_1,param_4);
          lVar7 = (long)(int)(uVar4 - 1);
          uVar14 = 0;
          do {
            uVar3 = (int)uVar14 << 1;
            iVar6 = FUN_001627e4(*(undefined8 *)(param_3 + lVar7 * 8),iVar15);
            if (iVar6 != 0) {
              uVar3 = uVar3 | 1;
            }
            uVar14 = (ulong)uVar3;
            lVar7 = lVar7 + -1;
          } while ((int)lVar7 != -1);
          if (uVar2 <= uVar3) break;
          uVar14 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
          if (*(long *)((long)puVar9 + uVar14) == 0) {
            if (uVar3 == 0) {
              uVar10 = FUN_0016859c(1);
              *puVar9 = uVar10;
            }
            else {
              lVar7 = 0;
              do {
                if (((int)uVar3 >> ((uint)lVar7 & 0x1f) & 1U) != 0) {
                  lVar11 = *(long *)((long)puVar9 + uVar14);
                  if (lVar11 == 0) {
                    lVar11 = FUN_00168128();
                    *(long *)((long)puVar9 + uVar14) = lVar11;
                  }
                  else {
                    FUN_0016429c(lVar11,lVar11,*(undefined8 *)(param_2 + lVar7 * 8),param_4);
                  }
                }
                lVar7 = lVar7 + 1;
              } while ((int)lVar7 < (int)uVar4);
              if (*(long *)((long)puVar9 + uVar14) == 0) {
                uVar10 = FUN_00167cd4();
                *(undefined8 *)((long)puVar9 + uVar14) = uVar10;
              }
            }
          }
          iVar5 = iVar5 + 1;
          FUN_0016429c(param_1,uVar12,*(undefined8 *)((long)puVar9 + uVar14),param_4);
          if (iVar13 < iVar5) {
            lVar7 = 0;
            FUN_00167ed8(uVar12);
            do {
              puVar1 = puVar9 + lVar7;
              lVar7 = lVar7 + 1;
              FUN_00167ed8(*puVar1);
            } while ((int)lVar7 < (int)uVar2);
            FUN_0010f0e4(puVar9);
            return;
          }
        }
        pcVar8 = "idx >= 0 && idx < (1<<k)";
        uVar12 = 0x67;
      }
      else {
        pcVar8 = "k < 10";
        uVar12 = 0x5a;
      }
    }
    else {
      pcVar8 = "i==k";
      uVar12 = 0x58;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010dd34(pcVar8,"mpi-mpow.c",uVar12,"_gcry_mpi_mulpowm");
}

