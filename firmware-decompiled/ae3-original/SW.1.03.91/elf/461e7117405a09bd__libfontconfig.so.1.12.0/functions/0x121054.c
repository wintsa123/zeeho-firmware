// 功能：功能未能确认；可见对 FcStrCmp、FcConfigHome 的调用。
// rea decompile_all
// name: FUN_00121054
// address: 0x121054
// body: available
// range: 0x121054-0x122da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121054(long *param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  char *__s;
  char *pcVar11;
  long lVar12;
  undefined4 *puVar13;
  long *plVar14;
  long *plVar15;
  undefined4 *puVar16;
  int *piVar17;
  long lVar18;
  lconv *plVar19;
  size_t sVar20;
  char *pcVar21;
  size_t sVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  long lVar28;
  char *pcVar29;
  void *pvVar30;
  long *plVar31;
  uint uVar32;
  ulong uVar33;
  uint uVar34;
  char *pcVar35;
  double dVar36;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  char *local_78 [15];
  
  lVar10 = *param_1;
  if (lVar10 == 0) {
    return;
  }
  iVar8 = *(int *)(lVar10 + 8);
  switch(iVar8) {
  case 2:
    lVar10 = FUN_0011fd58(lVar10,"prefix");
    if ((lVar10 == 0) || (iVar8 = FcStrCmp(lVar10,&DAT_00132baf), iVar8 != 0)) {
      pcVar29 = (char *)0x0;
    }
    else {
      pcVar29 = (char *)FUN_0010cc6c();
      if (pcVar29 == (char *)0x0) break;
    }
    pcVar21 = (char *)FUN_0011eac8(*param_1 + 0x18);
    pcVar35 = pcVar29;
    if (pcVar21 == (char *)0x0) {
      FUN_0011f8b8(param_1,2,"out of memory");
LAB_00121124:
      pcVar29 = pcVar35;
      if (pcVar35 == (char *)0x0) break;
    }
    else {
      if (pcVar29 == (char *)0x0) {
LAB_001211f0:
        if (*pcVar21 == '\0') {
          FUN_0011f8b8(param_1,1,"empty font directory name ignored");
        }
        else if ((((int)param_1[0x239] == 0) &&
                 ((iVar8 = FUN_0011eb94(pcVar21), iVar8 == 0 ||
                  (lVar10 = FcConfigHome(), lVar10 != 0)))) &&
                (iVar8 = FUN_0010b5f0(param_1[4],pcVar21), iVar8 == 0)) {
          FUN_0011f8b8(param_1,2,"out of memory; cannot add directory %s",pcVar21);
        }
        FUN_0011e958(*param_1 + 0x18);
        goto LAB_00121124;
      }
      sVar20 = strlen(pcVar29);
      sVar22 = strlen(pcVar21);
      pcVar35 = realloc(pcVar29,sVar20 + sVar22 + 2);
      if (pcVar35 != (char *)0x0) {
        pcVar35[sVar20] = '/';
        memcpy(pcVar35 + sVar20 + 1,pcVar21,sVar22);
        pcVar35[sVar20 + sVar22 + 1] = '\0';
        pcVar21 = pcVar35;
        goto LAB_001211f0;
      }
      FUN_0011f8b8(param_1,2,"out of memory");
    }
    FcStrFree(pcVar29);
    break;
  case 3:
    lVar10 = FUN_0011fd58(lVar10,"prefix");
    if ((lVar10 == 0) || (iVar8 = FcStrCmp(lVar10,&DAT_00132baf), iVar8 != 0)) {
      pcVar29 = (char *)0x0;
    }
    else {
      pcVar29 = (char *)FUN_0010cb0c();
      if (pcVar29 == (char *)0x0) break;
    }
    pcVar21 = (char *)FUN_0011e998(*param_1 + 0x18);
    if (pcVar21 == (char *)0x0) {
      FUN_0011f8b8(param_1,2,"out of memory");
      pcVar35 = pcVar29;
      if (pcVar29 == (char *)0x0) break;
    }
    else {
      pcVar35 = pcVar21;
      if (pcVar29 != (char *)0x0) {
        sVar20 = strlen(pcVar29);
        sVar22 = strlen(pcVar21);
        pcVar35 = realloc(pcVar29,sVar20 + sVar22 + 2);
        if (pcVar35 == (char *)0x0) {
          FUN_0011f8b8(param_1,2,"out of memory");
          FcStrFree(pcVar29);
          pcVar35 = pcVar21;
          goto LAB_001212a8;
        }
        pcVar35[sVar20] = '/';
        memcpy(pcVar35 + sVar20 + 1,pcVar21,sVar22);
        pcVar35[sVar20 + sVar22 + 1] = '\0';
        FcStrFree(pcVar21);
      }
      if (*pcVar35 == '\0') {
        FUN_0011f8b8(param_1,1,"empty cache directory name ignored");
      }
      else if (((int)param_1[0x239] == 0) &&
              (((iVar8 = FUN_0011eb94(pcVar35), iVar8 == 0 || (lVar10 = FcConfigHome(), lVar10 != 0)
                ) && (iVar8 = FUN_0010b628(param_1[4],pcVar35), iVar8 == 0)))) {
        FUN_0011f8b8(param_1,2,"out of memory; cannot add cache directory %s",pcVar35);
      }
      FUN_0011e958(*param_1 + 0x18);
    }
LAB_001212a8:
    FcStrFree(pcVar35);
    break;
  case 4:
    lVar10 = FUN_0011eac8(lVar10 + 0x18);
    if (lVar10 != 0) {
      FUN_0011e958(*param_1 + 0x18);
      break;
    }
    goto LAB_001213e0;
  case 5:
    pcVar29 = (char *)FUN_0011eac8(lVar10 + 0x18);
    if (pcVar29 != (char *)0x0) {
      lVar10 = FUN_0011fd58(*param_1,"ignore_missing");
      if (lVar10 == 0) {
        bVar4 = false;
      }
      else {
        iVar8 = FUN_0011fe0c(param_1,lVar10);
        bVar4 = iVar8 == 1;
      }
      lVar10 = FUN_0011fd58(*param_1,"deprecated");
      if (lVar10 == 0) {
        bVar5 = false;
      }
      else {
        iVar8 = FUN_0011fe0c(param_1,lVar10);
        bVar5 = iVar8 == 1;
      }
      lVar10 = FUN_0011fd58(*param_1,"prefix");
      if ((lVar10 == 0) || (iVar8 = FcStrCmp(lVar10,&DAT_00132baf), iVar8 != 0)) {
        pcVar35 = (char *)0x0;
        pcVar21 = (char *)0x0;
        __s = (char *)0x0;
LAB_001215e4:
        lVar28 = param_1[5];
        uVar33 = 0;
        puVar26 = (undefined8 *)(lVar28 + 0x28);
        lVar10 = FUN_0010d808(*(undefined8 *)(lVar28 + 8));
        param_1[5] = lVar10;
        FUN_0010d930(lVar10,*(undefined4 *)(lVar28 + 0x20));
        FUN_0010d93c(param_1[5],*(undefined8 *)(lVar28 + 0x18),*(undefined8 *)(lVar28 + 0x10));
        do {
          FUN_001152b4(*puVar26,&local_80);
          iVar8 = FUN_0011532c(*puVar26,&local_80);
          if (iVar8 != 0) {
            FUN_001152c4(*(undefined8 *)(param_1[4] + (uVar33 + 4) * 8),&local_80);
            FUN_0010d90c(lVar28);
            FUN_00115374(*(undefined8 *)(param_1[4] + (uVar33 + 4) * 8),&local_80,lVar28);
          }
          uVar32 = (int)uVar33 + 1;
          uVar33 = (ulong)uVar32;
          puVar26 = puVar26 + 1;
        } while (uVar32 != 3);
        FUN_0010d888(lVar28);
        iVar8 = FUN_00120c44(param_1[4],pcVar29,bVar4 ^ 1,(int)param_1[0x239] == 0);
        if (iVar8 == 0) {
          *(undefined4 *)(param_1 + 2) = 1;
        }
        else {
          pcVar11 = (char *)FcConfigFilename(pcVar29);
          if (pcVar11 == (char *)0x0) {
            bVar5 = false;
          }
          if (bVar5) {
            if ((pcVar21 != (char *)0x0) && (iVar8 = FUN_00110e28(), iVar8 == 0)) {
              iVar8 = FcFileIsDir(pcVar11);
              if (iVar8 == 0) {
                pvVar30 = (void *)FcStrDirname(pcVar35);
                iVar8 = FcFileIsDir();
                if (iVar8 == 0) {
                  FUN_0010f5a4(pvVar30);
                }
                FcStrFree(pvVar30);
                iVar8 = FUN_00110e5c(pcVar35);
                if ((((iVar8 != 0) || (iVar8 = rename(pcVar11,pcVar35), iVar8 != 0)) ||
                    (iVar8 = symlink(pcVar35,pcVar11), iVar8 != 0)) && (DAT_001455f4 == 0)) {
                  FUN_0011f8b8(param_1,1,
                               "reading configurations from %s is deprecated. please move it to %s manually"
                               ,pcVar29,pcVar35);
                  DAT_001455f4 = 1;
                }
              }
              else {
                pvVar30 = (void *)FcStrDirname(pcVar21);
                iVar8 = FcFileIsDir();
                if (iVar8 == 0) {
                  FUN_0010f5a4(pvVar30);
                }
                FcStrFree(pvVar30);
                iVar8 = FcFileIsDir(pcVar21);
                if ((((iVar8 != 0) || (iVar8 = rename(pcVar11,pcVar21), iVar8 != 0)) ||
                    (iVar8 = symlink(pcVar21,pcVar11), iVar8 != 0)) && (DAT_001455f0 == 0)) {
                  FUN_0011f8b8(param_1,1,
                               "reading configurations from %s is deprecated. please move it to %s manually"
                               ,pcVar29,pcVar21);
                  DAT_001455f0 = 1;
                }
              }
            }
          }
          else if (pcVar11 == (char *)0x0) goto LAB_001216b0;
          FcStrFree(pcVar11);
        }
LAB_001216b0:
        FUN_0011e958(*param_1 + 0x18);
        if (__s == (char *)0x0) break;
      }
      else {
        pcVar21 = (char *)FUN_0010cbc0();
        if (pcVar21 == (char *)0x0) break;
        sVar20 = strlen(pcVar21);
        sVar22 = strlen(pcVar29);
        __s = realloc(pcVar21,sVar20 + sVar22 + 2);
        if (__s != (char *)0x0) {
          __s[sVar20] = '/';
          memcpy(__s + sVar20 + 1,pcVar29,sVar22);
          __s[sVar20 + sVar22 + 1] = '\0';
          iVar8 = FcFileIsDir(__s);
          pcVar29 = __s;
          if ((iVar8 != 0) ||
             ((iVar8 = FUN_00110e5c(__s), iVar8 == 0 &&
              (lVar10 = FcStrStr(__s,"conf.d"), lVar10 != 0)))) {
LAB_00121530:
            DataMemoryBarrier(2,3);
            if (DAT_001455e0 == (char *)0x0) {
              pcVar21 = strdup(__s);
              do {
                pcVar35 = DAT_001455e0;
                if (DAT_001455e0 != (char *)0x0) break;
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(0x1455e0,0x10);
                if (bVar2) {
                  cVar1 = ExclusiveMonitorsStatus();
                  DAT_001455e0 = pcVar21;
                }
              } while (cVar1 != '\0');
              DataMemoryBarrier(2,3);
              if (pcVar35 != (char *)0x0) goto code_r0x00121564;
              pcVar35 = (char *)0x0;
LAB_001216d4:
            }
            else {
              pcVar21 = DAT_001455e0;
              pcVar35 = (char *)0x0;
            }
            goto LAB_001215e4;
          }
          while (DataMemoryBarrier(2,3), DAT_001455e8 == (char *)0x0) {
            pcVar35 = strdup(__s);
            do {
              pcVar11 = DAT_001455e8;
              if (DAT_001455e8 != (char *)0x0) break;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(0x1455e8,0x10);
              if (bVar2) {
                cVar1 = ExclusiveMonitorsStatus();
                DAT_001455e8 = pcVar35;
              }
            } while (cVar1 != '\0');
            DataMemoryBarrier(2,3);
            pcVar21 = (char *)0x0;
            if (pcVar11 == (char *)0x0) goto LAB_001216d4;
            free(pcVar35);
          }
          pcVar21 = (char *)0x0;
          pcVar35 = DAT_001455e8;
          goto LAB_001215e4;
        }
        FUN_0011f8b8(param_1,2,"out of memory");
        __s = pcVar21;
      }
      FcStrFree(__s);
      break;
    }
    goto LAB_001213e0;
  case 7:
    pcVar29 = (char *)FUN_0011fd58(lVar10,"target");
    if ((pcVar29 == (char *)0x0) || (iVar8 = strcmp(pcVar29,"pattern"), iVar8 == 0)) {
      iVar8 = 0;
    }
    else {
      iVar8 = strcmp(pcVar29,"font");
      if (iVar8 == 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = strcmp(pcVar29,"scan");
        if (iVar8 != 0) {
          FUN_0011f8b8(param_1,1,"invalid match target \"%s\"",pcVar29);
          break;
        }
        iVar8 = 2;
      }
    }
    plVar31 = (long *)0x0;
    while (lVar10 = FUN_0011f6a0(param_1), lVar10 != 0) {
      if (*(int *)(lVar10 + 0x10) == 0x11) {
        piVar17 = *(int **)(lVar10 + 0x18);
        uVar27 = 1;
LAB_001218e0:
        plVar14 = (long *)FUN_0011f7c8(uVar27,piVar17);
        if (plVar31 != (long *)0x0) {
          *plVar14 = (long)plVar31;
        }
        *(undefined4 *)(lVar10 + 0x10) = 0;
        plVar31 = plVar14;
      }
      else {
        if (*(int *)(lVar10 + 0x10) == 0x13) {
          piVar17 = *(int **)(lVar10 + 0x18);
          if ((iVar8 != 2) || (*piVar17 < 0x33)) {
            uVar27 = 2;
            goto LAB_001218e0;
          }
          uVar27 = FUN_0011a058();
          FUN_0011f8b8(param_1,2,"<match target=\"scan\"> cannot edit user-defined object \"%s\"",
                       uVar27);
          if (plVar31 != (long *)0x0) {
            FcRuleDestroy(plVar31);
          }
          goto switchD_001210a4_caseD_6;
        }
        FUN_0011f8b8(param_1,1,"invalid match element");
      }
      FUN_00120298(param_1);
    }
    if (plVar31 == (long *)0x0) {
      FUN_0011f8b8(param_1,1,"No <test> nor <edit> elements in <match>");
    }
    else {
      iVar8 = FUN_0010d9b0(param_1[5],plVar31,iVar8);
      if (iVar8 == -1) {
        FUN_0011f8b8(param_1,2,"out of memory");
        FcRuleDestroy(plVar31);
      }
      else if (*(int *)(param_1[4] + 0x38) < iVar8) {
        *(int *)(param_1[4] + 0x38) = iVar8;
      }
    }
    break;
  case 8:
    uVar27 = FUN_0011fd58(lVar10,"binding");
    iVar8 = FUN_0011fe5c(param_1,uVar27,&local_80);
    if (iVar8 != 0) {
      plVar31 = (long *)0x0;
      lVar18 = 0;
      lVar10 = 0;
      lVar28 = 0;
      puVar16 = (undefined4 *)0x0;
      while (lVar12 = FUN_0011f6a0(param_1), lVar12 != 0) {
        puVar13 = puVar16;
        switch(*(undefined4 *)(lVar12 + 0x10)) {
        case 2:
          if (puVar16 == (undefined4 *)0x0) {
            puVar13 = *(undefined4 **)(lVar12 + 0x18);
            if (puVar13 == (undefined4 *)0x0) goto LAB_00121af4;
          }
          else {
            FUN_0011f8b8(param_1,1,
                         "Having multiple <family> in <alias> isn\'t supported and may not work as expected"
                        );
            uVar27 = *(undefined8 *)(lVar12 + 0x18);
            puVar13 = (undefined4 *)FUN_0010b224(param_1[4]);
            if (puVar13 == (undefined4 *)0x0) {
              pcVar29 = "out of memory";
              uVar27 = 2;
              goto LAB_00121b6c;
            }
            *(undefined8 *)(puVar13 + 2) = uVar27;
            *(undefined4 **)(puVar13 + 4) = puVar16;
            *puVar13 = 0x24;
          }
          break;
        default:
          pcVar29 = "bad alias";
          uVar27 = 1;
LAB_00121b6c:
          FUN_0011f8b8(param_1,uVar27,pcVar29);
          puVar13 = puVar16;
          goto LAB_00121af4;
        case 7:
          if (lVar10 != 0) {
            FUN_0011f6c4(lVar10);
          }
          lVar10 = *(long *)(lVar12 + 0x18);
          break;
        case 8:
          if (lVar28 != 0) {
            FUN_0011f6c4(lVar28);
          }
          lVar28 = *(long *)(lVar12 + 0x18);
          break;
        case 9:
          if (lVar18 != 0) {
            FUN_0011f6c4(lVar18);
          }
          lVar18 = *(long *)(lVar12 + 0x18);
          break;
        case 0x11:
          if (plVar31 == (long *)0x0) {
            plVar14 = (long *)FUN_0011f7c8(1,*(undefined8 *)(lVar12 + 0x18));
          }
          else {
            plVar14 = (long *)FUN_0011f7c8(1,*(undefined8 *)(lVar12 + 0x18));
            *plVar14 = (long)plVar31;
          }
          *(undefined4 *)(lVar12 + 0x10) = 0;
          plVar31 = plVar14;
          goto LAB_00121af4;
        }
        *(undefined4 *)(lVar12 + 0x10) = 0;
LAB_00121af4:
        FUN_00120298(param_1);
        puVar16 = puVar13;
      }
      if (puVar16 == (undefined4 *)0x0) {
        FUN_0011f8b8(param_1,2,"missing family in alias");
        if (lVar10 != 0) {
          FUN_0011f6c4(lVar10);
        }
        if (lVar28 != 0) {
          FUN_0011f6c4(lVar28);
        }
        if (lVar18 != 0) {
          FUN_0011f6c4(lVar18);
        }
        if (plVar31 != (long *)0x0) {
          FcRuleDestroy(plVar31);
        }
      }
      else if ((lVar10 == 0 && lVar28 == 0) && (lVar18 == 0)) {
        FUN_0011f6c4(puVar16);
        if (plVar31 != (long *)0x0) {
          FcRuleDestroy(plVar31);
        }
      }
      else {
        uVar27 = FUN_0011fc50(param_1,0,0,"family",0x10016,puVar16);
        if (plVar31 == (long *)0x0) {
          plVar31 = (long *)FUN_0011f7c8(1,uVar27);
          plVar14 = plVar31;
        }
        else {
          for (plVar15 = plVar31; (long *)*plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
          }
          plVar14 = (long *)FUN_0011f7c8(1,uVar27);
          *plVar15 = (long)plVar14;
        }
        plVar15 = plVar14;
        if (lVar10 != 0) {
          lVar12 = FUN_0011fcdc(param_1,1,0xe,lVar10,(ulong)local_80 & 0xffffffff);
          if (lVar12 == 0) {
            FUN_0011f6c4(lVar10);
          }
          else {
            plVar15 = (long *)FUN_0011f7c8(2,lVar12);
            *plVar14 = (long)plVar15;
          }
        }
        plVar14 = plVar15;
        if (lVar28 != 0) {
          lVar10 = FUN_0011fcdc(param_1,1,0xf,lVar28,(ulong)local_80 & 0xffffffff);
          if (lVar10 == 0) {
            FUN_0011f6c4(lVar28);
          }
          else {
            plVar14 = (long *)FUN_0011f7c8(2,lVar10);
            *plVar15 = (long)plVar14;
          }
        }
        if (lVar18 != 0) {
          lVar10 = FUN_0011fcdc(param_1,1,0x10,lVar18,(ulong)local_80 & 0xffffffff);
          if (lVar10 == 0) {
            FUN_0011f6c4(lVar18);
          }
          else {
            lVar10 = FUN_0011f7c8(2,lVar10);
            *plVar14 = lVar10;
          }
        }
        iVar8 = FUN_0010d9b0(param_1[5],plVar31,0);
        if (iVar8 == -1) {
          FcRuleDestroy(plVar31);
        }
        else if (*(int *)(param_1[4] + 0x38) < iVar8) {
          *(int *)(param_1[4] + 0x38) = iVar8;
        }
      }
    }
    break;
  case 9:
    uVar27 = FUN_0011fd58(lVar10,"domain");
    pvVar30 = (void *)FUN_0011e998(*param_1 + 0x18);
    if (pvVar30 != (void *)0x0) {
      FUN_0010d93c(param_1[5],uVar27,pvVar30);
      FcStrFree(pvVar30);
      break;
    }
    goto LAB_001213e0;
  case 10:
    iVar8 = 0;
    for (plVar31 = (long *)param_1[1]; (plVar31 != (long *)0x0 && (lVar10 == plVar31[1]));
        plVar31 = (long *)*plVar31) {
      iVar8 = iVar8 + 1;
    }
    while (iVar7 = iVar8 + -1, 0 < iVar8) {
      plVar31 = (long *)param_1[1];
      iVar8 = iVar7;
      while( true ) {
        if (plVar31 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x122da4);
          (*pcVar3)();
        }
        iVar8 = iVar8 + -1;
        if (iVar8 == -1) break;
        plVar31 = (long *)*plVar31;
      }
      iVar8 = iVar7;
      if (*(int *)(plVar31 + 2) == 10) {
        *(undefined4 *)(param_1[4] + 0x78) = *(undefined4 *)(plVar31 + 3);
      }
      else {
        FUN_0011f8b8(param_1,1,"non-integer rescan");
      }
    }
    break;
  case 0xb:
    FUN_00120398(param_1,7);
    break;
  case 0xc:
    FUN_00120398(param_1,8);
    break;
  case 0xd:
    FUN_00120398(param_1,9);
    break;
  case 0xe:
    pcVar29 = (char *)FUN_0011eac8(lVar10 + 0x18);
    if (pcVar29 != (char *)0x0) {
      puVar16 = (undefined4 *)FUN_0010b224(param_1[4]);
      if (puVar16 != (undefined4 *)0x0) {
        *puVar16 = 2;
        pcVar29 = strdup(pcVar29);
        *(char **)(puVar16 + 2) = pcVar29;
      }
      FUN_0011e958(*param_1 + 0x18);
      if (puVar16 != (undefined4 *)0x0) {
        FUN_0011f870(param_1,2,puVar16);
      }
      break;
    }
    goto LAB_001213e0;
  case 0x10:
  case 0x11:
    while (lVar10 = FUN_0011f6a0(param_1), lVar10 != 0) {
      if (*(int *)(lVar10 + 0x10) == 4) {
        if (((int)param_1[0x239] == 0) &&
           (iVar7 = FUN_0010cfb8(param_1[4],*(undefined8 *)(lVar10 + 0x18),iVar8 == 0x10),
           iVar7 == 0)) {
LAB_00122890:
          pcVar29 = "out of memory";
          uVar27 = 2;
          goto LAB_00122898;
        }
        if (((int)param_1[0x239] != 0) && (*(void **)(lVar10 + 0x18) != (void *)0x0)) {
          FcStrFree(*(void **)(lVar10 + 0x18));
          goto LAB_001228b8;
        }
      }
      else if (*(int *)(lVar10 + 0x10) == 6) {
        if (((int)param_1[0x239] == 0) &&
           (iVar7 = FUN_0010d010(param_1[4],*(undefined8 *)(lVar10 + 0x18),iVar8 == 0x10),
           iVar7 == 0)) goto LAB_00122890;
        if (((int)param_1[0x239] != 0) && (*(long *)(lVar10 + 0x18) != 0)) {
          FcPatternDestroy();
        }
LAB_001228b8:
        *(undefined4 *)(lVar10 + 0x10) = 0;
      }
      else {
        pcVar29 = "bad font selector";
        uVar27 = 1;
LAB_00122898:
        FUN_0011f8b8(param_1,uVar27,pcVar29);
      }
      FUN_00120298(param_1);
    }
    break;
  case 0x12:
    FUN_0011ff04(param_1,4);
    break;
  case 0x13:
    lVar10 = FcPatternCreate();
    if (lVar10 != 0) {
      while (lVar28 = FUN_0011f6a0(param_1), lVar28 != 0) {
        if (*(int *)(lVar28 + 0x10) == 6) {
          iVar8 = FUN_0011cbb8(lVar10,*(undefined8 *)(lVar28 + 0x18));
          if (iVar8 == 0) {
            FUN_0011f8b8(param_1,2,"out of memory");
            FcPatternDestroy(lVar10);
            goto switchD_001210a4_caseD_6;
          }
        }
        else {
          FUN_0011f8b8(param_1,1,"unknown pattern element");
        }
        FUN_00120298(param_1);
      }
      lVar28 = FUN_0011f800(param_1);
      if (lVar28 != 0) {
        *(undefined4 *)(lVar28 + 0x10) = 6;
        *(long *)(lVar28 + 0x18) = lVar10;
      }
      break;
    }
    goto LAB_001213e0;
  case 0x14:
    lVar10 = FcPatternCreate();
    if (lVar10 == 0) {
      FUN_0011f8b8(param_1,2,"out of memory");
    }
    else {
      lVar28 = FUN_0011fd58(*param_1,"name");
      if (lVar28 != 0) {
        do {
          lVar18 = FUN_0011f6a0(param_1);
          local_80 = (char *)((ulong)local_80 & 0xffffffff00000000);
          if (lVar18 == 0) goto LAB_00122a00;
          switch(*(undefined4 *)(lVar18 + 0x10)) {
          case 1:
            local_78[0] = strdup(*(char **)(lVar18 + 0x18));
            if (local_78[0] != (char *)0x0) {
              uVar6 = 3;
              goto LAB_00122abc;
            }
            break;
          default:
            FUN_0011f8b8(param_1,1,"unknown pattern element %d");
            break;
          case 3:
            iVar8 = FcNameConstant(*(undefined8 *)(lVar18 + 0x18),local_78);
            if (iVar8 != 0) goto LAB_00122ad4;
            break;
          case 10:
            local_78[0] = (char *)CONCAT44(local_78[0]._4_4_,*(undefined4 *)(lVar18 + 0x18));
LAB_00122ad4:
            local_80 = (char *)CONCAT44(local_80._4_4_,1);
            break;
          case 0xb:
            local_78[0] = *(char **)(lVar18 + 0x18);
            uVar6 = 2;
            goto LAB_00122abc;
          case 0xd:
            local_78[0] = (char *)FcRangeCopy(*(undefined8 *)(lVar18 + 0x18));
            if (local_78[0] != (char *)0x0) {
              uVar6 = 9;
              goto LAB_00122abc;
            }
            break;
          case 0xe:
            local_78[0] = (char *)CONCAT44(local_78[0]._4_4_,*(undefined4 *)(lVar18 + 0x18));
            uVar6 = 4;
LAB_00122abc:
            local_80 = (char *)CONCAT44(local_80._4_4_,uVar6);
            break;
          case 0xf:
            local_78[0] = (char *)FcCharSetCopy(*(undefined8 *)(lVar18 + 0x18));
            if (local_78[0] != (char *)0x0) {
              uVar6 = 6;
              goto LAB_00122abc;
            }
            break;
          case 0x10:
            local_78[0] = (char *)FcLangSetCopy(*(undefined8 *)(lVar18 + 0x18));
            if (local_78[0] != (char *)0x0) {
              uVar6 = 8;
              goto LAB_00122abc;
            }
          }
          FUN_00120298(param_1);
LAB_00122a00:
          pcVar21 = local_78[0];
          pcVar29 = local_80;
          if ((int)local_80 == 0) goto LAB_00122a44;
          iVar8 = FcPatternAdd(lVar10,lVar28,local_80,local_78[0],1);
          if (iVar8 == 0) goto code_r0x00122a24;
          FcValueDestroy(pcVar29,pcVar21);
        } while( true );
      }
      FUN_0011f8b8(param_1,1,"missing pattern element name");
      FcPatternDestroy(lVar10);
    }
    break;
  case 0x15:
    pcVar29 = (char *)FUN_0011fd58(lVar10,"target");
    if (pcVar29 == (char *)0x0) {
LAB_00121f64:
      uVar27 = 0xffffffff;
    }
    else {
      iVar8 = strcmp(pcVar29,"pattern");
      if (iVar8 == 0) {
        uVar27 = 0;
      }
      else {
        iVar8 = strcmp(pcVar29,"font");
        if (iVar8 == 0) {
          uVar27 = 1;
        }
        else {
          iVar8 = strcmp(pcVar29,"scan");
          if (iVar8 != 0) {
            iVar8 = strcmp(pcVar29,"default");
            if (iVar8 != 0) {
              FUN_0011f8b8(param_1,1,"invalid test target \"%s\"",pcVar29);
              break;
            }
            goto LAB_00121f64;
          }
          uVar27 = 2;
        }
      }
    }
    pcVar29 = (char *)FUN_0011fd58(*param_1,"qual");
    if ((pcVar29 == (char *)0x0) || (iVar8 = strcmp(pcVar29,"any"), iVar8 == 0)) {
      uVar23 = 0;
    }
    else {
      iVar8 = strcmp(pcVar29,"all");
      if (iVar8 == 0) {
        uVar23 = 1;
      }
      else {
        iVar8 = strcmp(pcVar29,"first");
        if (iVar8 == 0) {
          uVar23 = 2;
        }
        else {
          iVar8 = strcmp(pcVar29,"not_first");
          if (iVar8 != 0) {
            FUN_0011f8b8(param_1,1,"invalid test qual \"%s\"",pcVar29);
            break;
          }
          uVar23 = 3;
        }
      }
    }
    lVar10 = FUN_0011fd58(*param_1,"name");
    if (lVar10 == 0) {
      FUN_0011f8b8(param_1,1,"missing test name");
      break;
    }
    pcVar29 = (char *)FUN_0011fd58(*param_1,"compare");
    if (pcVar29 != (char *)0x0) {
      lVar28 = 0;
      do {
        iVar8 = strcmp(pcVar29,&DAT_00132804 + lVar28);
        if (iVar8 == 0) {
          uVar32 = *(uint *)((long)&DAT_00132814 + lVar28);
          if (uVar32 != 0x29) goto LAB_00122030;
          break;
        }
        lVar28 = lVar28 + 0x14;
      } while (lVar28 != 0xa0);
      FUN_0011f8b8(param_1,1,"invalid test compare \"%s\"",pcVar29);
      break;
    }
    uVar32 = 0x16;
