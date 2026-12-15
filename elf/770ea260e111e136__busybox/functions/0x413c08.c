// 功能：功能未能确认；可见对 isatty、open64 的调用。
// rea decompile_all
// name: FUN_00413c08
// address: 0x413c08
// body: available
// range: 0x413c08-0x4144ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x413cd0 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x414170 to 0x4128b4 FUN_004128b4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413c08(int param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  FILE *param0;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 local_10 [16];
  
  puVar8 = (uint *)FUN_00408b94(0x160);
  DAT_004be038 = puVar8;
  puVar8[3] = 0xffffffff;
  *(undefined **)(puVar8 + 0x14) = &DAT_004ab28c;
  puVar8[0x17] = 1;
  puVar8[10] = 1;
  puVar8[0xb] = 0;
  puVar8[0x21] = 0xffffffff;
  puVar8[0x35] = 1;
  FUN_0047c67c(param_2,"EMmN~IFSs");
  iVar3 = optind;
  puVar8[0x16] = param_1 - optind;
  param_2 = param_2 + (long)iVar3 * 8;
  *(long *)(puVar8 + 0x1a) = param_2;
  iVar3 = isatty(1);
  if (iVar3 == 0) goto LAB_00413c9c;
  if (puVar8[0x16] == 0) {
    iVar3 = isatty(0);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
  }
  else {
    uVar10 = FUN_00408bb4(**(undefined8 **)(puVar8 + 0x1a));
    *(undefined8 *)(puVar8 + 0x18) = uVar10;
  }
  if ((DAT_004be484 >> 4 & 1) != 0) {
    *(undefined1 **)(puVar8 + 0x14) = &DAT_004abdba;
  }
  pcVar9 = (char *)FUN_00409478(1);
  if (pcVar9 == (char *)0x0) {
LAB_00413d0c:
    uVar4 = open64("/dev/tty",0);
    if ((int)uVar4 < 0) {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = open64(pcVar9,0);
    free(pcVar9);
    if ((int)uVar4 < 0) goto LAB_00413d0c;
  }
  puVar8 = DAT_004be038;
  uVar5 = FUN_004084c0(uVar4);
  puVar8[1] = uVar4;
  puVar8[2] = uVar5;
  FUN_00408924(uVar4,puVar8 + 0x45,puVar8 + 0x36,2);
  FUN_004087bc(uVar4,puVar8 + 9,puVar8 + 8);
  if ((0x13 < puVar8[9]) && (2 < puVar8[8])) {
    puVar8[8] = puVar8[8] - 2;
    FUN_00409b6c(0x700f44e,FUN_004128f0);
    uVar10 = FUN_00408b4c((ulong)(puVar8[8] + 1) << 3);
    *(undefined8 *)(puVar8 + 0x10) = uVar10;
    FUN_00413570();
LAB_00413db4:
    do {
      uVar4 = FUN_00413924(0xffffffff);
      puVar8 = DAT_004be038;
      if (uVar4 == 0x51) {
switchD_00414304_caseD_71:
                    /* WARNING: Subroutine does not return */
        FUN_004128b4(0);
      }
      if ((int)uVar4 < 0x52) {
        if (uVar4 == 0x28) {
LAB_004141e0:
          uVar5 = *DAT_004be038;
          uVar1 = DAT_004be038[6];
          if (uVar5 < uVar1) {
            lVar15 = *(long *)(DAT_004be038 + 0x12);
            pcVar9 = strchr(*(char **)(lVar15 + (ulong)uVar5 * 8),uVar4 & 0xff);
            if (pcVar9 == (char *)0x0) goto LAB_0041421c;
            uVar6 = FUN_00412814(uVar4 & 0xff);
            lVar12 = 0;
            do {
              pcVar9 = strchr(*(char **)(lVar15 + (ulong)uVar5 * 8 + lVar12 * 8),uVar6 & 0xff);
              if (pcVar9 != (char *)0x0) {
                uVar13 = (ulong)((uVar5 + (int)lVar12) - puVar8[8]);
                goto LAB_00414144;
              }
              lVar12 = lVar12 + 1;
            } while (lVar12 != (ulong)((uVar1 - 1) - uVar5) + 1);
LAB_00414288:
            pcVar9 = "No matching bracket found";
          }
          else {
LAB_0041421c:
            pcVar9 = "No bracket in top line";
          }
LAB_00414224:
          FUN_004128fc(pcVar9);
          goto switchD_00414304_caseD_67;
        }
        if ((int)uVar4 < 0x29) {
          if (uVar4 == 0xfffffffd) {
LAB_00414108:
            uVar5 = 1;
          }
          else {
            if ((int)uVar4 < -2) {
              if (uVar4 == 0xfffffff6) goto LAB_00414010;
              if (-10 < (int)uVar4) {
                if (uVar4 == 0xfffffff9) goto LAB_0041414c;
                bVar2 = uVar4 == 0xfffffffa;
LAB_00413e34:
                if (bVar2) goto LAB_0041413c;
                goto switchD_00414304_caseD_67;
              }
              bVar2 = uVar4 == 0xfffffff5;
LAB_00413df8:
              if (!bVar2) goto switchD_00414304_caseD_67;
            }
            else {
              if (uVar4 == 0xd) goto LAB_00414108;
              if ((int)uVar4 < 0xe) {
                bVar2 = uVar4 == 0xfffffffe;
                goto LAB_00413ef4;
              }
              if (uVar4 != 0x20) {
                bVar2 = uVar4 == 0x25;
                goto LAB_00413e34;
              }
            }
LAB_00413dfc:
            uVar5 = DAT_004be038[8] + 1;
          }
LAB_0041410c:
          FUN_004136a4(uVar5);
          goto switchD_00414304_caseD_67;
        }
        if (uVar4 == 0x3d) {
switchD_00414304_caseD_66:
          FUN_00412f4c();
          goto switchD_00414304_caseD_67;
        }
        if (0x3d < (int)uVar4) {
          if (uVar4 == 0x45) {
switchD_00414304_caseD_65:
            FUN_00413a48();
          }
          else if ((int)uVar4 < 0x46) {
            if (uVar4 == 0x3e) goto LAB_0041414c;
            if (uVar4 == 0x3f) {
              DAT_004be484 = DAT_004be484 | 0x8000;
              goto LAB_004141c0;
            }
          }
          else {
            if (uVar4 == 0x47) {
LAB_0041414c:
              *DAT_004be038 = 9999999;
              FUN_004129d0();
              uVar13 = (ulong)*puVar8;
              goto LAB_00414144;
            }
            if (uVar4 == 0x4e) {
              iVar3 = DAT_004be038[0x20] - 1;
              goto LAB_004141d8;
            }
          }
          goto switchD_00414304_caseD_67;
        }
        if (uVar4 == 0x2f) {
          DAT_004be484 = DAT_004be484 & 0xffff7fff;
LAB_004141c0:
          FUN_00413ad0();
          goto switchD_00414304_caseD_67;
        }
        if ((int)uVar4 < 0x30) {
          bVar2 = uVar4 == 0x29;
LAB_00413f30:
          if (bVar2) goto LAB_00413f34;
          goto switchD_00414304_caseD_67;
        }
        if (uVar4 != 0x3a) {
          bVar2 = uVar4 == 0x3c;
          goto LAB_00413e34;
        }
        FUN_004128fc(&DAT_0049d3e8);
        uVar7 = FUN_00413924(2);
        puVar8 = DAT_004be038;
        switch(uVar7) {
        case 100:
          if (1 < DAT_004be038[0x16]) {
            if (DAT_004be038[0x17] == 1) {
              FUN_00413620();
              uVar1 = puVar8[0x16];
              for (uVar5 = 2; uVar5 <= uVar1; uVar5 = uVar5 + 1) {
                *(undefined8 *)(*(long *)(puVar8 + 0x1a) + (ulong)(uVar5 - 2) * 8) =
                     *(undefined8 *)(*(long *)(puVar8 + 0x1a) + (ulong)(uVar5 - 1) * 8);
              }
              puVar8[0x16] = uVar1 - 1;
              puVar8[0x17] = puVar8[0x17] - 1;
            }
            else {
              FUN_00413620(0xffffffff);
              uVar1 = puVar8[0x16];
              for (uVar5 = 3; uVar5 <= uVar1; uVar5 = uVar5 + 1) {
                *(undefined8 *)(*(long *)(puVar8 + 0x1a) + (ulong)(uVar5 - 2) * 8) =
                     *(undefined8 *)(*(long *)(puVar8 + 0x1a) + (ulong)(uVar5 - 1) * 8);
              }
              puVar8[0x16] = uVar1 - 1;
            }
          }
          goto switchD_00414304_caseD_67;
        case 0x65:
          goto switchD_00414304_caseD_65;
        case 0x66:
          goto switchD_00414304_caseD_66;
        default:
          goto switchD_00414304_caseD_67;
        case 0x6e:
          uVar10 = 1;
          break;
        case 0x70:
          uVar10 = 0xffffffff;
          break;
        case 0x71:
          goto switchD_00414304_caseD_71;
        case 0x78:
          uVar10 = 0;
        }
        FUN_00413620(uVar10);
      }
      else if (uVar4 == 0x6e) {
        iVar3 = DAT_004be038[0x20] + 1;
LAB_004141d8:
        FUN_00413788(iVar3);
      }
      else {
        if ((int)uVar4 < 0x6f) {
          if (uVar4 == 100) {
            uVar5 = DAT_004be038[8] + 1 >> 1;
            goto LAB_0041410c;
          }
          if ((int)uVar4 < 0x65) {
            if (uVar4 == 0x5b) goto LAB_004141e0;
            if ((int)uVar4 < 0x5c) {
              if (uVar4 == 0x52) goto LAB_00413ff8;
            }
            else {
              if (uVar4 == 0x5d) {
LAB_00413f34:
                if (*DAT_004be038 + DAT_004be038[8] < DAT_004be038[6]) {
                  uVar14 = (ulong)(int)(*DAT_004be038 + DAT_004be038[8]);
                  lVar15 = *(long *)(DAT_004be038 + 0x12);
                  pcVar9 = strchr(*(char **)(lVar15 + uVar14 * 8),uVar4 & 0xff);
                  if (pcVar9 != (char *)0x0) {
                    uVar5 = FUN_00412814(uVar4 & 0xff);
                    do {
                      uVar13 = uVar14 & 0xffffffff;
                      if ((int)uVar14 < 0) goto LAB_00414288;
                      lVar12 = uVar14 * 8;
                      uVar14 = uVar14 - 1;
                      pcVar9 = strchr(*(char **)(lVar15 + lVar12),uVar5 & 0xff);
                    } while (pcVar9 == (char *)0x0);
                    goto LAB_00414144;
                  }
                }
                pcVar9 = "No bracket in bottom line";
                goto LAB_00414224;
              }
              if (uVar4 == 0x62) goto LAB_00414010;
            }
          }
          else {
            if (uVar4 != 0x67) {
              if ((int)uVar4 < 0x68) {
                if (uVar4 != 0x65) {
                  bVar2 = uVar4 == 0x66;
                  goto LAB_00413df8;
                }
              }
              else if (uVar4 != 0x6a) {
                bVar2 = uVar4 == 0x6b;
LAB_00413ef4:
                if (bVar2) {
                  uVar5 = 1;
                  goto LAB_00413efc;
                }
                goto switchD_00414304_caseD_67;
              }
              goto LAB_00414108;
            }
LAB_0041413c:
            uVar13 = 0;
LAB_00414144:
            FUN_00413740(uVar13,0);
          }
          goto switchD_00414304_caseD_67;
        }
        if (uVar4 == 0x75) {
          uVar5 = DAT_004be038[8] + 1 >> 1;
        }
        else {
          if ((int)uVar4 < 0x76) {
            if (uVar4 != 0x71) {
              if ((int)uVar4 < 0x72) {
                bVar2 = uVar4 == 0x70;
                goto LAB_00413e34;
              }
              if (uVar4 == 0x72) {
LAB_00413ff8:
                FUN_00413128();
              }
              else if (uVar4 == 0x73) {
                FUN_004128fc("Log file: ");
                pcVar9 = (char *)FUN_00413968(10);
                if (*pcVar9 == '\0') {
                  pcVar11 = "";
                }
                else {
                  param0 = (FILE *)FUN_004860e8();
                  puVar8 = DAT_004be038;
                  if (param0 == (FILE *)0x0) {
                    pcVar11 = "Error opening log file";
                  }
                  else {
                    for (uVar5 = 0; uVar5 <= puVar8[6]; uVar5 = uVar5 + 1) {
                      fprintf(param0,"%s\n",*(char **)(*(long *)(puVar8 + 0x12) + (ulong)uVar5 * 8))
                      ;
                    }
                    fclose(param0);
                    pcVar11 = "Done";
                  }
                }
                FUN_004128fc(pcVar11);
                free(pcVar9);
              }
              goto switchD_00414304_caseD_67;
            }
            goto switchD_00414304_caseD_71;
          }
          if (uVar4 == 0x7a) goto LAB_00413dfc;
          if (0x7a < (int)uVar4) {
            if (uVar4 != 0x7b) {
              bVar2 = uVar4 == 0x7d;
              goto LAB_00413f30;
            }
            goto LAB_004141e0;
          }
          if (uVar4 != 0x77) {
            bVar2 = uVar4 == 0x79;
            goto LAB_00413ef4;
          }
LAB_00414010:
          uVar5 = DAT_004be038[8] + 1;
        }
LAB_00413efc:
        FUN_004136f0(uVar5);
      }
switchD_00414304_caseD_67:
    } while (9 < ((uVar4 & 0xff) - 0x30 & 0xff));
    uVar13 = 1;
    local_10[0] = (undefined1)uVar4;
    FUN_00412898();
    printf(":%c",(ulong)uVar4);
    do {
      uVar14 = uVar13 & 0xffffffff;
      uVar4 = FUN_00413924((int)uVar13 + 1);
      if ((0xff < uVar4) || (9 < ((uVar4 & 0xff) - 0x30 & 0xff))) goto LAB_00413eb0;
      local_10[uVar13] = (char)uVar4;
      uVar13 = uVar13 + 1;
      putchar_unlocked(uVar4);
    } while (uVar13 != 0xf);
    uVar14 = 0xf;
LAB_00413eb0:
    local_10[uVar14] = 0;
    iVar3 = FUN_0040a420(local_10,0,10);
    uVar5 = iVar3 - 1;
    if (0x98967e < uVar5) {
      FUN_00413128();
      goto LAB_00413db4;
    }
    if (uVar4 != 0x47) {
      if (0x47 < (int)uVar4) {
        if (uVar4 != 0x6e) {
          if ((int)uVar4 < 0x6f) {
            if (0x65 < (int)uVar4) {
              if (uVar4 == 0x67) goto LAB_0041448c;
              goto LAB_00413db4;
            }
            if (99 < (int)uVar4) goto LAB_004143f0;
            bVar2 = uVar4 == 0x62;
LAB_00414470:
            if (!bVar2) goto LAB_00413db4;
          }
          else if (uVar4 != 0x77) {
            if ((int)uVar4 < 0x78) {
              if (uVar4 == 0x70) goto LAB_004144c0;
              bVar2 = uVar4 == 0x75;
              goto LAB_00414470;
            }
            if (uVar4 != 0x79) {
              bVar2 = uVar4 == 0x7a;
              goto LAB_004143ec;
            }
          }
LAB_00414474:
          FUN_004136f0(iVar3);
          goto LAB_00413db4;
        }
        FUN_00413788(iVar3 + DAT_004be038[0x20]);
        goto LAB_00413db4;
      }
      if (uVar4 == 0x25) {
LAB_004144c0:
        FUN_00412e3c();
        uVar4 = DAT_004be038[0x1c];
        if ((int)uVar4 < 1) {
          uVar4 = DAT_004be038[7];
        }
        uVar5 = (iVar3 * uVar4) / 100;
      }
      else {
        if ((int)uVar4 < 0x26) {
          if (uVar4 == 0xfffffffe) goto LAB_00414474;
          if ((int)uVar4 < -1) {
            bVar2 = uVar4 == 0xfffffffd;
          }
          else {
            if (uVar4 == 0xd) goto LAB_004143f0;
            bVar2 = uVar4 == 0x20;
          }
LAB_004143ec:
          if (bVar2) {
LAB_004143f0:
            FUN_004136a4(iVar3);
          }
          goto LAB_00413db4;
        }
        if (uVar4 != 0x3c) {
          if ((int)uVar4 < 0x3d) {
            if (uVar4 != 0x2f) goto LAB_00413db4;
            DAT_004be484 = DAT_004be484 & 0xffff7fff;
          }
          else {
            if (uVar4 == 0x3e) goto LAB_0041448c;
            if (uVar4 != 0x3f) goto LAB_00413db4;
            DAT_004be484 = DAT_004be484 | 0x8000;
          }
          FUN_00413ad0();
          goto LAB_00413db4;
        }
      }
    }
LAB_0041448c:
    FUN_00413740(uVar5,1);
    goto LAB_00413db4;
  }
LAB_00413c9c:
  FUN_00479780(param_2);
  return;
}

