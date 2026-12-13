// 功能：功能未能确认；可见对 strcpy、strlen 的调用。
// rea decompile_all
// name: FUN_00473444
// address: 0x473444
// body: available
// range: 0x473444-0x4740a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00473444(char *param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  byte bVar8;
  long *plVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  long lVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  size_t sVar19;
  ulong uVar20;
  char *pcVar21;
  byte *__dest;
  char *pcVar22;
  char *pcVar23;
  long lVar24;
  char *pcVar25;
  byte *__s;
  byte *pbVar26;
  char *pcVar27;
  undefined8 uVar28;
  byte *pbVar29;
  int local_118;
  int local_10c;
  int local_108;
  uint local_104;
  byte local_100 [128];
  byte local_80 [128];
  
  plVar9 = DAT_004be038;
  if (*param_1 == '\0') goto LAB_0047369c;
  if (*param_1 == ':') {
    param_1 = param_1 + 1;
  }
  local_10c = -1;
  local_108 = -1;
  pbVar18 = (byte *)*DAT_004be038;
  pbVar26 = (byte *)(DAT_004be038[1] + -1);
  FUN_00471118(pbVar18,pbVar26);
  pbVar29 = (byte *)plVar9[0xc];
  for (; cVar7 = *param_1, cVar7 == ' ' || cVar7 == '\t'; param_1 = param_1 + 1) {
  }
  if (cVar7 == '%') {
    param_1 = param_1 + 1;
    local_10c = 1;
    local_108 = FUN_00471118(pbVar18,pbVar26);
LAB_004734d0:
    for (; *param_1 == ' ' || *param_1 == '\t'; param_1 = param_1 + 1) {
    }
  }
  else {
    for (param_1 = (char *)FUN_0047119c(param_1,&local_10c); cVar7 = *param_1,
        cVar7 == ' ' || cVar7 == '\t'; param_1 = param_1 + 1) {
    }
    if (cVar7 == ',') {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 == ' ' || *param_1 == '\t');
      param_1 = (char *)FUN_0047119c(param_1,&local_108);
      goto LAB_004734d0;
    }
  }
  lVar16 = 0;
  __s = local_100;
  while( true ) {
    bVar8 = param_1[lVar16];
    pcVar21 = param_1 + lVar16;
    if (((bVar8 & 0xdf) == 0) || ((byte)(bVar8 - 9) < 5)) break;
    __s[lVar16] = bVar8;
    lVar16 = lVar16 + 1;
  }
  __s[lVar16] = 0;
  for (; *pcVar21 == ' ' || *pcVar21 == '\t'; pcVar21 = pcVar21 + 1) {
  }
  __dest = local_80;
  strcpy((char *)__dest,pcVar21);
  puVar17 = (undefined1 *)FUN_00407fcc(__s,0x21);
  iVar12 = local_10c;
  bVar1 = puVar17 != (undefined1 *)0x0;
  if (bVar1) {
    *puVar17 = 0;
  }
  if (-1 < local_10c) {
    pbVar18 = (byte *)FUN_00470fe0(local_10c);
    pbVar26 = (byte *)FUN_00470f60();
  }
  iVar11 = local_108;
  if (-1 < local_108) {
    FUN_00470fe0();
    pbVar26 = (byte *)FUN_00470f60();
  }
  sVar19 = strlen((char *)__s);
  bVar8 = local_100[0];
  if ((int)sVar19 == 0) {
    if (iVar12 < 0) goto LAB_0047369c;
    lVar16 = FUN_00470fe0(iVar12);
LAB_00473610:
    plVar9[2] = lVar16;
    FUN_0047008c();
    goto LAB_0047369c;
  }
  if (local_100[0] == 0x21) {
    FUN_004714c0();
    FUN_00471434();
    iVar11 = system(param_1 + 1);
    iVar12 = 0;
    if (iVar11 != 0) {
      iVar12 = printf("\nshell returned %i\n\n",iVar11);
    }
LAB_0047365c:
    uVar20 = FUN_00470250(iVar12);
LAB_00473660:
    FUN_00471ddc(uVar20);
    goto LAB_0047369c;
  }
  if ((local_100[0] == 0x3d) && (local_100[1] == 0)) {
    if (iVar12 < 0) {
      local_10c = FUN_00471118(*plVar9,plVar9[2]);
      local_108 = local_10c;
    }
    FUN_00470a5c("%d",local_10c);
    goto LAB_0047369c;
  }
  sVar19 = (size_t)(int)sVar19;
  iVar13 = strncmp((char *)__s,"delete",sVar19);
  if (iVar13 == 0) {
    if (iVar12 < 0) {
      lVar16 = plVar9[2];
      pbVar18 = (byte *)FUN_00470e2c(lVar16);
      pbVar26 = (byte *)FUN_00470f60(lVar16);
    }
    lVar16 = FUN_00470700(pbVar18,pbVar26,1,1);
    goto LAB_00473610;
  }
  iVar13 = strncmp((char *)__s,"edit",sVar19);
  if (iVar13 == 0) {
    if ((*(int *)((long)plVar9 + 0x2c) != 0) && (!bVar1)) goto LAB_0047374c;
    if ((local_80[0] != 0) ||
       (((char *)plVar9[0xc] != (char *)0x0 && (__dest = pbVar29, *(char *)plVar9[0xc] != '\0')))) {
      iVar12 = FUN_00473388(__dest);
      if (*(uint *)((long)plVar9 + 0xc4) < 0x1c) {
        free((void *)plVar9[(long)(int)*(uint *)((long)plVar9 + 0xc4) + 0x19]);
        plVar9[(long)*(int *)((long)plVar9 + 0xc4) + 0x19] = 0;
      }
      if (*(uint *)(plVar9 + 0x18) < 0x1c) {
        free((void *)plVar9[(long)(int)*(uint *)(plVar9 + 0x18) + 0x19]);
        plVar9[(long)(int)plVar9[0x18] + 0x19] = 0;
      }
      lVar16 = *plVar9;
      lVar24 = plVar9[1];
      uVar14 = FUN_00471118(lVar16,lVar24 + -1);
      pcVar21 = "";
      if (iVar12 < 0) {
        pcVar21 = " [New file]";
      }
      pcVar2 = "";
      if ((int)plVar9[4] != 0) {
        pcVar2 = " [Readonly]";
      }
      FUN_00470a5c("\'%s\'%s%s %dL, %dC",plVar9[0xc],pcVar21,pcVar2,uVar14,(int)lVar24 - (int)lVar16
                  );
      goto LAB_0047369c;
    }
    pcVar21 = "No current filename";
  }
  else {
    iVar13 = strncmp((char *)__s,"file",sVar19);
    if (iVar13 != 0) {
      iVar11 = strncmp((char *)__s,"features",sVar19);
      if (iVar11 == 0) {
        FUN_004714c0();
        FUN_00471434();
        iVar12 = puts(
                     "These features are available:\n\tPattern searches with / and ?\n\tLast command repeat with .\n\tLine marking with \'x\n\tNamed buffers with \"x\n\tSome colon mode commands with :\n\tSettable options with \":set\"\n\tSignal catching- ^C\n\tJob suspend and resume with ^Z\n\tAdapt to window re-sizes"
                     );
        goto LAB_0047365c;
      }
      iVar11 = strncmp((char *)__s,"list",sVar19);
      if (iVar11 == 0) {
        if (iVar12 < 0) {
          lVar16 = plVar9[2];
          pbVar18 = (byte *)FUN_00470e2c(lVar16);
          pbVar26 = (byte *)FUN_00470f60(lVar16);
        }
        FUN_004714c0();
        uVar15 = puts("\r");
        uVar20 = (ulong)uVar15;
        for (; pbVar18 <= pbVar26; pbVar18 = pbVar18 + 1) {
          bVar8 = *pbVar18;
          uVar15 = (uint)bVar8;
          if ((char)bVar8 < '\0') {
            if (bVar8 != 0x9b) goto LAB_004739a8;
            bVar1 = true;
            uVar15 = 0x2e;
            FUN_00471450(&DAT_004ab28e);
LAB_00473948:
            if ((uVar15 == 0x7f || uVar15 < 0x1f) || uVar15 == 0x1f) {
              putchar_unlocked(0x5e);
              bVar10 = uVar15 == 0x7f;
              uVar15 = uVar15 + 0x40 & 0xff;
              if (bVar10) {
                uVar15 = 0x3f;
              }
            }
          }
          else {
            if (bVar8 != 10) {
LAB_004739a8:
              bVar1 = false;
              goto LAB_00473948;
            }
            bVar1 = false;
            FUN_00471450(&DAT_004aaf02);
          }
          uVar15 = putchar_unlocked(uVar15);
          uVar20 = (ulong)uVar15;
          if (bVar1) {
            uVar20 = FUN_00471450(&DAT_0049d447);
          }
        }
        goto LAB_00473660;
      }
      iVar11 = strncmp((char *)__s,"quit",sVar19);
      if (((iVar11 == 0) || (iVar11 = strncmp((char *)__s,"next",sVar19), iVar11 == 0)) ||
         (iVar11 = strncmp((char *)__s,"prev",sVar19), iVar11 == 0)) {
        if (bVar1) {
          if (bVar8 == 0x71) {
            optind = *(int *)((long)plVar9 + 0x34);
          }
        }
        else {
          if (*(int *)((long)plVar9 + 0x2c) != 0) {
LAB_0047374c:
            pcVar21 = "No write since last change (:%s! overrides)";
            goto LAB_00473758;
          }
          iVar12 = (*(int *)((long)plVar9 + 0x34) - optind) + -1;
          if (bVar8 == 0x71) {
            if (0 < iVar12) {
              FUN_0047088c("%d more file(s) to edit");
              goto LAB_0047369c;
            }
          }
          else if (bVar8 == 0x6e) {
            if (iVar12 < 1) {
              pcVar21 = "No more files to edit";
              goto LAB_00473780;
            }
          }
          else if (bVar8 == 0x70) {
            if (optind < 1) {
              pcVar21 = "No previous files to edit";
              goto LAB_00473780;
            }
            optind = optind + -2;
          }
        }
      }
      else {
        iVar11 = strncmp((char *)__s,"read",sVar19);
        if (iVar11 == 0) {
          if (local_80[0] == 0) {
            pcVar21 = "No filename given";
            goto LAB_00473780;
          }
          if (iVar12 < 0) {
            pbVar18 = (byte *)FUN_00470e2c(plVar9[2]);
LAB_00473adc:
            pbVar18 = (byte *)FUN_00470fa8(pbVar18);
            if (pbVar18 == (byte *)plVar9[1] + -1) {
              pbVar18 = (byte *)plVar9[1];
            }
          }
          else if (iVar12 != 0) goto LAB_00473adc;
          lVar16 = *plVar9;
          iVar12 = FUN_0047163c(__dest,pbVar18,0);
          pbVar18 = pbVar18 + (*plVar9 - lVar16);
          if (-1 < iVar12) {
            uVar14 = FUN_00471118(pbVar18,pbVar18 + (long)iVar12 + -1);
            pcVar21 = "";
            if ((int)plVar9[4] != 0) {
              pcVar21 = " [Readonly]";
            }
            FUN_00470a5c("\'%s\'%s %dL, %dC",__dest,pcVar21,uVar14,iVar12);
            if ((iVar12 != 0) && (pbVar18 <= (byte *)plVar9[2])) {
              plVar9[2] = (long)((byte *)plVar9[2] + iVar12);
            }
          }
          goto LAB_0047369c;
        }
        iVar11 = strncmp((char *)__s,"rewind",sVar19);
        if (iVar11 != 0) {
          iVar11 = strncmp((char *)__s,"set",sVar19);
          if (iVar11 == 0) {
            if ((local_80[0] == 0) || (iVar12 = strcasecmp((char *)__dest,"all"), iVar12 == 0)) {
              uVar15 = *(uint *)((long)plVar9 + 0x1c);
              puVar3 = &DAT_0049b8b2;
              if ((uVar15 & 1) != 0) {
                puVar3 = &DAT_004abdba;
              }
              puVar4 = &DAT_0049b8b2;
              if ((uVar15 & 8) != 0) {
                puVar4 = &DAT_004abdba;
              }
              puVar5 = &DAT_0049b8b2;
              if ((uVar15 & 4) != 0) {
                puVar5 = &DAT_004abdba;
              }
              puVar6 = &DAT_0049b8b2;
              if ((uVar15 & 2) != 0) {
                puVar6 = &DAT_004abdba;
              }
              FUN_0047088c("%sautoindent %sflash %signorecase %sshowmatch tabstop=%u",puVar3,puVar4,
                           puVar5,puVar6,*(undefined4 *)((long)plVar9 + 0x7c));
            }
            else {
              local_118 = 0;
              while (*__dest != 0) {
                iVar12 = strncmp((char *)__dest,"no",2);
                if (iVar12 == 0) {
                  local_118 = 2;
                }
                FUN_00470cfc(__dest,"autoindent ",local_118,&DAT_004aafbe,1);
                FUN_00470cfc(__dest,"flash ",local_118,"fl",8);
                FUN_00470cfc(__dest,"ignorecase ",local_118,"ic",4);
                FUN_00470cfc(__dest,"showmatch ",local_118,&DAT_004aafe0,2);
                iVar12 = strncmp((char *)(__dest + local_118),"tabstop=",8);
                if (iVar12 == 0) {
                  local_104 = 0;
                  sscanf((char *)(__dest + (long)local_118 + 8),"%u",&local_104);
                  if (local_104 - 1 < 0x20) {
                    *(uint *)((long)plVar9 + 0x7c) = local_104;
                  }
                }
                FUN_00484f18(__dest);
                __dest = (byte *)FUN_00484ef4();
              }
            }
            goto LAB_0047369c;
          }
          if (bVar8 == 0x73) {
            bVar8 = param_1[1];
            param_1 = param_1 + 2;
            pcVar21 = strchr(param_1,(uint)bVar8);
            if (pcVar21 != (char *)0x0) {
              *pcVar21 = '\0';
              pcVar2 = pcVar21 + 1;
              pcVar22 = strchr(pcVar2,(uint)bVar8);
              if (pcVar22 != (char *)0x0) {
                *pcVar22 = '\0';
                cVar7 = pcVar22[1];
                pcVar23 = (char *)FUN_00470e2c(pbVar18);
                if (local_10c < 0) {
                  pcVar23 = (char *)FUN_00470e2c(plVar9[2]);
                  local_10c = FUN_00471118(*plVar9,pcVar23);
                }
                if (local_108 < 0) {
                  local_108 = local_10c;
                }
                uVar28 = 1;
                for (iVar12 = local_10c; iVar12 <= local_108; iVar12 = iVar12 + 1) {
                  pcVar27 = pcVar23;
                  do {
                    lVar16 = FUN_00471010(pcVar23,param_1,1,0);
                    if (lVar16 == 0) break;
                    FUN_00470600(lVar16,pcVar21 + lVar16 + (-1 - (long)param_1),uVar28);
                    lVar24 = FUN_00470ae8(lVar16,pcVar2,2);
                    pcVar27 = pcVar27 + lVar24;
                    if (cVar7 != 'g') {
                      uVar28 = 2;
                      break;
                    }
                    uVar28 = 2;
                    pcVar23 = pcVar22 + lVar16 + (lVar24 - (long)pcVar2);
                    pcVar25 = (char *)FUN_00470f60(pcVar27);
                  } while (pcVar23 < pcVar25);
                  pcVar23 = (char *)FUN_00470fa8(pcVar27);
                }
                goto LAB_0047369c;
              }
            }
            FUN_00470a5c(":s expression missing delimiters");
            return;
          }
          iVar11 = strncmp((char *)__s,"version",sVar19);
          if (iVar11 == 0) {
            FUN_00470a5c("1.29.3");
            goto LAB_0047369c;
          }
          iVar11 = strncmp((char *)__s,"write",sVar19);
          if ((((iVar11 != 0) && (iVar11 = strncmp((char *)__s,"wq",sVar19), iVar11 != 0)) &&
              (iVar11 = strncmp((char *)__s,"wn",sVar19), iVar11 != 0)) &&
             ((bVar8 != 0x78 || (local_100[1] != 0)))) {
            iVar11 = strncmp((char *)__s,"yank",sVar19);
            if (iVar11 == 0) {
              if (iVar12 < 0) {
                lVar16 = plVar9[2];
                pbVar18 = (byte *)FUN_00470e2c(lVar16);
                pbVar26 = (byte *)FUN_00470f60(lVar16);
              }
              FUN_00470134(pbVar18,pbVar26,(int)plVar9[0x18]);
              uVar14 = FUN_00471118(pbVar18,pbVar26);
              strlen((char *)plVar9[(long)(int)plVar9[0x18] + 0x19]);
              FUN_004700f0();
              FUN_00470a5c("Yank %d lines (%d chars) into [%c]",uVar14);
            }
            else {
              FUN_00470948(__s);
            }
            goto LAB_0047369c;
          }
          __s = pbVar29;
          if (local_80[0] != 0) {
            __s = __dest;
          }
          if (((int)plVar9[4] == 0) || (bVar1)) {
            if ((*(int *)((long)plVar9 + 0x2c) == 0) && (bVar8 == 0x78)) {
              iVar12 = 0;
              iVar11 = 0;
            }
            else {
              iVar12 = ((int)pbVar26 - (int)pbVar18) + 1;
              iVar11 = FUN_00470d9c(__s,pbVar18,pbVar26);
              if (iVar11 < 0) {
                if (iVar11 != -1) goto LAB_0047369c;
                pcVar21 = "\'%s\' %m";
                goto LAB_00473758;
              }
            }
            uVar14 = FUN_00471118(pbVar18,pbVar18 + (long)iVar11 + -1);
            FUN_00470a5c("\'%s\' %dL, %dC",__s,uVar14,iVar11);
            plVar9 = DAT_004be038;
            if (iVar11 == iVar12) {
              if (((byte *)*DAT_004be038 == pbVar18) &&
                 ((byte *)DAT_004be038[1] == pbVar18 + iVar11)) {
                *(undefined8 *)((long)DAT_004be038 + 0x2c) = 0xffffffff00000000;
              }
              if (((local_100[0] == 0x78) || ((local_100[1] & 0xdf) == 0x51)) ||
                 ((local_100[1] & 0xdf) == 0x4e)) {
                *(undefined4 *)((long)plVar9 + 0x24) = 0;
              }
            }
          }
          else {
            pcVar21 = "\'%s\' is read only";
LAB_00473758:
            FUN_0047088c(pcVar21,__s);
          }
          goto LAB_0047369c;
        }
        if ((*(int *)((long)plVar9 + 0x2c) != 0) && (!bVar1)) goto LAB_0047374c;
        optind = -1;
      }
      *(undefined4 *)((long)plVar9 + 0x24) = 0;
      goto LAB_0047369c;
    }
    if ((iVar12 == -1) && (iVar11 == -1)) {
      if (local_80[0] == 0) {
        *(undefined4 *)(plVar9 + 0xb) = 0;
      }
      else {
        free((void *)plVar9[0xc]);
        lVar16 = FUN_00408bb4(__dest);
        plVar9[0xc] = lVar16;
      }
      goto LAB_0047369c;
    }
    pcVar21 = "No address allowed on this command";
  }
LAB_00473780:
  FUN_0047088c(pcVar21);
LAB_0047369c:
  plVar9 = DAT_004be038;
  lVar16 = FUN_004730e4(DAT_004be038[2]);
  plVar9[2] = lVar16;
  return;
}

