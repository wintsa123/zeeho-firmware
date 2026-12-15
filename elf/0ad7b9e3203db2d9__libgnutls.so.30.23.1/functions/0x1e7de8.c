// 功能：功能未能确认；可见对 abort、__errno_location 的调用。
// rea decompile_all
// name: FUN_001e7de8
// address: 0x1e7de8
// body: available
// range: 0x1e7de8-0x1e837b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e7eb8 to 0x12fca0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001e7de8(long param_1,ushort *param_2,long param_3,void *param_4,ulong *param_5)

{
  ushort *puVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  void *pvVar9;
  size_t __size;
  int *piVar10;
  void *pvVar11;
  ulong uVar12;
  int *__src;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  int local_534;
  long local_530;
  ulong local_528;
  int local_520;
  uint local_500 [32];
  uint local_480 [32];
  int local_400 [256];
  
  pcVar2 = *(code **)(param_1 + 8);
  pcVar3 = *(code **)(param_1 + 0x10);
  if (param_4 == (void *)0x0) {
    uVar16 = 0;
  }
  else {
    uVar16 = *param_5;
  }
  puVar1 = param_2 + param_3;
  uVar13 = 0;
  uVar15 = 0x40;
  uVar14 = 0;
  __src = local_400;
  pvVar11 = param_4;
LAB_001e7e54:
  if (param_2 < puVar1) {
    if ((*param_2 + 0x2800 & 0xffff) < 0x800) {
      local_534 = FUN_001e8e90(local_500,param_2,(long)puVar1 - (long)param_2 >> 1);
    }
    else {
      local_534 = 1;
      local_500[0] = (uint)*param_2;
    }
    uVar19 = 0;
    iVar17 = 1;
    do {
      uVar12 = -(uVar19 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2;
      iVar6 = (*pcVar2)(*(undefined4 *)((long)local_500 + uVar12),local_480);
      iVar18 = (int)uVar19;
      if (iVar6 < 0) {
        uVar19 = (ulong)(iVar18 + 1);
      }
      else {
        iVar5 = iVar6 + -1;
        if (iVar6 == 0) goto LAB_001e7eb8;
        if (iVar5 == 0) {
          *(uint *)((long)local_500 + uVar12) = local_480[0];
        }
        else {
          iVar17 = iVar17 + iVar5;
          if (0x20 < iVar17) goto LAB_001e7eb8;
          iVar6 = (iVar17 + -1) - iVar5;
          for (lVar8 = (long)iVar6; iVar18 < (int)lVar8; lVar8 = lVar8 + -1) {
            local_500[(long)(iVar5 + iVar6) + (lVar8 - iVar6)] = local_500[lVar8];
          }
          lVar8 = (long)iVar5;
          do {
            local_500[(long)(iVar5 + iVar18) + (lVar8 - iVar5)] = local_480[lVar8];
            lVar8 = lVar8 + -1;
          } while ((int)lVar8 != -1);
        }
      }
    } while ((int)uVar19 < iVar17);
  }
  else {
    iVar17 = 0;
    local_534 = 0;
  }
  local_530 = 0;
  do {
    if (param_2 < puVar1) {
      if (iVar17 == (int)local_530) break;
      uVar4 = local_500[local_530];
      iVar6 = FUN_001e74e4(uVar4);
      if (iVar6 == 0) goto LAB_001e7f84;
      if (uVar15 == uVar13) {
        uVar19 = uVar15 * 2;
        if (uVar19 < uVar15) {
LAB_001e7eb8:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar13 = uVar15;
        goto LAB_001e82a8;
      }
    }
    else {
      uVar4 = 0;
LAB_001e7f84:
      if (1 < uVar13) {
        FUN_001e7b40(__src,uVar13,__src + uVar13 * 2);
      }
      if (pcVar3 == (code *)0x0) {
LAB_001e8064:
        local_528 = 0;
        while( true ) {
          pvVar9 = pvVar11;
          if (uVar13 == local_528) break;
          uVar7 = __src[local_528 * 2];
          if (uVar14 < uVar16) {
            if ((int)uVar16 - (int)uVar14 < 1 || 0xd7ff < uVar7) {
              iVar6 = FUN_001e9194((void *)((long)pvVar11 + uVar14 * 2),uVar7);
              if (iVar6 == -1) {
                piVar10 = __errno_location();
                iVar17 = 0x16;
                goto LAB_001e8158;
              }
              if (iVar6 < 0) goto LAB_001e8164;
            }
            else {
              *(short *)((long)pvVar11 + uVar14 * 2) = (short)uVar7;
              iVar6 = 1;
            }
            uVar19 = uVar16;
          }
          else {
LAB_001e8164:
            uVar19 = uVar16 << 1;
            if (uVar19 < 0x40) {
              uVar19 = 0x40;
            }
            if (uVar19 < uVar16) goto LAB_001e7eb8;
            __size = uVar19 << 1;
            if (pvVar11 == (void *)0x0) {
              pvVar9 = malloc(__size);
LAB_001e818c:
              if (pvVar9 == (void *)0x0) goto LAB_001e81ac;
            }
            else {
              if (pvVar11 != param_4) {
                pvVar9 = realloc(pvVar11,__size);
                goto LAB_001e818c;
              }
              pvVar9 = malloc(__size);
              if (pvVar9 == (void *)0x0) goto LAB_001e81ac;
              FUN_001e8e78(pvVar9,param_4,uVar14);
            }
            pvVar11 = pvVar9;
            local_520 = (int)uVar19;
            if (local_520 - (int)uVar14 < 1 || 0xd7ff < uVar7) {
              iVar6 = FUN_001e9194((void *)((long)pvVar11 + uVar14 * 2),uVar7);
              if (iVar6 == -1) {
                piVar10 = __errno_location();
                *piVar10 = 0x16;
                goto LAB_001e8240;
              }
              if (iVar6 < 0) goto LAB_001e7eb8;
            }
            else {
              *(short *)((long)pvVar11 + uVar14 * 2) = (short)uVar7;
              iVar6 = 1;
            }
          }
          uVar14 = uVar14 + (long)iVar6;
          local_528 = local_528 + 1;
          uVar16 = uVar19;
        }
      }
      else {
        pvVar9 = pvVar11;
        if (uVar13 != 0) {
          if (__src[1] == 0) {
            uVar19 = 1;
            while (uVar19 < uVar13) {
              uVar12 = uVar19 + 1;
              if (__src[uVar19 * 2 + -1] < __src[uVar19 * 2 + 1]) {
                iVar6 = (*pcVar3)(*__src,__src[uVar19 * 2]);
                if (iVar6 != 0) {
                  *__src = iVar6;
                  for (; uVar13 != uVar12; uVar12 = uVar12 + 1) {
                    *(undefined8 *)(__src + uVar12 * 2 + -2) = *(undefined8 *)(__src + uVar12 * 2);
                  }
                  uVar13 = uVar13 - 1;
                  uVar12 = uVar19;
                }
              }
              uVar19 = uVar12;
            }
            if (param_2 < puVar1 && uVar13 == 1) {
              uVar7 = (*pcVar3)(*__src,uVar4);
              if (uVar7 != 0) {
                uVar4 = uVar7;
                goto LAB_001e8074;
              }
              uVar13 = 1;
            }
          }
          goto LAB_001e8064;
        }
      }
LAB_001e8074:
      if (puVar1 <= param_2) {
        if (uVar14 != 0) {
          if (pvVar9 != param_4 && uVar14 < uVar16) {
            pvVar11 = realloc(pvVar9,uVar14 << 1);
            if (pvVar11 != (void *)0x0) {
              pvVar9 = pvVar11;
            }
          }
LAB_001e8098:
          if (__src != local_400) {
            free(__src);
          }
          *param_5 = uVar14;
          return pvVar9;
        }
        if (pvVar9 != (void *)0x0) goto LAB_001e8098;
        pvVar9 = malloc(1);
        pvVar11 = (void *)0x0;
        if (pvVar9 != (void *)0x0) goto LAB_001e8098;
        goto LAB_001e81ac;
      }
      pvVar11 = pvVar9;
      if (uVar15 == 0) {
        uVar19 = 0;
        iVar6 = 0;
        uVar13 = 0;
LAB_001e82a8:
        piVar10 = malloc(uVar19 << 4);
        if (piVar10 == (int *)0x0) {
LAB_001e81ac:
          piVar10 = __errno_location();
          iVar17 = 0xc;
LAB_001e8158:
          *piVar10 = iVar17;
LAB_001e8240:
          piVar10 = __errno_location();
          iVar17 = *piVar10;
          if (__src != local_400) {
            free(__src);
          }
          if (pvVar11 != param_4) {
            free(pvVar11);
          }
          *piVar10 = iVar17;
          return (void *)0x0;
        }
        memcpy(piVar10,__src,uVar15 << 3);
        if (__src != local_400) {
          free(__src);
        }
        __src = piVar10;
        uVar15 = uVar19;
      }
      else {
        uVar13 = 0;
        iVar6 = 0;
      }
    }
    __src[uVar13 * 2] = uVar4;
    __src[uVar13 * 2 + 1] = iVar6;
    local_530 = local_530 + 1;
    uVar13 = uVar13 + 1;
  } while( true );
  param_2 = param_2 + local_534;
  goto LAB_001e7e54;
}