LAB_00122030:
    lVar28 = FUN_0011fd58(*param_1,"ignore-blanks");
    if (lVar28 == 0) {
      uVar34 = 0;
    }
    else {
      local_80 = (char *)((ulong)local_80 & 0xffffffff00000000);
      iVar8 = FUN_0011a164();
      if (iVar8 == 0) {
        FUN_0011f8b8(param_1,1,"invalid test ignore-blanks \"%s\"",lVar28);
      }
      uVar34 = (uint)((int)local_80 != 0);
    }
    piVar17 = (int *)FUN_001206c0(param_1,0x24);
    if (piVar17 == (int *)0x0) {
      FUN_0011f8b8(param_1,1,"missing test expression");
      break;
    }
    if (*piVar17 == 0x24) {
      FUN_0011f8b8(param_1,1,
                   "Having multiple values in <test> isn\'t supported and may not work as expected")
      ;
    }
    lVar10 = FUN_0011fc50(param_1,uVar27,uVar23,lVar10,uVar32 & 0xffff | uVar34 << 0x10,piVar17);
    if (lVar10 != 0) {
      lVar28 = FUN_0011f800(param_1);
      if (lVar28 != 0) {
        *(undefined4 *)(lVar28 + 0x10) = 0x11;
        *(long *)(lVar28 + 0x18) = lVar10;
      }
      break;
    }
    goto LAB_001213e0;
  case 0x16:
    lVar10 = FUN_0011fd58(lVar10,"name");
    if (lVar10 == 0) {
      FUN_0011f8b8(param_1,1,"missing edit name");
    }
    else {
      pcVar29 = (char *)FUN_0011fd58(*param_1,&DAT_00132f06);
      if (pcVar29 == (char *)0x0) {
        iVar8 = 0xb;
LAB_001221b8:
        uVar27 = FUN_0011fd58(*param_1,"binding");
        iVar7 = FUN_0011fe5c(param_1,uVar27,&local_80);
        if (iVar7 != 0) {
          lVar18 = FUN_001206c0(param_1,0x24);
          lVar28 = lVar18;
          if ((iVar8 - 0x11U < 2) && (lVar18 != 0)) {
            FUN_0011f8b8(param_1,1,"Expression doesn\'t take any effects for delete and delete_all")
            ;
            lVar28 = 0;
            FUN_0011f6c4(lVar18);
          }
          uVar6 = thunk_FUN_0011ad20(lVar10);
          lVar10 = FUN_0011fcdc(param_1,uVar6,iVar8,lVar28,(ulong)local_80 & 0xffffffff);
          if (lVar10 == 0) {
            FUN_0011f8b8(param_1,2,"out of memory");
            FUN_0011f6c4(lVar28);
          }
          else {
            lVar28 = FUN_0011f800(param_1);
            if (lVar28 == 0) {
              FUN_00120210(lVar10);
            }
            else {
              *(undefined4 *)(lVar28 + 0x10) = 0x13;
              *(long *)(lVar28 + 0x18) = lVar10;
            }
          }
        }
      }
      else {
        lVar28 = 0;
        do {
          iVar8 = strcmp(pcVar29,"assign" + lVar28);
          if (iVar8 == 0) {
            iVar8 = *(int *)((long)&DAT_001328b4 + lVar28);
            if (iVar8 != 0x29) goto LAB_001221b8;
            break;
          }
          lVar28 = lVar28 + 0x14;
        } while (lVar28 != 0xa0);
        FUN_0011f8b8(param_1,1,"invalid edit mode \"%s\"",pcVar29);
      }
    }
    break;
  case 0x17:
    pcVar29 = (char *)FUN_0011eac8(lVar10 + 0x18);
    if (pcVar29 == (char *)0x0) {
      FUN_0011f8b8(param_1,2,"out of memory");
    }
    else {
      local_80 = (char *)0x0;
      lVar10 = strtol(pcVar29,&local_80,0);
      sVar20 = strlen(pcVar29);
      if (local_80 == pcVar29 + sVar20) {
        lVar28 = FUN_0011f800(param_1);
        if (lVar28 != 0) {
          *(undefined4 *)(lVar28 + 0x10) = 10;
          *(int *)(lVar28 + 0x18) = (int)lVar10;
        }
      }
      else {
        FUN_0011f8b8(param_1,2,"\"%s\": not a valid integer",pcVar29);
      }
      FUN_0011e958(*param_1 + 0x18);
    }
    break;
  case 0x18:
    pcVar29 = (char *)FUN_0011eac8(lVar10 + 0x18);
    if (pcVar29 == (char *)0x0) {
      FUN_0011f8b8(param_1,2,"out of memory");
    }
    else {
      local_90 = (char *)0x0;
      plVar19 = localeconv();
      pcVar35 = plVar19->decimal_point;
      sVar20 = strlen(pcVar35);
      pcVar21 = strchr(pcVar29,0x2e);
      if ((pcVar21 == (char *)0x0) || ((*pcVar35 == '.' && (pcVar35[1] == '\0')))) {
        dVar36 = strtod(pcVar29,&local_90);
      }
      else {
        sVar22 = strlen(pcVar29);
        iVar8 = (int)sVar20;
        if ((int)sVar22 + iVar8 < 0x81) {
          sVar20 = (long)pcVar21 - (long)pcVar29;
          strncpy((char *)&local_80,pcVar29,sVar20);
          strcpy((char *)((long)&local_80 + sVar20),pcVar35);
          strcpy((char *)((long)&local_80 + sVar20 + (long)iVar8),pcVar21 + 1);
          local_88 = (char *)0x0;
          dVar36 = strtod((char *)&local_80,(char **)&local_88);
          if ((local_88 != (char *)0x0) &&
             (local_88 = pcVar29 + ((long)local_88 - (long)&local_80), pcVar21 < local_88)) {
            local_88 = local_88 + (1 - (long)iVar8);
          }
          local_90 = local_88;
        }
        else {
          dVar36 = 0.0;
          local_90 = pcVar29;
        }
      }
      sVar20 = strlen(pcVar29);
      if (local_90 == pcVar29 + sVar20) {
        lVar10 = FUN_0011f800(param_1);
        if (lVar10 != 0) {
          *(undefined4 *)(lVar10 + 0x10) = 0xb;
          *(double *)(lVar10 + 0x18) = dVar36;
        }
      }
      else {
        FUN_0011f8b8(param_1,2,"\"%s\": not a valid double",pcVar29);
      }
      FUN_0011e958(*param_1 + 0x18);
    }
    break;
  case 0x19:
    FUN_0011ff04(param_1,1);
    break;
  case 0x1a:
    uVar27 = FUN_001204bc(param_1);
    uVar23 = FUN_001204bc(param_1);
    uVar24 = FUN_001204bc(param_1);
    uVar25 = FUN_001204bc(param_1);
    lVar10 = FUN_001204bc(param_1);
    if (lVar10 == 0) {
      lVar10 = FUN_0011f800(param_1);
      if (lVar10 != 0) {
        puVar26 = malloc(0x20);
        if (puVar26 != (undefined8 *)0x0) {
          *puVar26 = uVar25;
          puVar26[1] = uVar24;
          puVar26[2] = uVar23;
          puVar26[3] = uVar27;
        }
        *(undefined8 **)(lVar10 + 0x18) = puVar26;
        *(undefined4 *)(lVar10 + 0x10) = 0xc;
      }
    }
    else {
      FUN_0011f8b8(param_1,2,"wrong number of matrix elements");
    }
    break;
  case 0x1b:
    local_88 = (char *)0x0;
    lVar10 = 1;
    local_80 = (char *)0x0;
    local_78[0] = (char *)0x0;
    bVar4 = false;
    while( true ) {
      iVar8 = (int)lVar10;
      lVar28 = FUN_0011f6a0(param_1);
      if (lVar28 == 0) break;
      if (lVar10 == -1) {
        FUN_0011f8b8(param_1,2,"too many elements in range");
        goto switchD_001210a4_caseD_6;
      }
      if (*(int *)(lVar28 + 0x10) == 10) {
        if (bVar4) {
          local_78[lVar10 + -1] = (char *)(double)*(int *)(lVar28 + 0x18);
        }
        else {
          *(int *)((long)local_78 + lVar10 * 4 + -0x10) = *(int *)(lVar28 + 0x18);
        }
      }
      else if (*(int *)(lVar28 + 0x10) == 0xb) {
        if (iVar8 == 0 && !bVar4) {
          local_78[0] = (char *)(double)local_88._4_4_;
        }
        bVar4 = true;
        local_78[lVar10 + -1] = *(char **)(lVar28 + 0x18);
      }
      else {
        FUN_0011f8b8(param_1,2,"invalid element in range");
        if (bVar4) {
          local_78[lVar10 + -1] = (char *)0x0;
        }
        else {
          *(undefined4 *)((long)local_78 + lVar10 * 4 + -0x10) = 0;
        }
      }
      lVar10 = lVar10 + -1;
      FUN_00120298(param_1);
    }
    if ((int)lVar10 == -1) {
      if (bVar4) {
        if ((double)local_80 <= (double)local_78[0]) {
          uVar27 = FcRangeCreateDouble();
          goto LAB_00122630;
        }
      }
      else if ((uint)local_88 <= local_88._4_4_) {
        uVar27 = FcRangeCreateInteger();
LAB_00122630:
        lVar10 = FUN_0011f800(param_1);
        if (lVar10 != 0) {
          *(undefined4 *)(lVar10 + 0x10) = 0xd;
          *(undefined8 *)(lVar10 + 0x18) = uVar27;
        }
        break;
      }
    }
    FUN_0011f8b8(param_1,2,"invalid range");
    break;
  case 0x1c:
    lVar10 = FUN_0011eac8(lVar10 + 0x18);
    if (lVar10 != 0) {
      uVar6 = FUN_0011fe0c(param_1,lVar10);
      lVar10 = FUN_0011f800(param_1);
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 0x10) = 0xe;
        *(undefined4 *)(lVar10 + 0x18) = uVar6;
      }
      FUN_0011e958(*param_1 + 0x18);
      break;
    }
    goto LAB_001213e0;
  case 0x1d:
    lVar10 = FcCharSetCreate();
    iVar8 = 0;
    while (lVar28 = FUN_0011f6a0(param_1), lVar28 != 0) {
      if (*(int *)(lVar28 + 0x10) == 10) {
        iVar7 = FcCharSetAddChar(lVar10,*(undefined4 *)(lVar28 + 0x18));
        if (iVar7 == 0) {
          FUN_0011f8b8(param_1,1,"invalid character: 0x%04x",*(undefined4 *)(lVar28 + 0x18));
        }
        else {
          iVar8 = iVar8 + 1;
        }
      }
      else if (*(int *)(lVar28 + 0x10) == 0xd) {
        dVar36 = (*(double **)(lVar28 + 0x18))[1];
        for (uVar32 = (uint)**(double **)(lVar28 + 0x18); uVar32 <= (uint)(int)dVar36;
            uVar32 = uVar32 + 1) {
          iVar7 = FcCharSetAddChar(lVar10,uVar32);
          if (iVar7 == 0) {
            FUN_0011f8b8(param_1,1,"invalid character: 0x%04x",uVar32);
          }
          else {
            iVar8 = iVar8 + 1;
          }
        }
      }
      else {
        FUN_0011f8b8(param_1,2,"invalid element in charset");
      }
      FUN_00120298(param_1);
    }
    if (iVar8 == 0) {
      FcCharSetDestroy(lVar10);
    }
    else if ((lVar10 != 0) && (lVar28 = FUN_0011f800(param_1), lVar28 != 0)) {
      *(undefined4 *)(lVar28 + 0x10) = 0xf;
      *(long *)(lVar28 + 0x18) = lVar10;
    }
    break;
  case 0x1e:
    lVar10 = FcLangSetCreate();
    iVar8 = 0;
    while (lVar28 = FUN_0011f6a0(param_1), lVar28 != 0) {
      if (*(int *)(lVar28 + 0x10) == 1) {
        iVar7 = FcLangSetAdd(lVar10,*(undefined8 *)(lVar28 + 0x18));
        if (iVar7 == 0) {
          FUN_0011f8b8(param_1,1,"invalid langset: %s",*(undefined8 *)(lVar28 + 0x18));
        }
        else {
          iVar8 = iVar8 + 1;
        }
      }
      else {
        FUN_0011f8b8(param_1,2,"invalid element in langset");
      }
      FUN_00120298(param_1);
    }
    if (iVar8 == 0) {
      FcLangSetDestroy(lVar10);
    }
    else if ((lVar10 != 0) && (lVar28 = FUN_0011f800(param_1), lVar28 != 0)) {
      *(undefined4 *)(lVar28 + 0x10) = 0x10;
      *(long *)(lVar28 + 0x18) = lVar10;
    }
    break;
  case 0x1f:
    pcVar29 = (char *)FUN_0011fd58(lVar10,"target");
    if (pcVar29 == (char *)0x0) {
LAB_00122c34:
      uVar6 = 0xffffffff;
    }
    else {
      iVar8 = strcmp(pcVar29,"pattern");
      if (iVar8 == 0) {
        uVar6 = 0;
      }
      else {
        iVar8 = strcmp(pcVar29,"font");
        if (iVar8 != 0) {
          iVar8 = strcmp(pcVar29,"default");
          if (iVar8 != 0) {
            FUN_0011f8b8(param_1,1,"invalid name target \"%s\"",pcVar29);
            break;
          }
          goto LAB_00122c34;
        }
        uVar6 = 1;
      }
    }
    if (*param_1 == 0) break;
    pvVar30 = (void *)FUN_0011e998(*param_1 + 0x18);
    if (pvVar30 != (void *)0x0) {
      uVar9 = thunk_FUN_0011ad20();
      lVar10 = FUN_0011f800(param_1);
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 0x10) = 5;
        *(undefined4 *)(lVar10 + 0x18) = uVar9;
        *(undefined4 *)(lVar10 + 0x1c) = uVar6;
      }
      FcStrFree(pvVar30);
      break;
    }
