// 功能：功能未能确认；可见对 __assert_fail、strlen 的调用。
// rea decompile_all
// name: FUN_001d18d0
// address: 0x1d18d0
// body: available
// range: 0x1d18d0-0x1d1e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1d1e2c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d1e50 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d1e74 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d1e98 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001d18d0(undefined8 *param_1,long *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  size_t sVar11;
  byte *pbVar12;
  void *pvVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  byte *pbVar18;
  void *__src;
  uint uVar19;
  long *plVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  uint uVar24;
  int iVar25;
  ulong __n;
  long lVar26;
  char *__s;
  
  plVar20 = (long *)*param_1;
  plVar22 = (long *)param_1[4];
  puVar7 = malloc(0x20);
  if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("hol","argp-help.c",0x1b4,"make_hol");
  }
  *(undefined4 *)(puVar7 + 1) = 0;
  puVar7[3] = 0;
  if (plVar20 != (long *)0x0) {
    uVar24 = *(uint *)(plVar20 + 3) & 4;
    if ((*(uint *)(plVar20 + 3) >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("! oalias (opts)","argp-help.c",0x1be,"make_hol");
    }
    puVar5 = PTR_00246dc8;
    lVar23 = tpidr_el0;
    uVar6 = 0;
    iVar25 = 0;
    lVar23 = *(long *)(puVar5 + lVar23);
    for (plVar8 = plVar20;
        (((iVar2 = (int)plVar8[1], iVar2 != 0 || (*plVar8 != 0)) || (plVar8[4] != 0)) ||
        ((int)plVar8[5] != 0)); plVar8 = plVar8 + 6) {
      uVar3 = *(uint *)(plVar8 + 3);
      if ((uVar3 >> 2 & 1) == 0) {
        uVar6 = uVar6 + 1;
        *(uint *)(puVar7 + 1) = uVar6;
      }
      if (((uVar3 >> 3 & 1) == 0) && (iVar2 - 1U < 0xff)) {
        iVar25 = iVar25 + (*(ushort *)(lVar23 + (long)iVar2 * 2) >> 0xe & 1);
      }
    }
    plVar8 = malloc((ulong)uVar6 * 0x30);
    *puVar7 = plVar8;
    pbVar9 = malloc((ulong)(iVar25 + 1));
    puVar7[2] = pbVar9;
    if (plVar8 == (long *)0x0 || pbVar9 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("hol->entries && hol->short_options","argp-help.c",0x1cc,"make_hol");
    }
    uVar6 = *(uint *)(plVar20 + 5);
    pbVar12 = pbVar9;
    if ((int)plVar20[1] != 0) goto LAB_001d1a74;
LAB_001d19d8:
    if (*plVar20 == 0) {
      if (plVar20[4] == 0) {
        if (uVar6 != 0) {
          *plVar8 = (long)plVar20;
          *(undefined4 *)(plVar8 + 1) = 0;
          plVar8[2] = (long)pbVar12;
          uVar24 = uVar6;
          goto LAB_001d1a00;
        }
        *pbVar12 = 0;
        goto LAB_001d1b14;
      }
      *plVar8 = (long)plVar20;
      *(undefined4 *)(plVar8 + 1) = 0;
      plVar8[2] = (long)pbVar12;
      if (uVar6 != 0) goto LAB_001d1ae8;
    }
    else {
      *plVar8 = (long)plVar20;
      *(undefined4 *)(plVar8 + 1) = 0;
      plVar8[2] = (long)pbVar12;
      if (uVar6 != 0) {
LAB_001d1ae8:
        uVar24 = uVar6;
        goto LAB_001d1a00;
      }
      if (*plVar20 != 0) goto LAB_001d1a00;
    }
    uVar24 = uVar24 + 1;
LAB_001d1a00:
    do {
      *(uint *)(plVar8 + 3) = uVar24;
      iVar25 = 1;
      plVar8[4] = (long)param_2;
      plVar8[5] = (long)param_1;
      uVar6 = *(uint *)(plVar20 + 3);
      do {
        plVar16 = plVar20;
        *(int *)(plVar8 + 1) = iVar25;
        if ((((uVar6 >> 3 & 1) == 0) && (uVar6 = *(uint *)(plVar16 + 1), uVar6 - 1 < 0xff)) &&
           ((*(ushort *)(lVar23 + (long)(int)uVar6 * 2) >> 0xe & 1) != 0)) {
          if (pbVar9 < pbVar12) {
            if ((uint)*pbVar9 != (uVar6 & 0xff)) {
              pbVar14 = pbVar9;
              do {
                pbVar14 = pbVar14 + 1;
                if (pbVar14 == pbVar12) goto LAB_001d1ac4;
              } while ((uint)*pbVar14 != (uVar6 & 0xff));
            }
          }
          else {
LAB_001d1ac4:
            *pbVar12 = (byte)uVar6;
            pbVar12 = pbVar12 + 1;
          }
        }
        plVar20 = plVar16 + 6;
        if (((((int)plVar16[7] == 0) && (*plVar20 == 0)) && (plVar16[10] == 0)) &&
           ((int)plVar16[0xb] == 0)) break;
        uVar6 = *(uint *)(plVar16 + 9);
        iVar25 = iVar25 + 1;
      } while ((uVar6 >> 2 & 1) != 0);
      plVar8 = plVar8 + 6;
      uVar6 = *(uint *)(plVar16 + 0xb);
      if ((int)plVar16[7] == 0) goto LAB_001d19d8;
LAB_001d1a74:
      *plVar8 = (long)plVar20;
      if (uVar6 != 0) {
        uVar24 = uVar6;
      }
      *(undefined4 *)(plVar8 + 1) = 0;
      plVar8[2] = (long)pbVar12;
    } while( true );
  }
LAB_001d1b14:
  if ((plVar22 != (long *)0x0) && (lVar23 = *plVar22, lVar23 != 0)) {
    puVar5 = PTR_00246dc8;
    lVar4 = tpidr_el0;
    do {
      lVar17 = plVar22[3];
      lVar26 = plVar22[2];
      if (((int)lVar17 != 0) || (plVar20 = param_2, lVar26 != 0)) {
        lVar21 = param_1[4];
        plVar20 = malloc(0x30);
        if (plVar20 != (long *)0x0) {
          *plVar20 = lVar26;
          plVar20[2] = (long)param_2;
          plVar20[3] = (long)param_1;
          *(int *)(plVar20 + 1) = (int)((long)plVar22 - lVar21 >> 5);
          *(int *)((long)plVar20 + 0xc) = (int)lVar17;
          iVar25 = 0;
          if (param_2 != (long *)0x0) {
            iVar25 = (int)param_2[4] + 1;
          }
          lVar17 = puVar7[3];
          *(int *)(plVar20 + 4) = iVar25;
          plVar20[5] = lVar17;
          puVar7[3] = plVar20;
        }
      }
      puVar10 = (undefined8 *)FUN_001d18d0(lVar23,plVar20);
      lVar23 = puVar7[3];
      if (puVar7[3] == 0) {
        puVar15 = puVar7 + 3;
      }
      else {
        while (*(long *)(lVar23 + 0x28) != 0) {
          lVar23 = *(long *)(lVar23 + 0x28);
        }
        puVar15 = (undefined8 *)(lVar23 + 0x28);
      }
      uVar24 = *(uint *)(puVar10 + 1);
      *puVar15 = puVar10[3];
      puVar10[3] = 0;
      if (uVar24 != 0) {
        uVar6 = *(uint *)(puVar7 + 1);
        pbVar9 = (byte *)puVar10[2];
        if (uVar6 == 0) {
          *puVar7 = *puVar10;
          *(uint *)(puVar7 + 1) = uVar24;
          puVar7[2] = pbVar9;
          *(undefined4 *)(puVar10 + 1) = 0;
        }
        else {
          plVar20 = malloc((ulong)(uVar24 + uVar6) * 0x30);
          __s = (char *)puVar7[2];
          sVar11 = strlen(__s);
          __n = sVar11 & 0xffffffff;
          sVar11 = strlen((char *)pbVar9);
          pbVar12 = malloc(sVar11 + 1 + __n);
          if (plVar20 == (long *)0x0 || pbVar12 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("entries && short_options","argp-help.c",0x358,"hol_append");
          }
          __src = (void *)*puVar7;
          pvVar13 = memcpy(plVar20,__src,(ulong)uVar6 * 0x30);
          memcpy((void *)((long)pvVar13 + (ulong)uVar6 * 0x30),(void *)*puVar10,(ulong)uVar24 * 0x30
                );
          memcpy(pbVar12,__s,__n);
          plVar8 = plVar20;
          do {
            plVar16 = plVar8 + 6;
            plVar8[2] = (long)(pbVar12 + (plVar8[2] - (long)__s));
            plVar8 = plVar16;
          } while (plVar16 != plVar20 + ((ulong)(uVar6 - 1) + 1) * 6);
          pbVar1 = pbVar12 + __n;
          lVar23 = *(long *)(puVar5 + lVar4);
          plVar8 = plVar16 + ((ulong)(uVar24 - 1) + 1) * 6;
          pbVar14 = pbVar1;
          do {
            plVar16[2] = (long)pbVar14;
            lVar17 = *plVar16;
            if ((int)plVar16[1] != 0) {
              lVar26 = lVar17 + ((ulong)((int)plVar16[1] - 1) + 1) * 0x30;
              do {
                if (((*(uint *)(lVar17 + 0x18) >> 3 & 1) == 0) &&
                   (uVar3 = *(uint *)(lVar17 + 8), uVar3 - 1 < 0xff)) {
                  uVar19 = (uint)*pbVar9;
                  if ((*(ushort *)(lVar23 + (long)(int)uVar3 * 2) & 0x4000) != 0 && uVar19 == uVar3)
                  {
                    if (pbVar12 < pbVar1) {
                      if (*pbVar12 != uVar19) {
                        pbVar18 = pbVar12;
                        do {
                          pbVar18 = pbVar18 + 1;
                          if (pbVar1 == pbVar18) goto LAB_001d1df8;
                        } while (*pbVar18 != uVar19);
                      }
                    }
                    else {
LAB_001d1df8:
                      *pbVar14 = *pbVar9;
                      pbVar14 = pbVar14 + 1;
                    }
                    pbVar9 = pbVar9 + 1;
                  }
                }
                lVar17 = lVar17 + 0x30;
              } while (lVar26 != lVar17);
            }
            plVar16 = plVar16 + 6;
          } while (plVar8 != plVar16);
          *pbVar14 = 0;
          free(__src);
          free((void *)puVar7[2]);
          *puVar7 = plVar20;
          *(uint *)(puVar7 + 1) = uVar24 + uVar6;
          puVar7[2] = pbVar12;
        }
      }
      FUN_001d0d58(puVar10);
      plVar22 = plVar22 + 4;
      lVar23 = *plVar22;
    } while (lVar23 != 0);
  }
  return puVar7;
}

