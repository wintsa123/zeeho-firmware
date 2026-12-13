// 功能：功能未能确认；可见将 param_1 写入 lVar7 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00476458
// address: 0x476458
// body: available
// range: 0x476458-0x476b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x476678 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4766fc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4768d4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x476b00 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00476458(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  byte *pbVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long lVar13;
  int iVar14;
  char *pcVar15;
  long lVar16;
  long local_98;
  ulong local_90;
  byte local_88;
  undefined1 auStack_80 [88];
  undefined8 local_28;
  
  local_90 = 0;
  local_88 = 0;
  local_98 = FUN_00408b94(0x10);
  do {
    pcVar15 = (char *)*param_1;
    if (pcVar15 == (char *)0x0) {
      return local_98;
    }
    iVar5 = FUN_00407d98("-follow",pcVar15);
    pcVar12 = (char *)param_1[1];
    if (iVar5 < 0xe) {
      if (iVar5 == 0) {
        DAT_004be090._0_1_ = (byte)DAT_004be090 | 0x42;
LAB_00476524:
      }
      else {
        if (iVar5 != 1) goto LAB_004764e4;
        DAT_004be088._4_4_ = 1;
      }
    }
    else {
      if (pcVar12 == (char *)0x0) {
LAB_00476670:
        pcVar12 = "%s requires an argument";
LAB_00476678:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar12,pcVar15);
      }
      param_1 = param_1 + 1;
LAB_004764e4:
      if (iVar5 - 0x1cU < 2) {
        uVar6 = FUN_004865fc(pcVar12);
        *(undefined4 *)((long)&DAT_004be070 + (long)(int)(iVar5 - 0x1cU) * 4 + 4) = uVar6;
      }
      else {
        if (iVar5 == 2) {
          DAT_004be090._0_1_ = (byte)DAT_004be090 | 8;
          goto LAB_00476524;
        }
        if (iVar5 != 3 && iVar5 != 6) {
          if (iVar5 == 4 || iVar5 == 7) {
            iVar5 = (int)local_90;
            local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
            local_98 = FUN_00408b70(local_98,(ulong)(iVar5 + 3) << 3);
            *(undefined8 *)(local_98 + (ulong)((int)local_90 + 1) * 8) = 0;
            local_90 = local_90 & 0xffffffff;
          }
          else if (iVar5 == 5 || iVar5 == 8) {
            local_88 = local_88 ^ 1;
          }
          else {
            if (iVar5 == 9) {
              pcVar10 = FUN_00475f68;
              DAT_004be088._0_4_ = 0;
            }
            else if (iVar5 == 10) {
              pcVar10 = FUN_00476434;
              DAT_004be088._0_4_ = 0;
            }
            else {
              if (iVar5 != 0xb) {
                if (iVar5 == 0xc) {
                  param_1 = param_1 + 1;
                  DAT_004be088._0_4_ = 0;
                  lVar7 = FUN_00475f7c(&local_98,0x38,&LAB_00476384);
                  *(undefined8 **)(lVar7 + 0x10) = param_1;
                  while( true ) {
                    pbVar8 = (byte *)*param_1;
                    if (pbVar8 == (byte *)0x0) {
                      pcVar15 = "-exec";
                      goto LAB_00476670;
                    }
                    if (((*pbVar8 & 0xef) == 0x2b) && (pbVar8[1] == 0)) break;
                    param_1 = param_1 + 1;
                    *(int *)(lVar7 + 0x20) = *(int *)(lVar7 + 0x20) + 1;
                  }
                  if (*pbVar8 == 0x2b) {
                    uVar9 = FUN_00408b94(8);
                    *(undefined8 *)(lVar7 + 0x28) = uVar9;
                  }
                  uVar2 = *(uint *)(lVar7 + 0x20);
                  if (uVar2 == 0) goto LAB_00476670;
                  uVar9 = FUN_00408b4c(-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 |
                                       (ulong)uVar2 << 2);
                  iVar14 = *(int *)(lVar7 + 0x20);
                  iVar5 = 0;
                  *(undefined8 *)(lVar7 + 0x18) = uVar9;
                  lVar16 = (long)iVar14 << 3;
                  lVar13 = (long)iVar14 << 2;
                  while( true ) {
                    iVar14 = iVar14 + -1;
                    lVar16 = lVar16 + -8;
                    lVar13 = lVar13 + -4;
                    if (iVar14 == -1) break;
                    lVar1 = *(long *)(lVar7 + 0x18);
                    uVar6 = FUN_00484734(*(undefined8 *)(*(long *)(lVar7 + 0x10) + lVar16),
                                         &DAT_004ab1a5);
                    *(undefined4 *)(lVar1 + lVar13) = uVar6;
                    iVar5 = iVar5 + *(int *)(*(long *)(lVar7 + 0x18) + lVar13);
                  }
                  if ((iVar5 != 1) && (*(long *)(lVar7 + 0x28) != 0)) {
                    pcVar15 = "only one \'{}\' allowed for -exec +";
LAB_004766fc:
                    /* WARNING: Subroutine does not return */
                    FUN_004083a8(pcVar15);
                  }
                }
                else if (iVar5 == 0xd) {
                  iVar5 = 1;
                  puVar11 = param_1;
                  do {
                    while( true ) {
                      puVar11 = puVar11 + 1;
                      pcVar15 = (char *)*puVar11;
                      if (pcVar15 == (char *)0x0) {
                        pcVar15 = "unpaired \'(\'";
                        goto LAB_004766fc;
                      }
                      if (*pcVar15 != '(') break;
                      if (pcVar15[1] == '\0') {
                        iVar5 = iVar5 + 1;
                      }
                    }
                  } while (((*pcVar15 != ')') || (pcVar15[1] != '\0')) ||
                          (iVar5 = iVar5 + -1, iVar5 != 0));
                  *puVar11 = 0;
                  lVar7 = FUN_00475f7c(&local_98,0x18,&LAB_00475df0);
                  uVar9 = FUN_00476458(param_1 + 1);
                  *(undefined8 *)(lVar7 + 0x10) = uVar9;
                  *puVar11 = &DAT_0049fd8c;
                  param_1 = puVar11;
                }
                else {
                  if (iVar5 - 0xeU < 2) {
                    lVar7 = FUN_00475f7c(&local_98,0x20,FUN_00476180);
                    *(char **)(lVar7 + 0x10) = pcVar12;
                    bVar4 = iVar5 == 0xf;
                  }
                  else {
                    if (2 < iVar5 - 0x10U) {
                      if (iVar5 == 0x13) {
                        lVar7 = FUN_00475f7c(&local_98,0x50,FUN_00476100);
                        FUN_00486f50(lVar7 + 0x10,pcVar12,0);
                      }
                      else if (iVar5 == 0x14) {
                        lVar7 = FUN_00475f7c(&local_98,0x18,&LAB_00475d54);
                        cVar3 = *pcVar12;
                        if (cVar3 == 'b') {
                          uVar6 = 0x6000;
                        }
                        else if (cVar3 == 'c') {
                          uVar6 = 0x2000;
                        }
                        else if (cVar3 == 'd') {
                          uVar6 = 0x4000;
                        }
                        else if (cVar3 == 'p') {
                          uVar6 = 0x1000;
                        }
                        else if (cVar3 == 'f') {
                          uVar6 = 0x8000;
                        }
                        else if (cVar3 == 'l') {
                          uVar6 = 0xa000;
                        }
                        else {
                          if (cVar3 != 's') goto LAB_004768c0;
                          uVar6 = 0xc000;
                        }
                        if (pcVar12[1] != '\0') {
LAB_004768c0:
                    /* WARNING: Subroutine does not return */
                          FUN_004083a8("invalid argument \'%s\' to \'%s\'",pcVar12,"-type");
                        }
                        *(undefined4 *)(lVar7 + 0x10) = uVar6;
                      }
                      else if (iVar5 == 0x15) {
                        lVar7 = FUN_00475f7c(&local_98,0x18,&LAB_00475d6c);
                        *(char *)(lVar7 + 0x10) = *pcVar12;
                        if (*pcVar12 == '/') {
                          pcVar15 = pcVar12 + 1;
                        }
                        else {
                          pcVar15 = (char *)FUN_00475e4c(pcVar12);
                        }
                        iVar5 = FUN_00481960(pcVar15,*(undefined4 *)(lVar7 + 0x14));
                        *(int *)(lVar7 + 0x14) = iVar5;
                        if (iVar5 == -1) {
                          pcVar12 = "invalid mode \'%s\'";
                          goto LAB_00476678;
                        }
                      }
                      else {
                        if (iVar5 == 0x16) {
                          pcVar10 = FUN_00476074;
                        }
                        else {
                          if (iVar5 != 0x17) {
                            if (iVar5 == 0x18) {
                              lVar7 = FUN_00475f7c(&local_98,0x18,&LAB_00475db4);
                              FUN_0040929c(pcVar12,auStack_80);
                              *(undefined8 *)(lVar7 + 0x10) = local_28;
                            }
                            else if (iVar5 == 0x19) {
                              lVar7 = FUN_00475f7c(&local_98,0x18,&LAB_00475dc8);
                              uVar6 = FUN_0040a420(pcVar12,0,10);
                              *(undefined4 *)(lVar7 + 0x10) = uVar6;
                              if (*DAT_004be030 != 0) {
                                uVar6 = FUN_00479a10(pcVar12);
LAB_00476a54:
                                *(undefined4 *)(lVar7 + 0x10) = uVar6;
                              }
                            }
                            else if (iVar5 == 0x1a) {
                              lVar7 = FUN_00475f7c(&local_98,0x18,&LAB_00475ddc);
                              uVar6 = FUN_0040a420(pcVar12,0,10);
                              *(undefined4 *)(lVar7 + 0x10) = uVar6;
                              if (*DAT_004be030 != 0) {
                                uVar6 = FUN_00479a24(pcVar12);
                                goto LAB_00476a54;
                              }
                            }
                            else {
                              if (iVar5 != 0x1b) {
                                FUN_00408420("unrecognized: %s",pcVar15);
                    /* WARNING: Subroutine does not return */
                                FUN_004077fc();
                              }
                              lVar7 = FUN_00475f7c(&local_98,0x20,&LAB_00475e04);
                              *(char *)(lVar7 + 0x10) = *pcVar12;
                              uVar9 = FUN_00475e4c(pcVar12);
                              uVar9 = FUN_0048630c(uVar9,&DAT_0048a424);
                              *(undefined8 *)(lVar7 + 0x18) = uVar9;
                            }
                            goto LAB_00476540;
                          }
                          pcVar10 = FUN_00475ff4;
                        }
                        lVar7 = FUN_00475f7c(&local_98,0x18,pcVar10);
                        *(char *)(lVar7 + 0x10) = *pcVar12;
                        FUN_00475e4c(pcVar12);
                        uVar6 = FUN_00486320();
                        *(undefined4 *)(lVar7 + 0x14) = uVar6;
                      }
                      goto LAB_00476540;
                    }
                    lVar7 = FUN_00475f7c(&local_98,0x20,FUN_0047614c);
                    *(char **)(lVar7 + 0x10) = pcVar12;
                    bVar4 = iVar5 == 0x12;
                  }
                  *(bool *)(lVar7 + 0x18) = bVar4;
                }
                goto LAB_00476540;
              }
              pcVar10 = (code *)&LAB_00475e44;
            }
            FUN_00475f7c(&local_98,0x10,pcVar10);
          }
        }
      }
    }
LAB_00476540:
    param_1 = param_1 + 1;
  } while( true );
}

