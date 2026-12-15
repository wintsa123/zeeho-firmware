// 功能：功能未能确认；可见对 strcmp、dprintf 的调用。
// rea decompile_all
// name: FUN_0046ddfc
// address: 0x46ddfc
// body: available
// range: 0x46ddfc-0x46e667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46e34c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0046ddfc(undefined8 param_1,long param_2)

{
  long *plVar1;
  ulong param3;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  long lVar7;
  byte **ppbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 uVar15;
  byte *pbVar16;
  char *pcVar17;
  byte *pbVar18;
  long *plVar19;
  long lVar20;
  byte **ppbVar21;
  uint uVar22;
  ulong uVar23;
  long unaff_x22;
  long *plVar24;
  long unaff_x23;
  uint uVar25;
  byte *__nptr;
  byte *local_a8;
  byte *local_a0;
  undefined8 local_98;
  long local_90;
  byte *local_88;
  long *local_80 [2];
  __mode_t local_70;
  
  local_a8 = (byte *)0x0;
  local_a0 = (byte *)0x0;
  DAT_004be038 = FUN_00408b94(0x68);
  uVar9 = FUN_0047c6f8(param_2,"Rup:i:NEfg","reverse",&local_98,&local_90);
  uVar3 = uVar9 & 1;
  lVar20 = (long)optind;
  plVar2 = (long *)(param_2 + lVar20 * 8);
  if ((uVar9 >> 2 & 1) == 0) {
    lVar14 = 0;
  }
  else {
    iVar10 = FUN_004865e8(local_98);
    lVar14 = (long)iVar10;
  }
  lVar7 = DAT_004be038;
  *(long *)(DAT_004be038 + 8) = lVar14;
  *(undefined8 *)(lVar7 + 0x4c) = 0xffffffffffffffff;
  if (((uVar9 >> 3 & 1) != 0) ||
     ((*(long *)(param_2 + lVar20 * 8) != 0 && (local_90 = plVar2[1], local_90 != 0)))) {
    uVar15 = FUN_004861a0(local_90);
    FUN_00408d9c(uVar15,0);
  }
  uVar22 = 0;
  ppbVar8 = &local_a0;
  if (uVar3 == 0) {
    ppbVar8 = &local_a8;
  }
LAB_0046ded8:
  do {
    while( true ) {
      pbVar16 = (byte *)FUN_0047bedc(stdin);
      if (pbVar16 == (byte *)0x0) {
        FUN_0046dcac();
        return *(undefined4 *)(DAT_004be038 + 0x60);
      }
      if (*pbVar16 == 0) {
        free(pbVar16);
        pbVar16 = (byte *)FUN_00408bb4(&DAT_0049f363);
      }
      lVar20 = DAT_004be038;
      if ((int)uVar22 < 2) break;
      if ((*pbVar16 < 0x2e) && ((0x280100000000U >> ((ulong)*pbVar16 & 0x3f) & 1) != 0)) {
        FUN_0046dbf8(DAT_004be038 + 0x10,pbVar16);
        bVar5 = *pbVar16;
        if (((bVar5 == 0x2b) || (unaff_x22 = unaff_x22 + -1, bVar5 != 0x2d)) &&
           ((unaff_x23 = unaff_x23 + -1, bVar5 == 0x20 && (uVar22 == 2)))) {
          *(int *)(lVar20 + 0x40) = *(int *)(lVar20 + 0x40) + 1;
        }
        else {
          uVar22 = 3;
        }
        if (unaff_x22 == 0 && unaff_x23 == 0) {
          local_80[0] = (long *)0x0;
          plVar24 = *(long **)(lVar20 + 0x10);
          uVar22 = DAT_004be484 & 1;
          *(undefined8 *)plVar24[1] = 0;
          plVar19 = plVar24;
          iVar10 = 0;
          do {
            plVar1 = plVar19 + 2;
            plVar19 = (long *)*plVar19;
            iVar12 = 0;
            if (*(char *)*plVar1 == ' ') {
              iVar12 = iVar10 + 1;
            }
            iVar10 = iVar12;
          } while (plVar19 != (long *)0x0);
          if (iVar12 == 0) {
            uVar11 = 1;
          }
          else {
            uVar11 = (uint)(iVar12 < *(int *)(lVar20 + 0x40));
          }
          if (uVar22 == 0) {
            lVar14 = *(long *)(lVar20 + 0x30);
          }
          else {
            lVar14 = *(long *)(lVar20 + 0x20);
          }
          uVar25 = 0;
          if (lVar14 != 0) {
            uVar23 = 0;
LAB_0046e028:
            pcVar17 = (char *)FUN_00484070(*(undefined4 *)(lVar20 + 0x4c),0);
            uVar4 = DAT_004be484 & 0x10;
            param3 = *(long *)(lVar20 + 0x38) + 1;
            *(ulong *)(lVar20 + 0x38) = param3;
            while ((plVar24 != (long *)0x0 && (*(char *)plVar24[2] == (&DAT_004aab8a)[(int)uVar22]))
                  ) {
              if ((pcVar17 == (char *)0x0) ||
                 (((iVar10 = strcmp(pcVar17,(char *)plVar24[2] + 1), iVar10 != 0 ||
                   ((int)uVar23 != 0)) || (uVar23 = param3 & 0xffffffff, uVar4 == 0)))) {
                plVar24 = (long *)*plVar24;
              }
              else {
                uVar22 = uVar22 ^ 1;
                uVar25 = 1;
              }
            }
            if (pcVar17 != (char *)0x0) {
              plVar19 = (long *)FUN_0046dbf8(local_80,pcVar17);
LAB_0046e11c:
              do {
                while (plVar24 == (long *)0x0) {
LAB_0046e150:
                  plVar1 = local_80[0];
                  *(undefined4 *)(lVar20 + 0x44) = 3;
                  plVar19 = (long *)*local_80[0];
                  plVar24 = (long *)local_80[0][1];
                  *plVar24 = (long)plVar19;
                  plVar19[1] = (long)plVar24;
                  local_80[0] = plVar19;
                  FUN_0046dc44(plVar1);
                  plVar24 = *(long **)(lVar20 + 0x10);
                  plVar19 = local_80[0];
                  if (plVar1 == local_80[0]) {
                    local_80[0] = (long *)0x0;
                    goto LAB_0046e028;
                  }
                }
                pcVar17 = (char *)plVar24[2];
                iVar10 = strcmp((char *)plVar19[2],pcVar17 + 1);
                if (*pcVar17 == (&DAT_004aab8a)[(int)uVar22]) {
                  if (((int)uVar23 == 0 && iVar10 == 0) &&
                     (uVar23 = (ulong)*(uint *)(lVar20 + 0x38), (DAT_004be484 >> 4 & 1) != 0)) {
                    uVar22 = uVar22 ^ 1;
                    uVar25 = 1;
                  }
                  plVar24 = (long *)*plVar24;
                  goto LAB_0046e11c;
                }
                if (iVar10 != 0) goto LAB_0046e150;
                plVar24 = (long *)*plVar24;
                uVar4 = uVar11 ^ 1;
                if (plVar24 != (long *)0x0) {
                  uVar4 = 0;
                }
                if (uVar4 != 0) goto LAB_0046dfe0;
                plVar19 = (long *)*plVar19;
              } while (plVar19 != local_80[0]);
              goto LAB_0046e028;
            }
            uVar4 = uVar11;
            if (plVar24 != (long *)0x0) {
              uVar4 = 0;
            }
            if (uVar4 == 0) {
              if ((int)uVar23 != 0) {
                uVar11 = dprintf(2,"Possibly reversed hunk %d at %ld\n",*(int *)(lVar20 + 0x48),
                                 param3);
              }
              FUN_0046dd70(uVar11);
              goto LAB_0046e098;
            }
          }
LAB_0046dfe0:
          *(uint *)(lVar20 + 0x44) = (uint)(byte)(&DAT_004a5bc2)[(int)(uVar22 ^ uVar25)];
          FUN_0046dd38(*(undefined8 *)(lVar20 + 0x10));
          *(undefined8 *)(lVar20 + 0x10) = 0;
          *(undefined4 *)(lVar20 + 0x44) = 1;
LAB_0046e098:
          if (local_80[0] != (long *)0x0) {
            *(undefined8 *)local_80[0][1] = 0;
            FUN_0046dd38();
          }
          unaff_x23 = 0;
          unaff_x22 = 0;
          uVar22 = *(uint *)(lVar20 + 0x44);
        }
      }
      else {
        FUN_0046dd70();
        uVar22 = 0;
      }
    }
    lVar14 = FUN_00407d64(pbVar16,&DAT_004aab33);
    if ((lVar14 == 0) && (lVar14 = FUN_00407d64(pbVar16,&DAT_004aab38), lVar14 == 0)) {
      if ((uVar22 == 1) && (lVar14 = FUN_00407d64(pbVar16,&DAT_004aab3d), lVar14 != 0)) {
        unaff_x22 = 1;
        *(undefined8 *)(lVar20 + 0x20) = 1;
        *(undefined8 *)(lVar20 + 0x30) = 1;
        local_88 = pbVar16 + 4;
        lVar14 = strtol((char *)local_88,(char **)&local_88,10);
        *(long *)(lVar20 + 0x18) = lVar14;
        if (*local_88 == 0x2c) {
          unaff_x22 = strtol((char *)(local_88 + 1),(char **)&local_88,10);
          *(long *)(lVar20 + 0x20) = unaff_x22;
        }
        lVar14 = strtol((char *)(local_88 + 2),(char **)&local_88,10);
        *(long *)(lVar20 + 0x28) = lVar14;
        if (*local_88 == 0x2c) {
          unaff_x23 = strtol((char *)(local_88 + 1),(char **)&local_88,10);
          *(long *)(lVar20 + 0x30) = unaff_x23;
        }
        else {
          unaff_x23 = 1;
        }
        if (unaff_x22 < 1 && unaff_x23 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("Really? %s",pbVar16);
        }
        *(undefined4 *)(lVar20 + 0x40) = 0;
        if (local_a8 == (byte *)0x0) {
          local_a8 = (byte *)FUN_00408bb4("MISSING_FILENAME");
        }
        if (local_a0 == (byte *)0x0) {
          local_a0 = (byte *)FUN_00408bb4("MISSING_FILENAME");
        }
        if (*(int *)(lVar20 + 0x4c) == -1) {
          iVar10 = (int)*(undefined8 *)(lVar20 + 0x18) + (int)unaff_x22;
          uVar15 = *(undefined8 *)(lVar20 + 0x28);
          pbVar16 = local_a8;
          if (uVar3 == 0) {
            pbVar16 = local_a0;
          }
          iVar12 = strcmp((char *)pbVar16,"/dev/null");
          bVar6 = true;
          if (iVar12 == 0) {
            if (uVar3 == 0) {
LAB_0046e4a4:
              local_88 = local_a8;
              goto LAB_0046e438;
            }
LAB_0046e4b0:
            local_88 = local_a0;
          }
          else {
            if (uVar3 == 0) {
              if ((int)uVar15 + (int)unaff_x23 == 0) goto LAB_0046e4a4;
            }
            else if (iVar10 == 0) goto LAB_0046e4b0;
            bVar6 = false;
            local_88 = pbVar16;
          }
LAB_0046e438:
          lVar14 = 0;
          do {
            pbVar16 = local_88;
            do {
              if ((*local_88 == 0) ||
                 (((DAT_004be484 & 4) != 0 && (*(long *)(lVar20 + 8) == lVar14)))) {
                pbVar18 = (byte *)*plVar2;
                if ((byte *)*plVar2 == (byte *)0x0) {
                  pbVar18 = pbVar16;
                }
                if (!bVar6) {
                  if (((DAT_004be484 & 4) == 0) || ((long)(int)lVar14 <= *(long *)(lVar20 + 8))) {
                    iVar12 = strcmp((char *)local_a8,"/dev/null");
                    if ((iVar12 == 0) || (iVar10 == 0)) {
                      printf("creating %s\n",(char *)pbVar18);
                      if ((uVar9 & 0x100) != 0) {
                        pbVar16 = (byte *)0x49e8ff;
                        goto LAB_0046e5fc;
                      }
                      local_88 = (byte *)strrchr((char *)pbVar18,0x2f);
                      if (local_88 != (byte *)0x0) {
                        *local_88 = 0;
                        FUN_0048107c(pbVar18,0xffffffffffffffff,4);
                        *local_88 = 0x2f;
                      }
                      uVar13 = FUN_00408ca4(pbVar18,0xc2);
                      *(undefined4 *)(lVar20 + 0x4c) = uVar13;
LAB_0046e5b4:
                      uVar15 = FUN_00408f08("%sXXXXXX",pbVar18);
                      *(undefined8 *)(lVar20 + 0x58) = uVar15;
                      uVar13 = FUN_00408e98();
                      *(undefined4 *)(lVar20 + 0x50) = uVar13;
                      FUN_004076c0(*(undefined4 *)(lVar20 + 0x4c),local_80);
                      fchmod(*(int *)(lVar20 + 0x50),local_70);
                    }
                    else {
                      printf("patching file %s\n",(char *)pbVar18);
                      pbVar16 = pbVar18;
LAB_0046e5fc:
                      uVar13 = FUN_00408ca4(pbVar16,0);
                      *(undefined4 *)(lVar20 + 0x4c) = uVar13;
                      if ((uVar9 & 0x100) == 0) goto LAB_0046e5b4;
                      *(undefined1 **)(lVar20 + 0x58) = &DAT_004abdba;
                      uVar13 = FUN_00408ca4("/dev/null",1);
                      *(undefined4 *)(lVar20 + 0x50) = uVar13;
                    }
                    *(undefined8 *)(lVar20 + 0x38) = 0;
                    *(undefined4 *)(lVar20 + 0x48) = 0;
                  }
                  goto LAB_0046e3e0;
                }
                uVar22 = uVar9 & 0x100;
                if ((DAT_004be484 >> 5 & 1) == 0) {
                  printf("patching file %s\n",(char *)pbVar18);
                  if (uVar22 == 0) {
                    FUN_00408ca4(pbVar18,0x201);
                    FUN_00408e30();
                    goto LAB_0046e48c;
                  }
                }
                else {
                  printf("removing %s\n",(char *)pbVar18);
                  if (uVar22 == 0) {
                    FUN_00408cf4(pbVar18);
                    goto LAB_0046e48c;
                  }
                }
                uVar22 = 0;
                goto LAB_0046e48c;
              }
              pbVar18 = local_88 + 1;
              bVar5 = *local_88;
              local_88 = pbVar18;
            } while (bVar5 != 0x2f);
            for (; *local_88 == 0x2f; local_88 = local_88 + 1) {
            }
            lVar14 = lVar14 + 1;
          } while( true );
        }
LAB_0046e3e0:
        uVar22 = 2;
LAB_0046e48c:
        *(int *)(DAT_004be038 + 0x48) = *(int *)(DAT_004be038 + 0x48) + 1;
        goto LAB_0046ded8;
      }
    }
    else {
      if (*pbVar16 == 0x2b) {
        if (uVar3 == 0) {
          ppbVar21 = &local_a0;
          uVar22 = 1;
        }
        else {
          ppbVar21 = &local_a8;
          uVar22 = uVar3;
        }
      }
      else {
        ppbVar21 = ppbVar8;
      }
      FUN_0046dcac();
      if (*plVar2 == 0) {
        free(*ppbVar21);
        pbVar18 = pbVar16 + 4;
        for (__nptr = pbVar18; bVar5 = *__nptr, bVar5 != 0 && bVar5 != 9; __nptr = __nptr + 1) {
          if ((bVar5 == 0x5c) && (__nptr[1] != 0)) {
            __nptr = __nptr + 1;
          }
        }
        iVar10 = atoi((char *)__nptr);
        if (iVar10 - 0x76dU < 0x46) {
          pbVar18 = (byte *)0x49e8ff;
        }
        else {
          *__nptr = 0;
        }
        pbVar18 = (byte *)FUN_00408bb4(pbVar18);
        *ppbVar21 = pbVar18;
      }
    }
    free(pbVar16);
  } while( true );
}

