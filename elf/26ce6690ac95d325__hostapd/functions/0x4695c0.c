// 功能：功能未能确认；可见对 pow、memcpy 的调用。
// rea decompile_all
// name: FUN_004695c0
// address: 0x4695c0
// body: available
// range: 0x4695c0-0x469ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46966c to 0x40ffe4 FUN_0040ffe4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469728 to 0x4693c0 FUN_004693c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004695c0(long param_1)

{
  short *psVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  int *piVar10;
  undefined4 uVar11;
  long lVar12;
  char *pcVar13;
  code *pcVar14;
  undefined8 uVar15;
  long lVar16;
  int *piVar17;
  long *plVar18;
  long lVar19;
  uint uVar20;
  short *psVar21;
  short *psVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  undefined8 uVar26;
  double dVar27;
  undefined1 auVar28 [16];
  double dVar29;
  undefined8 uVar30;
  long local_70;
  undefined8 local_60;
  undefined8 local_50;
  int local_38 [14];
  
  *(undefined8 *)(param_1 + 0x928) = 0;
  FUN_00427ff0(2,"ACS: Using survey based algorithm (acs_num_scans=%d)",
               *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x154));
  lVar12 = *(long *)(**(long **)(param_1 + 0x40) + 0x930);
  if (((lVar12 == 0) || (pcVar14 = *(code **)(lVar12 + 0x380), pcVar14 == (code *)0x0)) ||
     (iVar5 = (*pcVar14)(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x938),0), iVar5 != 0)) {
    pcVar13 = "ACS: Failed to get survey data";
  }
  else {
    uVar25 = *(uint *)(*(long *)(param_1 + 0x18) + 0x154);
    uVar20 = *(int *)(param_1 + 0x924) + 1;
    *(uint *)(param_1 + 0x924) = uVar20;
    if (uVar25 <= uVar20) {
      FUN_00427ff0(2,"ACS: Trying survey-based ACS");
      if (*(int *)(param_1 + 0x8e0) == 0) {
        pcVar13 = "ACS: Unable to collect survey data";
LAB_004696dc:
        FUN_00427ff0(5,pcVar13);
        pcVar13 = "ACS: All study options have failed";
LAB_004696ec:
        FUN_00427ff0(5,pcVar13);
        uVar11 = 0xffffffff;
      }
      else {
        iVar5 = 0;
        for (lVar12 = 0; (int)lVar12 < *(int *)(*(long *)(param_1 + 0x890) + 4); lVar12 = lVar12 + 1
            ) {
          if (((*(uint *)(*(long *)(*(long *)(param_1 + 0x890) + 8) + lVar12 * 0x50 + 8) & 1) == 0)
             && (iVar7 = FUN_00469304(), iVar7 != 0)) {
            iVar5 = iVar5 + 1;
          }
        }
        lVar12 = 0;
        if (iVar5 == 0) {
          pcVar13 = "ACS: Surveys have insufficient data";
          goto LAB_004696dc;
        }
        for (; (int)lVar12 < *(int *)(*(long *)(param_1 + 0x890) + 4); lVar12 = lVar12 + 1) {
          lVar9 = *(long *)(*(long *)(param_1 + 0x890) + 8);
          lVar19 = lVar12 * 0x50;
          lVar23 = lVar9 + lVar19;
          iVar5 = FUN_00469384(lVar23);
          if ((iVar5 != 0) &&
             ((*(int *)(*(long *)(param_1 + 0x18) + 0x30) == 0 ||
              (iVar5 = FUN_00427680(*(long *)(param_1 + 0x18) + 0x28,
                                    (long)*(short *)(lVar9 + lVar19)), iVar5 != 0)))) {
            FUN_00427ff0(2,"ACS: Survey analysis for channel %d (%d MHz)",
                         (long)*(short *)(lVar9 + lVar19),*(undefined4 *)(lVar23 + 4));
            plVar18 = *(long **)(lVar23 + 0x10);
            if (((long *)(lVar23 + 0x10) != plVar18) && ((*(uint *)(lVar23 + 8) & 1) == 0)) {
              *(undefined8 *)(lVar23 + 0x30) = 0;
              *(undefined8 *)(lVar23 + 0x38) = 0;
              iVar7 = 0;
              iVar5 = 0;
              for (; (long *)(lVar23 + 0x10) != plVar18; plVar18 = (long *)*plVar18) {
                iVar5 = iVar5 + 1;
                iVar6 = FUN_004692b0(*(undefined4 *)(plVar18 + -1));
                if (iVar6 == 0) {
                  FUN_00427ff0(2,"ACS: %d: insufficient data",iVar5);
                }
                else {
                  uVar20 = *(uint *)(plVar18 + -1);
                  iVar7 = iVar7 + 1;
                  cVar4 = *(char *)(param_1 + 0x8e4);
                  if ((uVar20 >> 2 & 1) == 0) {
                    if ((uVar20 >> 3 & 1) != 0) {
                      uVar15 = plVar18[-3];
                      goto LAB_004699a0;
                    }
                    FUN_00427ff0(5,"ACS: Survey data missing");
                    uVar15 = 0;
                  }
                  else {
                    uVar15 = plVar18[-4];
LAB_004699a0:
                    local_60 = FUN_0046cdb8(uVar15);
                    local_50 = FUN_0046cdb8(plVar18[-5]);
                    if ((uVar20 >> 4 & 1) != 0) {
                      uVar15 = FUN_0046cdb8(plVar18[-2]);
                      local_60 = FUN_0046c0c8(local_60,uVar15);
                      local_50 = FUN_0046c0c8(local_50,uVar15);
                    }
                    uVar15 = FUN_0046ccc8((long)*(char *)(plVar18 + -6));
                    FUN_0046acc0(uVar15,0);
                    dVar29 = (double)FUN_0046cf78();
                    pow(10.0,dVar29);
                    uVar15 = FUN_0046ce68();
                    iVar6 = FUN_0046b690(local_50,0);
                    if (iVar6 == 0) {
                      uVar30 = 0;
                    }
                    else {
                      uVar30 = FUN_0046acc0(local_60,local_50);
                    }
                    uVar26 = FUN_0046ccc8((long)*(char *)(plVar18 + -6));
                    FUN_0046acc0(uVar26,0);
                    dVar29 = (double)FUN_0046cf78();
                    dVar29 = pow(10.0,dVar29);
                    uVar26 = FUN_0046ccc8((int)cVar4);
                    FUN_0046acc0(uVar26,0);
                    dVar27 = (double)FUN_0046cf78();
                    dVar27 = pow(10.0,dVar27);
                    pow(2.0,dVar29 - dVar27);
                    uVar26 = FUN_0046ce68();
                    uVar30 = FUN_0046b8e8(uVar26,uVar30);
                    uVar15 = FUN_0046a098(uVar30,uVar15);
                  }
                  auVar28 = FUN_0046a098(*(undefined8 *)(lVar23 + 0x30),uVar15);
                  *(undefined1 (*) [16])(lVar23 + 0x30) = auVar28;
                  FUN_00427ff0(uVar15,2,
                               "ACS: %d: min_nf=%d interference_factor=%Lg nf=%d time=%lu busy=%lu rx=%lu"
                               ,iVar5,(long)*(char *)(lVar23 + 0x20),(long)*(char *)(plVar18 + -6),
                               plVar18[-5],plVar18[-4],plVar18[-3]);
                }
              }
              if (iVar7 != 0) {
                uVar15 = FUN_0046cd48(iVar7);
                auVar28 = FUN_0046acc0(*(undefined8 *)(lVar23 + 0x30),uVar15);
                *(undefined1 (*) [16])(lVar23 + 0x30) = auVar28;
              }
            }
            FUN_00427ff0(*(undefined8 *)(lVar23 + 0x30),2,"ACS:  * interference factor average: %Lg"
                        );
          }
        }
        lVar12 = *(long *)(param_1 + 0x18);
        if (*(int *)(lVar12 + 300) != 0) {
          if (*(int *)(lVar12 + 0x130) != -1) {
            cVar4 = (*(int *)(lVar12 + 0x130) != 0) + '\x01';
            goto LAB_0046979c;
          }
          FUN_00427ff0(5,"ACS: HT40- is not supported yet. Please try HT40+");
LAB_00469b3c:
          pcVar13 = "ACS: Failed to compute ideal channel";
          goto LAB_004696ec;
        }
        cVar4 = '\x01';
LAB_0046979c:
        if ((*(int *)(lVar12 + 0x144) == 0) || (*(char *)(lVar12 + 0x14c) != '\x01')) {
          if (cVar4 == '\x01') {
            uVar15 = 0x14;
            uVar20 = 1;
          }
          else {
            uVar20 = 2;
            uVar15 = 0x28;
          }
        }
        else {
          uVar20 = 4;
          uVar15 = 0x50;
        }
        FUN_00427ff0(2,"ACS: Survey analysis for selected bandwidth %d MHz",uVar15);
        local_70 = 0;
        local_60 = 0;
        psVar22 = (short *)0x0;
        psVar21 = (short *)0x0;
        while( true ) {
          if (*(int *)(*(long *)(param_1 + 0x890) + 4) <= (int)local_70) break;
          lVar23 = *(long *)(*(long *)(param_1 + 0x890) + 8);
          lVar12 = local_70 * 0x50;
          psVar1 = (short *)(lVar23 + lVar12);
          uVar25 = *(uint *)(psVar1 + 4) & 1;
          if (((*(uint *)(psVar1 + 4) & 1) == 0) &&
             ((*(int *)(*(long *)(param_1 + 0x18) + 0x30) == 0 ||
              (iVar5 = FUN_00427680(*(long *)(param_1 + 0x18) + 0x28,
                                    (long)*(short *)(lVar23 + lVar12)), iVar5 != 0)))) {
            if (**(int **)(param_1 + 0x890) == 2) {
              lVar19 = *(long *)(param_1 + 0x18);
              if ((*(int *)(lVar19 + 300) == 0) || (*(int *)(lVar19 + 0x130) == 0)) {
LAB_00469c28:
                if ((*(int *)(lVar19 + 0x144) == 0) || (*(char *)(lVar19 + 0x14c) != '\x01'))
                goto LAB_00469c88;
                local_38[0] = 0x24;
                local_38[1] = 0x34;
                local_38[2] = 100;
                local_38[3] = 0x74;
                lVar16 = (long)*(short *)(lVar23 + lVar12);
                local_38[4] = 0x84;
                local_38[5] = 0x95;
                lVar19 = 0;
                do {
                  if ((int)*(short *)(lVar23 + lVar12) == local_38[lVar19]) goto LAB_00469c88;
                  lVar19 = lVar19 + 1;
                } while (lVar19 != 6);
                pcVar13 = "ACS: Channel %d: not allowed as primary channel for VHT80";
              }
              else {
                pvVar8 = memcpy(local_38,&DAT_0048f8e8,0x34);
                lVar16 = (long)*(short *)(lVar23 + lVar12);
                lVar9 = 0;
                do {
                  if ((int)*(short *)(lVar23 + lVar12) == *(int *)((long)pvVar8 + lVar9 * 4))
                  goto LAB_00469c28;
                  lVar9 = lVar9 + 1;
                } while (lVar9 != 0xd);
                pcVar13 = "ACS: Channel %d: not allowed as primary channel for HT40";
              }
LAB_00469efc:
              FUN_00427ff0(2,pcVar13,lVar16);
            }
            else {
LAB_00469c88:
              iVar5 = FUN_00469384(psVar1);
              if (iVar5 == 0) {
                local_50 = 0;
              }
              else {
                local_50 = *(undefined8 *)(psVar1 + 0x18);
              }
              dVar29 = 1.0;
              for (uVar24 = 1; uVar24 != uVar20; uVar24 = uVar24 + 1) {
                lVar19 = FUN_0046926c(*(undefined8 *)(param_1 + 0x890),
                                      *(int *)(psVar1 + 2) + uVar24 * 0x14);
                if (lVar19 == 0) {
                  lVar16 = (long)*(short *)(lVar23 + lVar12);
                  pcVar13 = "ACS: Channel %d: not enough bandwidth";
                  goto LAB_00469efc;
                }
                iVar5 = FUN_00469384();
                if (iVar5 != 0) {
                  local_50 = FUN_0046a098(local_50,*(undefined8 *)(lVar19 + 0x30));
                  dVar29 = dVar29 + 1.0;
                }
              }
              if (**(uint **)(param_1 + 0x890) < 2) {
                do {
                  iVar5 = uVar25 * 0x14;
                  lVar19 = FUN_0046926c(*(undefined8 *)(param_1 + 0x890),
                                        iVar5 + *(int *)(psVar1 + 2) + -5);
                  if ((lVar19 != 0) && (iVar7 = FUN_00469384(), iVar7 != 0)) {
                    uVar15 = FUN_0046b8e8(*(undefined8 *)(lVar19 + 0x30),0x3000000000000000);
                    local_50 = FUN_0046a098(local_50,uVar15);
                    dVar29 = dVar29 + 0.85;
                  }
                  lVar19 = FUN_0046926c(*(undefined8 *)(param_1 + 0x890),
                                        iVar5 + *(int *)(psVar1 + 2) + -10);
                  if ((lVar19 != 0) && (iVar7 = FUN_00469384(), iVar7 != 0)) {
                    uVar15 = FUN_0046b8e8(*(undefined8 *)(lVar19 + 0x30),0xa000000000000000);
                    local_50 = FUN_0046a098(local_50,uVar15);
                    dVar29 = dVar29 + 0.55;
                  }
                  lVar19 = FUN_0046926c(*(undefined8 *)(param_1 + 0x890),
                                        iVar5 + *(int *)(psVar1 + 2) + 5);
                  if ((lVar19 != 0) && (iVar7 = FUN_00469384(), iVar7 != 0)) {
                    uVar15 = FUN_0046b8e8(*(undefined8 *)(lVar19 + 0x30),0x3000000000000000);
                    local_50 = FUN_0046a098(local_50,uVar15);
                    dVar29 = dVar29 + 0.85;
                  }
                  lVar19 = FUN_0046926c(*(undefined8 *)(param_1 + 0x890),
                                        iVar5 + *(int *)(psVar1 + 2) + 10);
                  if ((lVar19 != 0) && (iVar5 = FUN_00469384(), iVar5 != 0)) {
                    uVar15 = FUN_0046b8e8(*(undefined8 *)(lVar19 + 0x30),0xa000000000000000);
                    local_50 = FUN_0046a098(local_50,uVar15);
                    dVar29 = dVar29 + 0.55;
                  }
                  uVar25 = uVar25 + 1;
                } while (uVar24 != uVar25);
              }
              uVar15 = FUN_0046ce68(dVar29);
              local_50 = FUN_0046acc0(local_50,uVar15);
              uVar2 = *(ushort *)(lVar23 + lVar12);
              piVar10 = *(int **)(*(long *)(param_1 + 0x18) + 0x158);
              if (piVar10 == (int *)0x0) {
                if (((**(uint **)(param_1 + 0x890) < 2) && (uVar2 < 0xc)) &&
                   ((0x842UL >> ((ulong)(uint)uVar2 & 0x3f) & 1) != 0)) {
                  piVar17 = local_38;
                  local_38[2] = -0x66666666;
                  local_38[3] = 0x3fe99999;
                  goto LAB_00469f18;
                }
LAB_00469e54:
                FUN_00427ff0(local_50,2,"ACS:  * channel %d: total interference = %Lg",
                             (int)(short)uVar2);
              }
              else {
                piVar3 = piVar10;
                do {
                  piVar17 = piVar3;
                  if (piVar10 + (ulong)*(uint *)(*(long *)(param_1 + 0x18) + 0x160) * 4 == piVar17)
                  goto LAB_00469e54;
                  piVar3 = piVar17 + 4;
                } while (*piVar17 != (int)(short)uVar2);
LAB_00469f18:
                uVar30 = *(undefined8 *)(piVar17 + 2);
                uVar15 = FUN_0046ce68(uVar30);
                local_50 = FUN_0046b8e8(local_50,uVar15);
                FUN_00427ff0(local_50,uVar30,2,
                             "ACS:  * channel %d: total interference = %Lg (%f bias)",
                             (int)(short)uVar2);
              }
              iVar5 = FUN_00469384(psVar1);
              if ((iVar5 == 0) ||
                 ((psVar21 != (short *)0x0 && (iVar5 = FUN_0046b7a0(local_50,local_60), -1 < iVar5))
                 )) {
                local_50 = local_60;
              }
              else {
                psVar21 = psVar1;
              }
              if (psVar22 != (short *)0x0) {
                psVar1 = psVar22;
              }
              local_60 = local_50;
              psVar22 = psVar1;
            }
          }
          local_70 = local_70 + 1;
        }
        if (psVar21 == (short *)0x0) {
          if (psVar22 == (short *)0x0) goto LAB_00469b3c;
        }
        else {
          FUN_00427ff0(local_60,2,
                       "ACS: Ideal channel is %d (%d MHz) with total interference factor of %Lg",
                       (long)*psVar21,*(undefined4 *)(psVar21 + 2));
          psVar22 = psVar21;
        }
        lVar12 = *(long *)(param_1 + 0x18);
        *(char *)(lVar12 + 0x25) = (char)*psVar22;
        uVar11 = 0;
        if (*(int *)(lVar12 + 0x144) != 0) {
          FUN_00427ff0(2,"ACS: Adjusting VHT center frequency");
          lVar12 = *(long *)(param_1 + 0x18);
          if (*(char *)(lVar12 + 0x14c) == '\0') {
            cVar4 = (char)(*(int *)(lVar12 + 0x130) << 1);
LAB_00469fa4:
            *(char *)(lVar12 + 0x14d) = cVar4 + *(char *)(lVar12 + 0x25);
          }
          else {
            if (*(char *)(lVar12 + 0x14c) == '\x01') {
              cVar4 = '\x06';
              goto LAB_00469fa4;
            }
            FUN_00427ff0(3,"ACS: Only VHT20/40/80 is supported now");
          }
          uVar11 = 0;
        }
      }
      iVar5 = FUN_00462630(param_1,uVar11);
      if (iVar5 == 0) {
        FUN_004693c0(param_1);
        return;
      }
      FUN_00427ff0(5,
                   "ACS: Possibly channel configuration is invalid, please report this along with your config file."
                  );
      goto LAB_00469630;
    }
    iVar5 = FUN_00469480(param_1);
    if (iVar5 == 0) {
      return;
    }
    pcVar13 = "ACS: Failed to request scan";
  }
  FUN_00427ff0(5,pcVar13);
  FUN_00462630(param_1,1);
LAB_00469630:
  FUN_00427ff0(5,"ACS: Failed to start");
  FUN_004693c0(param_1);
  FUN_0040ffe4(param_1);
  return;
}

