// 功能：功能未能确认；可见对 abort、__errno_location 的调用。
// rea decompile_all
// name: FUN_001e837c
// address: 0x1e837c
// body: available
// range: 0x1e837c-0x1e8907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e844c to 0x12fca0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001e837c(long param_1,uint *param_2,long param_3,void *param_4,ulong *param_5)

{
  uint *puVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  void *pvVar8;
  size_t __size;
  int *piVar9;
  void *pvVar10;
  ulong uVar11;
  int *__src;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  long local_538;
  int local_530;
  int local_520;
  uint local_51c;
  ulong local_508;
  uint local_500 [32];
  uint local_480 [32];
  int local_400 [256];
  
  pcVar2 = *(code **)(param_1 + 8);
  pcVar3 = *(code **)(param_1 + 0x10);
  if (param_4 == (void *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *param_5;
  }
  puVar1 = param_2 + param_3;
  uVar12 = 0;
  uVar14 = 0x40;
  uVar13 = 0;
  __src = local_400;
  pvVar8 = param_4;
LAB_001e83dc:
  if (param_2 < puVar1) {
    local_500[0] = *param_2;
    uVar18 = 0;
    iVar16 = 1;
    if (0x101fff < local_500[0] - 0xe000 && 0xd7ff < local_500[0]) {
      local_500[0] = 0xfffd;
    }
    do {
      uVar11 = -(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
      iVar5 = (*pcVar2)(*(undefined4 *)((long)local_500 + uVar11),local_480);
      iVar17 = (int)uVar18;
      if (iVar5 < 0) {
        uVar18 = (ulong)(iVar17 + 1);
      }
      else {
        iVar4 = iVar5 + -1;
        if (iVar5 == 0) goto LAB_001e844c;
        if (iVar4 == 0) {
          *(uint *)((long)local_500 + uVar11) = local_480[0];
        }
        else {
          iVar16 = iVar16 + iVar4;
          if (0x20 < iVar16) goto LAB_001e844c;
          iVar5 = (iVar16 + -1) - iVar4;
          for (lVar7 = (long)iVar5; iVar17 < (int)lVar7; lVar7 = lVar7 + -1) {
            local_500[(long)(iVar4 + iVar5) + (lVar7 - iVar5)] = local_500[lVar7];
          }
          lVar7 = (long)iVar4;
          do {
            local_500[(long)(iVar4 + iVar17) + (lVar7 - iVar4)] = local_480[lVar7];
            lVar7 = lVar7 + -1;
          } while ((int)lVar7 != -1);
        }
      }
    } while ((int)uVar18 < iVar16);
    local_520 = 1;
  }
  else {
    iVar16 = 0;
    local_520 = 0;
  }
  local_538 = 0;
  do {
    pvVar10 = pvVar8;
    if (param_2 < puVar1) {
      if (iVar16 == (int)local_538) break;
      local_51c = local_500[local_538];
      iVar5 = FUN_001e74e4(local_51c);
      if (iVar5 == 0) goto LAB_001e8500;
      if (uVar14 == uVar12) {
        uVar18 = uVar14 * 2;
        if (uVar18 < uVar14) {
LAB_001e844c:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar12 = uVar14;
        goto LAB_001e8834;
      }
    }
    else {
      local_51c = 0;
LAB_001e8500:
      if (1 < uVar12) {
        FUN_001e7b40(__src,uVar12,__src + uVar12 * 2);
      }
      if (pcVar3 == (code *)0x0) {
LAB_001e85e0:
        uVar18 = uVar13;
        for (local_508 = 0; uVar12 != local_508; local_508 = local_508 + 1) {
          uVar6 = __src[local_508 * 2];
          if (uVar18 < uVar15) {
            pvVar8 = pvVar10;
            if (0x101fff < uVar6 - 0xe000 && 0xd7ff < uVar6) {
              piVar9 = __errno_location();
              iVar16 = 0x16;
              goto LAB_001e86c4;
            }
            if ((int)uVar15 - (int)uVar18 < 1) goto LAB_001e86f8;
            *(uint *)((long)pvVar10 + (uVar13 + local_508) * 4) = uVar6;
            uVar11 = uVar15;
          }
          else {
LAB_001e86f8:
            uVar11 = uVar15 << 1;
            if (uVar11 < 0x40) {
              uVar11 = 0x40;
            }
            if (uVar11 < uVar15) goto LAB_001e844c;
            __size = uVar11 << 2;
            if (pvVar10 == (void *)0x0) {
              pvVar8 = malloc(__size);
LAB_001e8720:
              if (pvVar8 == (void *)0x0) goto LAB_001e8740;
            }
            else {
              if (pvVar10 != param_4) {
                pvVar8 = realloc(pvVar10,__size);
                goto LAB_001e8720;
              }
              pvVar8 = malloc(__size);
              if (pvVar8 == (void *)0x0) goto LAB_001e8740;
              FUN_001e9218(pvVar8,param_4,uVar18);
            }
            local_530 = (int)uVar11;
            if ((0x101fff < uVar6 - 0xe000 && 0xd7fe < uVar6) &&
                (uVar6 - 0xe000 < 0x102000 || uVar6 != 0xd7ff)) {
              piVar9 = __errno_location();
              *piVar9 = 0x16;
              goto LAB_001e87d4;
            }
            if (local_530 - (int)uVar18 < 1) goto LAB_001e844c;
            *(uint *)((long)pvVar8 + (uVar13 + local_508) * 4) = uVar6;
          }
          uVar18 = uVar18 + 1;
          pvVar10 = pvVar8;
          uVar15 = uVar11;
        }
        pvVar8 = pvVar10;
        uVar13 = uVar18;
      }
      else if (uVar12 != 0) {
        if (__src[1] == 0) {
          uVar18 = 1;
          while (uVar18 < uVar12) {
            uVar11 = uVar18 + 1;
            if (__src[uVar18 * 2 + -1] < __src[uVar18 * 2 + 1]) {
              iVar5 = (*pcVar3)(*__src,__src[uVar18 * 2]);
              if (iVar5 != 0) {
                *__src = iVar5;
                for (; uVar12 != uVar11; uVar11 = uVar11 + 1) {
                  *(undefined8 *)(__src + uVar11 * 2 + -2) = *(undefined8 *)(__src + uVar11 * 2);
                }
                uVar12 = uVar12 - 1;
                uVar11 = uVar18;
              }
            }
            uVar18 = uVar11;
          }
          if (param_2 < puVar1 && uVar12 == 1) {
            uVar6 = (*pcVar3)(*__src,local_51c);
            if (uVar6 != 0) {
              local_51c = uVar6;
              goto LAB_001e85f8;
            }
            uVar12 = 1;
          }
        }
        goto LAB_001e85e0;
      }
LAB_001e85f8:
      if (puVar1 <= param_2) {
        if (uVar13 != 0) {
          if (pvVar8 != param_4 && uVar13 < uVar15) {
            pvVar10 = realloc(pvVar8,uVar13 << 2);
            if (pvVar10 != (void *)0x0) {
              pvVar8 = pvVar10;
            }
          }
LAB_001e861c:
          if (__src != local_400) {
            free(__src);
          }
          *param_5 = uVar13;
          return pvVar8;
        }
        if (pvVar8 != (void *)0x0) goto LAB_001e861c;
        pvVar8 = malloc(1);
        pvVar10 = (void *)0x0;
        if (pvVar8 != (void *)0x0) goto LAB_001e861c;
        goto LAB_001e8740;
      }
      if (uVar14 == 0) {
        uVar18 = 0;
        iVar5 = 0;
        pvVar10 = pvVar8;
        uVar12 = 0;
LAB_001e8834:
        piVar9 = malloc(uVar18 << 4);
        if (piVar9 == (int *)0x0) {
LAB_001e8740:
          piVar9 = __errno_location();
          iVar16 = 0xc;
          pvVar8 = pvVar10;
LAB_001e86c4:
          *piVar9 = iVar16;
LAB_001e87d4:
          piVar9 = __errno_location();
          iVar16 = *piVar9;
          if (__src != local_400) {
            free(__src);
          }
          if (pvVar8 != param_4) {
            free(pvVar8);
          }
          *piVar9 = iVar16;
          return (void *)0x0;
        }
        memcpy(piVar9,__src,uVar14 << 3);
        if (__src != local_400) {
          free(__src);
        }
        __src = piVar9;
        pvVar8 = pvVar10;
        uVar14 = uVar18;
      }
      else {
        uVar12 = 0;
        iVar5 = 0;
      }
    }
    __src[uVar12 * 2] = local_51c;
    __src[uVar12 * 2 + 1] = iVar5;
    local_538 = local_538 + 1;
    uVar12 = uVar12 + 1;
  } while( true );
  param_2 = param_2 + local_520;
  goto LAB_001e83dc;
}