LAB_001213e0:
    FUN_0011f8b8(param_1,2,"out of memory");
    break;
  case 0x20:
    FUN_0011ff04(param_1,3);
    break;
  case 0x21:
    FUN_00120754(param_1,0x14);
    break;
  case 0x22:
    FUN_00120754(param_1,0x15);
    break;
  case 0x23:
    FUN_00120754(param_1,0x16);
    break;
  case 0x24:
    FUN_00120754(param_1,0x17);
    break;
  case 0x25:
    FUN_00120754(param_1,0x1b);
    break;
  case 0x26:
    FUN_00120754(param_1,0x1c);
    break;
  case 0x27:
    FUN_00120754(param_1,0x1d);
    break;
  case 0x28:
    FUN_00120754(param_1,0x1e);
    break;
  case 0x29:
    FUN_00120754(param_1,0x18);
    break;
  case 0x2a:
    FUN_00120754(param_1,0x1a);
    break;
  case 0x2b:
    FUN_00120754(param_1,0x1f);
    break;
  case 0x2c:
    FUN_00120754(param_1,0x20);
    break;
  case 0x2d:
    FUN_00120754(param_1,0x21);
    break;
  case 0x2e:
    FUN_00120754(param_1,0x22);
    break;
  case 0x2f:
    FUN_00120790(param_1,0x23);
    break;
  case 0x30:
    FUN_00120754(param_1,0x13);
    break;
  case 0x31:
    FUN_00120790(param_1,0x25);
    break;
  case 0x32:
    FUN_00120790(param_1,0x26);
    break;
  case 0x33:
    FUN_00120790(param_1,0x27);
    break;
  case 0x34:
    FUN_00120790(param_1,0x28);
  }
switchD_001210a4_caseD_6:
  FUN_0012081c(param_1);
  return;
code_r0x00122a24:
  FUN_0011f8b8(param_1,2,"out of memory");
  FcValueDestroy(pcVar29,pcVar21);
LAB_00122a44:
  lVar28 = FUN_0011f800(param_1);
  if (lVar28 != 0) {
    *(undefined4 *)(lVar28 + 0x10) = 6;
    *(long *)(lVar28 + 0x18) = lVar10;
  }
  goto switchD_001210a4_caseD_6;
code_r0x00121564:
  free(pcVar21);
  goto LAB_00121530;
}

