// 功能：功能未能确认；可见对 ERR_put_error、strncmp 的调用。
// rea decompile_all
// name: FUN_001fb894
// address: 0x1fb894
// body: available
// range: 0x1fb894-0x1fb897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001fb894(byte *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  long *plVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  char *__s2;
  undefined8 *puVar17;
  int *piVar18;
  byte *__s1;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  ulong uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 1;
  bVar3 = *param_1;
LAB_001fb8c8:
  if (bVar3 == 0) {
    return uStack_14;
  }
  while (bVar3 != 0x2d) {
    if (bVar3 == 0x2b) {
      param_1 = param_1 + 1;
      iStack_18 = 4;
      goto LAB_001fb934;
    }
    if (bVar3 == 0x21) {
      param_1 = param_1 + 1;
      iStack_18 = 2;
      goto LAB_001fb934;
    }
    if (bVar3 == 0x40) {
      param_1 = param_1 + 1;
      iStack_18 = 5;
      goto LAB_001fb934;
    }
    if ((bVar3 != 0x3a && bVar3 != 0x20) && (bVar3 != 0x3b && bVar3 != 0x2c)) {
      iStack_18 = 1;
      goto LAB_001fb934;
    }
    bVar3 = param_1[1];
    param_1 = param_1 + 1;
    if (bVar3 == 0) {
      return uStack_14;
    }
  }
  param_1 = param_1 + 1;
  iStack_18 = 3;
