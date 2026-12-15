// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0011a194
// address: 0x11a194
// body: available
// range: 0x11a194-0x11a64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11a1f8 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a194(undefined8 param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  long extraout_x11;
  size_t __nmemb;
  undefined8 uVar16;
  ulong uVar17;
  ulong __nmemb_00;
  undefined1 auStack_718 [4];
  int local_714;
  void *local_710;
  int local_708;
  void *local_700;
  uint local_6f8;
  int iStack_6f4;
  void *local_6f0;
  void *local_6e8;
  void *local_6e0;
  void *local_6d8;
  void *local_6d0;
  int local_1c;
  void *local_18;
  void *local_10;
  
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  iVar3 = FUN_00118770(param_2,*param_2);
  local_710 = calloc((long)iVar3,8);
  if (local_710 != (void *)0x0) {
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    local_714 = 0;
    FUN_001187d4(auStack_718,param_2,*param_2);
    iVar4 = local_714;
    iVar11 = local_714 * 2;
    local_708 = iVar11;
    pvVar5 = calloc((long)iVar11,8);
    local_700 = pvVar5;
    if (pvVar5 != (void *)0x0) {
      __nmemb_00 = (ulong)iVar4;
      local_6f0 = calloc(__nmemb_00,8);
      if (local_6f0 != (void *)0x0) {
        iVar1 = (int)((ulong)(long)iVar11 >> 5) + 1;
        uVar2 = (int)(__nmemb_00 >> 5) + 1;
        local_6f8 = uVar2;
        iStack_6f4 = iVar1;
        local_6e8 = malloc(((long)(iVar11 * iVar1) + (long)(int)(iVar11 * uVar2)) * 4);
        if (local_6e8 != (void *)0x0) {
          uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          pvVar8 = local_6e8;
          for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
            *(void **)(*(long *)((long)local_710 + lVar7 * 8) + 0xa8) = pvVar8;
            pvVar8 = (void *)((long)pvVar8 + uVar17);
          }
          lVar7 = 0;
          iVar11 = iVar3;
          if (iVar3 < 0) {
            iVar11 = 0;
          }
          local_6d8 = (void *)((long)local_6e8 + (long)iVar11 * uVar17);
          pvVar8 = local_6d8;
          for (; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
            *(void **)(*(long *)((long)local_710 + lVar7 * 8) + 0xb0) = pvVar8;
            pvVar8 = (void *)((long)pvVar8 + uVar17);
          }
          local_6d0 = (void *)((long)local_6d8 + (long)iVar11 * uVar17);
          pvVar8 = local_6d0;
          for (lVar7 = 0; iVar11 = (int)lVar7, iVar11 < iVar3; lVar7 = lVar7 + 1) {
            lVar12 = *(long *)((long)local_710 + lVar7 * 8);
            *(void **)(lVar12 + 0x78) = (void *)((long)iVar1 * 4 + (long)pvVar8);
            *(void **)(lVar12 + 0x50) = pvVar8;
            pvVar8 = (void *)((long)pvVar8 + (long)iVar1 * 8);
            *(int *)(lVar12 + 0x48) = iVar11;
            *(int **)((long)pvVar5 + lVar7 * 8) = (int *)(lVar12 + 0x48);
            *(int *)(lVar12 + 0x70) = iVar4 + iVar11;
            *(int **)((long)pvVar5 + lVar7 * 8 + __nmemb_00 * 8) = (int *)(lVar12 + 0x70);
            *(long *)(lVar12 + 0x60) = lVar12;
            *(long *)(lVar12 + 0x88) = lVar12;
          }
          iVar11 = 0;
          pvVar5 = local_710;
          local_6e0 = local_6e8;
          for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
            iVar4 = FUN_00118748(*(undefined8 *)(*(long *)((long)pvVar5 + lVar7 * 8) + 8));
            iVar11 = iVar11 + 1 + iVar4;
          }
          local_1c = iVar11 * 3;
          __nmemb = (size_t)local_1c;
          pvVar5 = calloc(__nmemb,8);
          local_18 = pvVar5;
          local_10 = calloc(__nmemb,0x18);
          if ((pvVar5 != (void *)0x0) && (local_10 != (void *)0x0)) {
            FUN_00119094(param_1,auStack_718,param_2,0);
            FUN_00119094(param_1,auStack_718,param_2,1);
            do {
              for (lVar7 = 0; (int)lVar7 < local_714; lVar7 = lVar7 + 1) {
                *(undefined8 *)(*(long *)((long)local_710 + lVar7 * 8) + 0xa0) = 0;
              }
              *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              FUN_001186f0(param_2,*param_2);
              lVar12 = (long)(local_714 + -2);
              lVar7 = lVar12 * extraout_x11;
              for (; -1 < (int)lVar12; lVar12 = lVar12 + -1) {
                lVar13 = *(long *)((long)local_710 +
                                  (-(ulong)(local_714 - 1U >> 0x1f) & 0xfffffff800000000 |
                                  (ulong)(local_714 - 1U) << 3) + lVar7 + lVar12 * 8 + -8);
                lVar14 = lVar12;
                if (*(int *)(lVar13 + 0x30) == (int)param_2[1]) {
LAB_0011a530:
                  do {
                    lVar14 = lVar14 + 1;
                    if (local_714 <= (int)lVar14) break;
                    lVar9 = *(long *)((long)local_710 + lVar14 * 8);
                    if ((((*(int *)(lVar13 + 0x30) == *(int *)(lVar9 + 0x30)) &&
                         (*(int *)(lVar13 + 0x10) == *(int *)(lVar9 + 0x10))) &&
                        (*(int *)(lVar13 + 0x28) == *(int *)(lVar9 + 0x28))) &&
                       ((*(long *)(lVar13 + 0x58) == *(long *)(lVar9 + 0x58) &&
                        (*(long *)(lVar13 + 0x80) == *(long *)(lVar9 + 0x80))))) {
                      piVar15 = *(int **)(lVar9 + 8);
                      piVar6 = *(int **)(lVar13 + 8);
                      while( true ) {
                        for (; (piVar6 != (int *)0x0 && (*piVar6 == -1));
                            piVar6 = *(int **)(piVar6 + 8)) {
                        }
                        while( true ) {
                          if (piVar15 == (int *)0x0) {
                            if (piVar6 != (int *)0x0) goto LAB_0011a530;
                            if (*(long *)(lVar9 + 0xa0) != 0) {
                              lVar9 = *(long *)(lVar9 + 0xa0);
                            }
                            *(long *)(lVar13 + 0xa0) = lVar9;
                            goto LAB_0011a5e0;
                          }
                          if (*piVar15 != -1) break;
                          piVar15 = *(int **)(piVar15 + 8);
                        }
                        if (((piVar6 == (int *)0x0) || (*piVar15 != *piVar6)) ||
                           (piVar6[6] != piVar15[6])) break;
                        piVar6 = *(int **)(piVar6 + 8);
                        piVar15 = *(int **)(piVar15 + 8);
                      }
                    }
                  } while( true );
                }
LAB_0011a5e0:
              }
              bVar10 = true;
              for (lVar7 = 0; (int)lVar7 < local_714; lVar7 = lVar7 + 1) {
                lVar12 = *(long *)((long)local_710 + lVar7 * 8);
                if (*(long *)(lVar12 + 0x58) != 0) {
                  lVar14 = *(long *)(*(long *)(lVar12 + 0x58) + 0xa0);
                  if (lVar14 != 0) {
                    bVar10 = false;
                    *(long *)(lVar12 + 0x58) = lVar14;
                  }
                  lVar14 = *(long *)(*(long *)(lVar12 + 0x80) + 0xa0);
                  if (lVar14 != 0) {
                    bVar10 = false;
                    *(long *)(lVar12 + 0x80) = lVar14;
                  }
                }
              }
              if (bVar10) {
                uVar16 = *(undefined8 *)(*param_2 + 8);
                *(undefined8 *)(*param_2 + 8) = 0;
                while ((lVar7 = *param_2, (*(uint *)(lVar7 + 0x10) & 7) == 5 &&
                       (*(long *)(lVar7 + 0x58) == *(long *)(lVar7 + 0x80)))) {
                  *param_2 = *(long *)(lVar7 + 0x58);
                }
                if (*(long *)(lVar7 + 8) != 0) {
                  FUN_0011023c(uVar16);
                }
                lVar7 = *param_2;
                *(undefined8 *)(lVar7 + 8) = uVar16;
                if ((*(uint *)(lVar7 + 0x10) & 7) == 6) {
                  *(undefined8 *)(lVar7 + 8) = 0;
                }
                free(local_10);
                free(local_18);
                free(local_700);
                free(local_6e8);
                free(local_6f0);
                free(local_710);
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,"malloc");
}

