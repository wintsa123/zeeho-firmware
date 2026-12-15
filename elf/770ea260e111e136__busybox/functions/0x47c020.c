// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_0047c020
// address: 0x47c020
// body: available
// range: 0x47c020-0x47c67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x47c41c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47c670 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0047c020(long param_1,char *param_2,char *param_3,ulong *param_4)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  size_t sVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  int *piVar15;
  uint *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  long *plVar19;
  uint uVar20;
  byte *pbVar21;
  undefined8 *puVar22;
  undefined *puVar23;
  char *__s;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  uint uVar29;
  long alStack_9b0 [128];
  byte local_528 [1320];
  
  iVar7 = (int)param_4[3];
  puVar14 = (undefined8 *)*param_4;
  uVar1 = param_4[1];
  memset(local_528,0,0x528);
  sVar11 = strlen(param_2);
  if (*param_2 == '^') {
    param_2 = param_2 + 1;
    pbVar21 = (byte *)(param_2 + (sVar11 & 0xffffffff));
  }
  else {
    pbVar21 = (byte *)0x0;
  }
  cVar2 = *param_2;
  if (cVar2 == '!') {
    param_2 = param_2 + 1;
  }
  pbVar18 = local_528;
  uVar24 = 0;
  lVar4 = -((ulong)((int)sVar11 + 1) + 0x1e & 0x1fffffff0);
  pbVar12 = (byte *)strcpy((char *)((long)alStack_9b0 + lVar4 + 0x400),param_2);
  pbVar13 = pbVar12;
  if (*pbVar12 == 0x2b || *pbVar12 == 0x2d) {
    pbVar13 = pbVar12 + 1;
  }
  for (; (*pbVar13 != 0 && (uVar24 != 0x20)); uVar24 = uVar24 + 1) {
    *pbVar18 = *pbVar13;
    *(int *)(pbVar18 + 8) = 1 << (ulong)(uVar24 & 0x1f);
    pbVar17 = pbVar13 + 1;
    if (pbVar13[1] == 0x3a) {
      if (iVar7 < 0) {
        iVar27 = iVar7 + 8;
        if (0 < iVar27) goto LAB_0047c1d4;
        puVar22 = (undefined8 *)(uVar1 + (long)iVar7);
      }
      else {
        iVar27 = iVar7;
LAB_0047c1d4:
        puVar22 = puVar14;
        puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
      }
      bVar3 = pbVar13[2];
      *(undefined8 *)(pbVar18 + 0x18) = *puVar22;
      if ((byte)(bVar3 - 0x2a) < 2) {
        *(uint *)(pbVar18 + 4) = (bVar3 == 0x2b) + 1;
        FUN_00484bcc(pbVar13 + 2,pbVar13 + 3);
      }
      do {
        pbVar17 = pbVar17 + 1;
        pbVar13 = pbVar17;
        iVar7 = iVar27;
      } while (*pbVar17 == 0x3a);
    }
    else {
      pbVar13 = pbVar17;
    }
    pbVar18 = pbVar18 + 0x28;
  }
  if (param_3 == (char *)0x0) {
    puVar23 = &DAT_004894a8;
  }
  else {
    uVar28 = 1;
    for (__s = param_3; *__s != '\0'; __s = __s + sVar11 + 3) {
      sVar11 = strlen(__s);
      uVar28 = (ulong)((int)uVar28 + 1);
    }
    lVar5 = -(uVar28 * 0x20 + 0x1e & 0x3ffffffff0);
    plVar19 = (long *)((long)alStack_9b0 + lVar5 + lVar4 + 0x400);
    memset((void *)((long)alStack_9b0 + lVar5 + lVar4 + 0x400),0,uVar28 * 0x20);
    for (puVar22 = (undefined8 *)((long)alStack_9b0 + lVar5 + lVar4 + 0x400);
        puVar22 + 4 !=
        (undefined8 *)((long)alStack_9b0 + (ulong)((int)uVar28 - 1) * 0x20 + lVar5 + lVar4 + 0x420);
        puVar22 = puVar22 + 4) {
      *puVar22 = param_3;
      sVar11 = strlen(param_3);
      *(uint *)(puVar22 + 1) = (uint)(byte)param_3[sVar11 + 1];
      *(uint *)(puVar22 + 3) = (uint)(byte)param_3[sVar11 + 2];
      param_3 = param_3 + sVar11 + 3;
    }
    for (; puVar23 = (undefined *)((long)alStack_9b0 + lVar5 + lVar4 + 0x400), *plVar19 != 0;
        plVar19 = plVar19 + 4) {
      if (plVar19[2] == 0) {
        for (pbVar18 = local_528; *pbVar18 != 0; pbVar18 = pbVar18 + 0x28) {
          if ((uint)*pbVar18 == *(uint *)(plVar19 + 3)) goto LAB_0047c324;
        }
        puVar23 = (undefined *)((long)alStack_9b0 + lVar5 + lVar4 + 0x400);
        if (0x1f < (int)uVar24) break;
        *pbVar18 = (byte)plVar19[3];
        *(int *)(pbVar18 + 8) = 1 << (ulong)(uVar24 & 0x1f);
        if ((int)plVar19[1] != 0) {
          puVar22 = puVar14;
          if (iVar7 < 0) {
            iVar27 = iVar7 + 8;
            if (iVar27 < 1) {
              puVar22 = (undefined8 *)(uVar1 + (long)iVar7);
              iVar7 = iVar27;
            }
            else {
              puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
              iVar7 = iVar27;
            }
          }
          else {
            puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
          }
          *(undefined8 *)(pbVar18 + 0x18) = *puVar22;
        }
        uVar24 = uVar24 + 1;
      }
LAB_0047c324:
    }
  }
  uVar24 = 0xffffffff;
  uVar25 = 0;
  uVar26 = 0;
  uVar29 = 0;
  if (pbVar21 != (byte *)0x0) {
    while (uVar8 = (uint)*pbVar21, uVar8 != 0) {
      bVar3 = pbVar21[1];
      pbVar18 = pbVar21;
      if (uVar8 == 0x3a) goto LAB_0047c3c0;
      if (uVar8 == 0x3f) {
        uVar9 = bVar3 - 0x30;
        if (uVar9 < 10) {
          uVar24 = uVar9;
        }
LAB_0047c3bc:
        if (uVar9 < 10) {
          pbVar21 = pbVar21 + 1;
        }
        pbVar18 = pbVar21;
      }
      else {
        uVar9 = (uint)bVar3;
        if (uVar8 == 0x2d) {
          uVar9 = uVar9 - 0x30;
          if (uVar9 < 10) {
            uVar25 = uVar9;
          }
          goto LAB_0047c3bc;
        }
        if (uVar8 == 0x3d) {
          uVar24 = uVar9 - 0x30;
          pbVar18 = pbVar21 + 1;
          uVar25 = uVar24;
        }
        else {
          pbVar13 = local_528;
          while( true ) {
            uVar20 = (uint)*pbVar13;
            if (uVar20 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004083a8("NO OPT %c!");
            }
            if (uVar20 == uVar8) break;
            pbVar13 = pbVar13 + 0x28;
          }
          pbVar18 = pbVar21 + 1;
          if (bVar3 == 0x3a) {
            if (pbVar21[2] != 0x3a) goto LAB_0047c46c;
            pbVar13[4] = 1;
            pbVar13[5] = 0;
            pbVar13[6] = 0;
            pbVar13[7] = 0;
            pbVar18 = pbVar21;
          }
          else if ((bVar3 == 0x2b) && (pbVar21[2] == 0x3a || pbVar21[2] == 0)) {
            pbVar13[4] = 2;
            pbVar13[5] = 0;
            pbVar13[6] = 0;
            pbVar13[7] = 0;
          }
          else {
LAB_0047c46c:
            if (bVar3 == 0x3a || bVar3 == 0) {
              uVar26 = uVar26 | *(uint *)(pbVar13 + 8);
              pbVar18 = pbVar21;
            }
            else {
              if (uVar9 == 0x2d) {
                if (pbVar21[2] == 0x3a || pbVar21[2] == 0) {
                  uVar29 = uVar29 | *(uint *)(pbVar13 + 8);
                  *(uint *)(pbVar13 + 0x10) = *(uint *)(pbVar13 + 0x10) | *(uint *)(pbVar13 + 8);
                  goto LAB_0047c3c0;
                }
              }
              else if (uVar20 == uVar9) {
                puVar22 = puVar14;
                if (iVar7 < 0) {
                  iVar27 = iVar7 + 8;
                  if (iVar27 < 1) {
                    puVar22 = (undefined8 *)(uVar1 + (long)iVar7);
                    iVar7 = iVar27;
                  }
                  else {
                    puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
                    iVar7 = iVar27;
                  }
                }
                else {
                  puVar14 = (undefined8 *)((long)puVar14 + 0xfU & 0xfffffffffffffff8);
                }
                *(undefined8 *)(pbVar13 + 0x20) = *puVar22;
                pbVar21 = pbVar18;
              }
              puVar16 = (uint *)(pbVar13 + 8);
              pbVar18 = pbVar21;
              while( true ) {
                bVar3 = pbVar18[1];
                if (bVar3 == 0x3a || bVar3 == 0) break;
                if (bVar3 == 0x3f) {
                  puVar16 = (uint *)(pbVar13 + 0x14);
                }
                else if (bVar3 == 0x2d) {
                  bVar6 = (uint *)(pbVar13 + 0xc) != puVar16;
                  puVar16 = (uint *)(pbVar13 + 0x10);
                  if (bVar6) {
                    puVar16 = (uint *)(pbVar13 + 0xc);
                  }
                }
                else {
                  for (pbVar21 = local_528; *pbVar21 != 0; pbVar21 = pbVar21 + 0x28) {
                    if (*pbVar21 == bVar3) {
                      *puVar16 = *puVar16 | *(uint *)(pbVar21 + 8);
                      break;
                    }
                  }
                }
                pbVar18 = pbVar18 + 1;
              }
            }
          }
        }
      }
LAB_0047c3c0:
      pbVar21 = pbVar18 + 1;
    }
  }
  optind = 0;
  iVar7 = FUN_0040771c(param_1 + 8);
  while (uVar8 = getopt_long(iVar7 + 1,param_1,pbVar12,puVar23,0), uVar8 != 0xffffffff) {
    for (pbVar21 = local_528; (uint)*pbVar21 != (uVar8 & 0xff); pbVar21 = pbVar21 + 0x28) {
      if (*pbVar21 == 0) goto LAB_0047c664;
    }
    if ((uVar29 & *(uint *)(pbVar21 + 0x10)) != 0) goto LAB_0047c664;
    uVar8 = *(uint *)(pbVar21 + 8);
    uVar9 = *(uint *)(pbVar21 + 0xc);
    uVar29 = uVar8 & uVar9 ^ (uVar8 & (uVar9 ^ 0xffffffff) | (uVar8 | uVar9 ^ 0xffffffff) & uVar29);
    piVar15 = *(int **)(pbVar21 + 0x20);
    if (piVar15 != (int *)0x0) {
      *piVar15 = *piVar15 + 1;
    }
    if (optarg != 0) {
      plVar19 = *(long **)(pbVar21 + 0x18);
      if (*(int *)(pbVar21 + 4) == 1) {
        FUN_004809d0(plVar19,optarg);
      }
      else if (*(int *)(pbVar21 + 4) == 2) {
        uVar10 = FUN_004865fc();
        *(undefined4 *)plVar19 = uVar10;
      }
      else if (plVar19 != (long *)0x0) {
        *plVar19 = optarg;
      }
    }
  }
  for (pbVar21 = local_528; *pbVar21 != 0; pbVar21 = pbVar21 + 0x28) {
    if (((*(uint *)(pbVar21 + 0x14) != 0) && ((uVar29 & *(uint *)(pbVar21 + 8)) != 0)) &&
       ((*(uint *)(pbVar21 + 0x14) & uVar29) == 0)) goto LAB_0047c664;
  }
  if (((uVar26 == 0) || ((uVar29 & uVar26) != 0)) &&
     ((iVar7 = (iVar7 + 1) - optind, (int)uVar25 <= iVar7 &&
      ((int)uVar24 < 0 || iVar7 <= (int)uVar24)))) {
    DAT_004be484 = uVar29;
  }
  else {
LAB_0047c664:
    if (cVar2 != '!') {
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    uVar29 = 0xffffffff;
  }
  return uVar29;
}