LAB_001fb934:
  uVar15 = 0;
  uVar16 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  __s1 = param_1;
  do {
    bVar3 = *__s1;
    param_1 = __s1;
    while( true ) {
      iVar5 = (int)param_1 - (int)__s1;
      if ((0x19 < (byte)((bVar3 & 0xdf) + 0xbf) && 9 < (byte)(bVar3 - 0x30)) &&
         (1 < (byte)(bVar3 - 0x2d))) break;
      param_1 = param_1 + 1;
      bVar3 = *param_1;
    }
    if (iVar5 == 0) {
      ERR_put_error(0x14,0xe6,0x118,"ssl_ciph.c",0x4c6);
      param_1 = param_1 + 1;
      if (iStack_18 != 5) {
        uStack_14 = 0;
        goto LAB_001fb9e8;
      }
LAB_001fbd84:
      uStack_14 = 0;
      ERR_put_error(0x14,0xe6,0x118,"ssl_ciph.c",0x562);
LAB_001fbda0:
      bVar3 = *param_1;
      if (bVar3 == 0) {
        return uStack_14;
      }
      if ((bVar3 != 0x2c && bVar3 != 0x20) && 1 < (byte)(bVar3 - 0x3a)) {
        do {
          param_1 = param_1 + 1;
          bVar3 = *param_1;
          if (bVar3 == 0) {
            return uStack_14;
          }
        } while ((bVar3 != 0x20 && bVar3 != 0x2c) && 1 < (byte)(bVar3 - 0x3a));
      }
      goto LAB_001fb8c8;
    }
    if (iStack_18 == 5) {
      if ((iVar5 != 8) || (iVar5 = strncmp((char *)__s1,"STRENGTH",8), iVar5 != 0))
      goto LAB_001fbd84;
      iVar5 = FUN_001fb6c0(param_2,param_3);
      if (iVar5 == 0) {
        uStack_14 = 0;
      }
      goto LAB_001fbda0;
    }
    if (bVar3 == 0x2b) {
      param_1 = param_1 + 1;
    }
    piVar18 = (int *)*param_4;
    if (piVar18 == (int *)0x0) {
LAB_001fb9e8:
      bVar3 = *param_1;
      if (bVar3 == 0) {
        return uStack_14;
      }
      if ((bVar3 != 0x2c && bVar3 != 0x20) && 1 < (byte)(bVar3 - 0x3a)) {
        do {
          param_1 = param_1 + 1;
          bVar3 = *param_1;
          if (bVar3 == 0) {
            return uStack_14;
          }
        } while ((bVar3 != 0x2c && bVar3 != 0x20) && 1 < (byte)(bVar3 - 0x3a));
      }
      goto LAB_001fb8c8;
    }
    puVar17 = param_4;
    while( true ) {
      puVar17 = puVar17 + 1;
      __s2 = *(char **)(piVar18 + 2);
      iVar4 = strncmp((char *)__s1,__s2,(long)iVar5);
      if ((iVar4 == 0) && (__s2[iVar5] == '\0')) break;
      piVar18 = (int *)*puVar17;
      if (piVar18 == (int *)0x0) goto LAB_001fb9e8;
    }
    uVar6 = *(ulong *)(piVar18 + 6);
    if (uVar6 != 0) {
      if (uVar16 == 0) {
        uVar16 = uVar6;
      }
      else {
        uVar16 = uVar16 & uVar6;
        if (uVar16 == 0) goto LAB_001fb9e8;
      }
    }
    uVar6 = *(ulong *)(piVar18 + 8);
    if (uVar6 != 0) {
      if (uStack_38 == 0) {
        uStack_38 = uVar6;
      }
      else {
        uStack_38 = uStack_38 & uVar6;
        if (uStack_38 == 0) goto LAB_001fb9e8;
      }
    }
    uVar6 = *(ulong *)(piVar18 + 10);
    if (uVar6 != 0) {
      if (uStack_30 == 0) {
        uStack_30 = uVar6;
      }
      else {
        uStack_30 = uStack_30 & uVar6;
        if (uStack_30 == 0) goto LAB_001fb9e8;
      }
    }
    uVar6 = *(ulong *)(piVar18 + 0xc);
    if (uVar6 != 0) {
      if (uStack_28 == 0) {
        uStack_28 = uVar6;
      }
      else {
        uStack_28 = uStack_28 & uVar6;
        if (uStack_28 == 0) goto LAB_001fb9e8;
      }
    }
    uVar7 = *(ulong *)(piVar18 + 0x10);
    uVar6 = uVar15;
    if ((uVar7 & 3) != 0) {
      if ((uVar15 & 3) == 0) {
        uVar6 = uVar15 | uVar7 & 3;
      }
      else {
        uVar6 = uVar15 & (uVar7 | 0xfffffffffffffffc);
        if ((uVar6 & 3) == 0) goto LAB_001fb9e8;
      }
    }
    if ((uVar7 & 0x1fc) != 0) {
      if ((uVar6 & 0x1fc) == 0) {
        uVar6 = uVar6 | uVar7 & 0x1fc;
      }
      else {
        uVar6 = uVar6 & (uVar7 | 0xfffffffffffffe03);
        if ((uVar6 & 0x1fc) == 0) goto LAB_001fb9e8;
      }
    }
    uVar15 = uVar6 | 0x200;
    if ((uVar7 & 0x200) == 0) {
      uVar15 = uVar6;
    }
    uVar6 = uStack_20;
    if ((((*piVar18 == 0) && (uVar7 = *(ulong *)(piVar18 + 0xe), uVar7 != 0)) &&
        (uVar6 = uVar7, uStack_20 != 0)) && (uVar6 = uStack_20 & uVar7, (uStack_20 & uVar7) == 0))
    goto LAB_001fb9e8;
    uStack_20 = uVar6;
    if (bVar3 != 0x2b) break;
    __s1 = param_1;
  } while( true );
  plVar11 = (long *)*param_2;
  plVar10 = (long *)*param_3;
  if (iStack_18 == 3) {
    plVar8 = plVar10;
    plVar13 = plVar11;
  }
  else {
    plVar8 = plVar11;
    plVar13 = plVar10;
  }
  if (plVar8 != (long *)0x0 && plVar13 != (long *)0x0) {
    do {
      plVar12 = (long *)plVar8[2];
      plVar14 = (long *)plVar8[3];
      lVar9 = *plVar8;
      plVar1 = plVar12;
      if (iStack_18 == 3) {
        plVar1 = plVar14;
      }
      if (((((((uVar16 == 0) || ((uVar16 & *(ulong *)(lVar9 + 0x18)) != 0)) &&
             ((uStack_38 == 0 || ((uStack_38 & *(ulong *)(lVar9 + 0x20)) != 0)))) &&
            ((uStack_30 == 0 || ((uStack_30 & *(ulong *)(lVar9 + 0x28)) != 0)))) &&
           ((uStack_28 == 0 || ((uStack_28 & *(ulong *)(lVar9 + 0x30)) != 0)))) &&
          ((((uStack_20 == 0 || ((uStack_20 & *(ulong *)(lVar9 + 0x38)) != 0)) &&
            (((uVar15 & 3) == 0 || ((uVar15 & 3 & *(ulong *)(lVar9 + 0x40)) != 0)))) &&
           (((uVar15 & 0x1fc) == 0 || ((uVar15 & 0x1fc & *(ulong *)(lVar9 + 0x40)) != 0)))))) &&
         (((uVar15 & 0x200) == 0 || (((uint)*(undefined8 *)(lVar9 + 0x40) >> 9 & 1) != 0)))) {
        if (iStack_18 != 1) {
          if (iStack_18 == 4) {
            if ((int)plVar8[1] != 0 && plVar8 != plVar10) {
              if (plVar8 == plVar11) {
                plVar11 = plVar12;
              }
              if (plVar14 != (long *)0x0) {
                plVar14[2] = (long)plVar12;
                plVar12 = (long *)plVar8[2];
              }
              if (plVar12 != (long *)0x0) {
                plVar12[3] = (long)plVar14;
              }
              plVar10[2] = (long)plVar8;
              plVar8[2] = 0;
              plVar8[3] = (long)plVar10;
              plVar10 = plVar8;
              goto LAB_001fbca0;
            }
          }
          else if (iStack_18 == 3) {
            if ((int)plVar8[1] != 0) {
              if (plVar8 != plVar11) {
                if (plVar8 == plVar10) {
                  plVar10 = plVar14;
                }
                if (plVar12 != (long *)0x0) {
                  plVar12[3] = (long)plVar14;
                  plVar14 = (long *)plVar8[3];
                }
                if (plVar14 != (long *)0x0) {
                  plVar14[2] = (long)plVar12;
                }
                plVar11[3] = (long)plVar8;
                plVar8[2] = (long)plVar11;
                plVar8[3] = 0;
                plVar11 = plVar8;
              }
              *(undefined4 *)(plVar8 + 1) = 0;
              goto LAB_001fbca0;
            }
          }
          else {
            if (plVar8 == plVar11) {
              *(undefined4 *)(plVar8 + 1) = 0;
              plVar11 = plVar12;
              if (plVar8 == plVar10) {
                plVar10 = plVar14;
              }
            }
            else {
              plVar14[2] = (long)plVar12;
              *(undefined4 *)(plVar8 + 1) = 0;
              if (plVar8 == plVar10) {
                plVar10 = plVar14;
              }
              plVar12 = (long *)plVar8[2];
            }
            if (plVar12 != (long *)0x0) {
              plVar12[3] = (long)plVar14;
              plVar14 = (long *)plVar8[3];
            }
            if (plVar14 != (long *)0x0) {
              plVar14[2] = (long)plVar12;
            }
            plVar8[3] = 0;
            plVar8[2] = 0;
          }
          goto LAB_001fbc98;
        }
        if ((int)plVar8[1] != 0) goto LAB_001fbc98;
        if (plVar8 != plVar10) {
          if (plVar8 == plVar11) {
            plVar11 = plVar12;
          }
          if (plVar14 != (long *)0x0) {
            plVar14[2] = (long)plVar12;
            plVar12 = (long *)plVar8[2];
          }
          if (plVar12 != (long *)0x0) {
            plVar12[3] = (long)plVar14;
          }
          plVar10[2] = (long)plVar8;
          plVar8[2] = 0;
          plVar8[3] = (long)plVar10;
          plVar10 = plVar8;
        }
        *(undefined4 *)(plVar8 + 1) = 1;
      }
      else {
LAB_001fbc98:
      }
LAB_001fbca0:
      bVar2 = plVar8 != plVar13;
      plVar8 = plVar1;
    } while (plVar1 != (long *)0x0 && bVar2);
  }
  *param_2 = (long)plVar11;
  *param_3 = (long)plVar10;
  bVar3 = *param_1;
  if (bVar3 == 0) {
    return uStack_14;
  }
  goto LAB_001fb8c8;
}

