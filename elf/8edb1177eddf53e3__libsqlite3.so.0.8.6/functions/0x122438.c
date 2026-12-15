// 功能：功能未能确认；可见对 memcpy、memcmp 的调用。
// rea decompile_all
// name: FUN_00122438
// address: 0x122438
// body: available
// range: 0x122438-0x123287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122438(undefined8 *param_1,ulong param_2,void *param_3,ulong param_4,ulong param_5,
                 ulong param_6)

{
  char *pcVar1;
  void *__s2;
  uint uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined2 *puVar9;
  long lVar10;
  void *pvVar11;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar12;
  uint extraout_w8;
  uint extraout_w10;
  uint extraout_w10_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  uint uVar13;
  void *__dest;
  size_t __n;
  long lVar14;
  
  iVar7 = (int)param_4;
  if (0x3d < iVar7 - 3U) {
    UNRECOVERED_JUMPTABLE = (code *)param_1[1];
    goto LAB_0012302c;
  }
  __dest = (void *)param_1[2];
  __n = (size_t)iVar7;
  param_4 = param_4 & 0xffffffff;
  param_5 = param_5 & 0xffffffff;
  param_6 = param_6 & 0xffffffff;
  memcpy(__dest,param_3,__n);
  if (*(char *)((long)__dest + (__n - 1)) == 's') {
    cVar3 = *(char *)((long)__dest + (__n - 2));
    if (cVar3 == 'e') {
      if (iVar7 < 5) {
        if (iVar7 == 3) goto LAB_0012255c;
LAB_00122550:
        if (*(char *)((long)__dest + (__n - 3)) != 'i') goto LAB_0012255c;
      }
      else if ((*(char *)((long)__dest + (__n - 4)) != 's') ||
              (*(char *)((long)__dest + (__n - 3)) != 's')) goto LAB_00122550;
      param_4 = (ulong)(iVar7 - 2);
    }
    else {
      if (cVar3 == 's') goto LAB_001224d0;
LAB_0012255c:
      param_4 = (ulong)(iVar7 - 1);
    }
  }
LAB_001224d0:
  iVar7 = (int)param_4;
  lVar10 = (long)iVar7;
  cVar3 = *(char *)((long)__dest + lVar10 + -2);
  if (cVar3 == 'e') {
    if (iVar7 < 4) {
      if (iVar7 != 3) goto LAB_001224f0;
LAB_001225c0:
      iVar6 = memcmp("ed",(void *)((long)__dest + lVar10 + -2),2);
      if (iVar6 == 0) {
        uVar13 = iVar7 - 2;
        goto LAB_001225dc;
      }
    }
    else {
      iVar6 = memcmp(&DAT_001b1339,(void *)((long)__dest + lVar10 + -3),3);
      if (iVar6 != 0) goto LAB_001225c0;
      iVar6 = FUN_00120d44(__dest,iVar7 + -3);
      if (iVar6 == 0) goto LAB_001224f0;
      *(undefined2 *)((long)__dest + lVar10 + -3) = 0x6565;
LAB_001225b4:
      param_4 = (ulong)(iVar7 - 1);
    }
  }
  else if (((cVar3 == 'n') && (3 < iVar7)) &&
          (iVar6 = memcmp("ing",(void *)((long)__dest + lVar10 + -3),3), iVar6 == 0)) {
    uVar13 = iVar7 - 3;
LAB_001225dc:
    uVar12 = (ulong)uVar13;
    iVar7 = FUN_00120ddc(__dest,uVar12);
    if (iVar7 != 0) {
      iVar7 = (int)uVar12;
      lVar14 = (long)iVar7;
      param_4 = uVar12 & 0xffffffff;
      lVar10 = lVar14 + -2;
      pvVar11 = (void *)((long)__dest + lVar10);
      bVar5 = *(byte *)((long)__dest + lVar10);
      if (bVar5 == 0x62) {
        if ((iVar7 < 3) || (iVar6 = memcmp(&DAT_001b33b1,pvVar11,2), iVar6 != 0)) goto LAB_001226dc;
        pcVar8 = "ble";
      }
      else if (bVar5 == 0x69) {
        if ((iVar7 < 3) || (iVar6 = memcmp(&DAT_001b133d,pvVar11,2), iVar6 != 0)) goto LAB_001226dc;
        pcVar8 = "ize";
      }
      else {
        if (((bVar5 != 0x61) || (iVar7 < 3)) || (iVar6 = memcmp("at",pvVar11,2), iVar6 != 0)) {
LAB_001226dc:
          bVar4 = *(byte *)((long)__dest + lVar14 + -1);
          uVar13 = (uint)bVar4;
          iVar6 = FUN_00120c94(bVar4,0);
          if (((iVar6 == 0) &&
              ((uVar2 = uVar13 - 0x6c & 0xff, 0xe < uVar2 ||
               ((0x4081UL >> ((ulong)uVar2 & 0x3f) & 1) == 0)))) && (uVar13 == bVar5))
          goto LAB_001225b4;
          iVar6 = FUN_00120da0(__dest,uVar12 & 0xffffffff);
          if ((iVar6 != 0) && (iVar6 = FUN_00120e34(__dest,uVar12 & 0xffffffff), iVar6 != 0)) {
            param_4 = (ulong)(iVar7 + 1);
            *(undefined1 *)((long)__dest + lVar14) = 0x65;
          }
          goto LAB_001224f0;
        }
        pcVar8 = "ate";
      }
      param_4 = (ulong)(iVar7 + 1);
      *(undefined2 *)((long)__dest + lVar10) = *(undefined2 *)pcVar8;
      *(char *)((long)pvVar11 + 2) = pcVar8[2];
    }
  }
LAB_001224f0:
  iVar7 = (int)param_4;
  lVar14 = (long)iVar7;
  lVar10 = lVar14 + -1;
  if ((*(char *)((long)__dest + lVar10) == 'y') &&
     (iVar6 = FUN_00120ddc(__dest,iVar7 + -1), iVar6 != 0)) {
    *(undefined1 *)((long)__dest + lVar10) = 0x69;
  }
  switch(*(undefined1 *)((long)__dest + lVar14 + -2)) {
  case 0x61:
    if (iVar7 < 8) {
      if (iVar7 == 7) goto LAB_001227a4;
    }
    else {
      pvVar11 = (void *)((long)__dest + lVar14 + -7);
      iVar6 = memcmp("ational",pvVar11,7);
      if (iVar6 == 0) {
        iVar6 = FUN_00120d44(__dest,iVar7 + -7);
        if (iVar6 == 0) break;
        pcVar8 = "icate";
LAB_00122788:
        pcVar8 = pcVar8 + 2;
        *(undefined2 *)((long)__dest + lVar14 + -7) = *(undefined2 *)pcVar8;
LAB_00122790:
        param_4 = (ulong)(iVar7 - 4);
        *(char *)((long)pvVar11 + 2) = pcVar8[2];
      }
      else {
LAB_001227a4:
        iVar6 = memcmp("tional",(void *)((long)__dest + lVar14 + -6),6);
        if ((iVar6 == 0) && (iVar6 = FUN_00120d44(__dest,iVar7 + -6), iVar6 != 0)) {
          builtin_strncpy((char *)((long)__dest + lVar14 + -6),"tion",4);
          goto LAB_001227e0;
        }
      }
    }
    break;
  case 99:
    if (4 < iVar7) {
      pvVar11 = (void *)((long)__dest + lVar14 + -4);
      iVar6 = memcmp(&DAT_001b1348,pvVar11,4);
      if (iVar6 == 0) {
        iVar7 = FUN_00120d44(__dest,iVar7 + -4);
        if (iVar7 != 0) {
          pcVar8 = "Sequence";
LAB_00122828:
          *(undefined4 *)((long)__dest + lVar14 + -4) = *(undefined4 *)(pcVar8 + 4);
        }
      }
      else {
        iVar6 = memcmp(&DAT_001b134d,pvVar11,4);
        if ((iVar6 == 0) && (iVar7 = FUN_00120d44(__dest,iVar7 + -4), iVar7 != 0)) {
          pcVar8 = "instance";
          goto LAB_00122828;
        }
      }
    }
    break;
  case 0x65:
    if (4 < iVar7) {
      pvVar11 = (void *)((long)__dest + lVar14 + -4);
      iVar6 = memcmp("izer",pvVar11,4);
      if ((iVar6 == 0) && (iVar6 = FUN_00120d44(__dest,iVar7 + -4), iVar6 != 0)) {
        pcVar8 = "ize";
LAB_00122900:
        param_4 = (ulong)(iVar7 - 1);
        *(undefined2 *)((long)__dest + lVar14 + -4) = *(undefined2 *)pcVar8;
        *(char *)((long)pvVar11 + 2) = pcVar8[2];
      }
    }
    break;
  case 0x67:
    if (4 < iVar7) {
      pvVar11 = (void *)((long)__dest + lVar14 + -4);
      iVar6 = memcmp(&DAT_001b1352,pvVar11,4);
      if ((iVar6 == 0) && (iVar6 = FUN_00120d44(__dest,iVar7 + -4), iVar6 != 0)) {
        pcVar8 = "log";
        goto LAB_00122900;
      }
    }
    break;
  case 0x6c:
    if (3 < iVar7) {
      lVar10 = lVar14 + -3;
      pvVar11 = (void *)((long)__dest + lVar10);
      iVar6 = memcmp(&DAT_001b1357,pvVar11,3);
      if (iVar6 == 0) {
        iVar7 = FUN_00120d44(__dest,iVar7 + -3);
        if (iVar7 != 0) {
          ((char *)((long)__dest + lVar10))[0] = 'b';
          ((char *)((long)__dest + lVar10))[1] = 'l';
          *(char *)((long)pvVar11 + 2) = 'e';
        }
      }
      else {
        if (iVar7 != 4) {
          iVar6 = memcmp(&DAT_001b135b,(void *)((long)__dest + lVar14 + -4),4);
          if (iVar6 == 0) {
            iVar6 = FUN_00120d44(__dest,iVar7 + -4);
            if (iVar6 == 0) break;
            *(undefined2 *)((long)__dest + lVar14 + -4) = 0x6c61;
            goto LAB_001227e0;
          }
          if (iVar7 != 5) {
            __s2 = (void *)((long)__dest + lVar14 + -5);
            iVar6 = memcmp("entli",__s2,5);
            if (iVar6 == 0) {
              iVar6 = FUN_00120d44(__dest,iVar7 + -5);
              if (iVar6 != 0) {
                pcVar8 = (char *)((long)__dest + lVar14 + -5);
                pcVar8[0] = 'e';
                pcVar8[1] = 'n';
                *(char *)((long)__s2 + 2) = 't';
                goto LAB_001227e0;
              }
              break;
            }
          }
        }
        iVar6 = memcmp(&DAT_001b1366,pvVar11,3);
        if (iVar6 == 0) {
          iVar6 = FUN_00120d44(__dest,iVar7 + -3);
          if (iVar6 != 0) {
            *(undefined1 *)((long)__dest + lVar10) = 0x65;
            goto LAB_001227e0;
          }
        }
        else if (5 < iVar7) {
          pvVar11 = (void *)((long)__dest + lVar14 + -5);
          iVar6 = memcmp("ousli",pvVar11,5);
          if ((iVar6 == 0) && (iVar6 = FUN_00120d44(__dest,iVar7 + -5), iVar6 != 0)) {
            pcVar8 = "ous";
            pcVar1 = (char *)((long)__dest + lVar14 + -5);
            pcVar1[0] = 'o';
            pcVar1[1] = 'u';
            goto LAB_00122acc;
          }
        }
      }
    }
    break;
  case 0x6f:
    if (iVar7 < 8) {
      if (5 < iVar7) goto LAB_00122b24;
      if (iVar7 != 5) break;
LAB_00122b6c:
      pvVar11 = (void *)((long)__dest + lVar14 + -4);
      iVar6 = memcmp("ator",pvVar11,4);
      if ((iVar6 == 0) && (iVar6 = FUN_00120d44(__dest,iVar7 + -4), iVar6 != 0)) {
        pcVar8 = "ate";
        goto LAB_00122900;
      }
    }
    else {
      pvVar11 = (void *)((long)__dest + lVar14 + -7);
      iVar6 = memcmp("ization",pvVar11,7);
      if (iVar6 == 0) {
        iVar6 = FUN_00120d44(__dest,iVar7 + -7);
        if (iVar6 != 0) {
          pcVar8 = "alize";
          goto LAB_00122788;
        }
      }
      else {
LAB_00122b24:
        pvVar11 = (void *)((long)__dest + lVar14 + -5);
        iVar6 = memcmp("ation",pvVar11,5);
        if (iVar6 != 0) goto LAB_00122b6c;
        iVar6 = FUN_00120d44(__dest,iVar7 + -5);
        if (iVar6 == 0) break;
        pcVar8 = "ate";
LAB_00122b5c:
        *(undefined2 *)((long)__dest + lVar14 + -5) = *(undefined2 *)pcVar8;
LAB_00122acc:
        *(char *)((long)pvVar11 + 2) = pcVar8[2];
LAB_001227e0:
        param_4 = (ulong)(iVar7 - 2);
      }
    }
    break;
  case 0x73:
    if (5 < iVar7) {
      iVar6 = memcmp("alism",(void *)((long)__dest + lVar14 + -5),5);
      if (iVar6 == 0) {
        iVar6 = FUN_00120d44(__dest,iVar7 + -5);
        if (iVar6 != 0) {
          *(undefined2 *)((long)__dest + lVar14 + -5) = 0x6c61;
          goto LAB_00122bec;
        }
      }
      else if (7 < iVar7) {
        pvVar11 = (void *)((long)__dest + lVar14 + -7);
        iVar6 = memcmp("iveness",pvVar11,7);
        if (iVar6 == 0) {
          iVar6 = FUN_00120d44(__dest,iVar7 + -7);
          if (iVar6 != 0) {
            pcVar8 = "ive";
            goto LAB_00122c34;
          }
        }
        else {
          iVar6 = memcmp("fulness",pvVar11,7);
          if (iVar6 == 0) {
            iVar6 = FUN_00120d44(__dest,iVar7 + -7);
            if (iVar6 != 0) {
              pcVar8 = "ful";
LAB_00122c34:
              *(undefined2 *)((long)__dest + lVar14 + -7) = *(undefined2 *)pcVar8;
              goto LAB_00122790;
            }
          }
          else {
            iVar6 = memcmp("ousness",pvVar11,7);
            if ((iVar6 == 0) && (iVar6 = FUN_00120d44(__dest,iVar7 + -7), iVar6 != 0)) {
              pcVar8 = "ous";
              goto LAB_00122c34;
            }
          }
        }
      }
    }
    break;
  case 0x74:
    if (5 < iVar7) {
      pvVar11 = (void *)((long)__dest + lVar14 + -5);
      iVar6 = memcmp("aliti",pvVar11,5);
      if (iVar6 == 0) {
        iVar6 = FUN_00120d44(__dest,iVar7 + -5);
        if (iVar6 != 0) {
          *(undefined2 *)((long)__dest + lVar14 + -5) = 0x6c61;
LAB_00122bec:
          param_4 = (ulong)(iVar7 - 3);
        }
      }
      else {
        iVar6 = memcmp("iviti",pvVar11,5);
        if (iVar6 == 0) {
          iVar6 = FUN_00120d44(__dest,iVar7 + -5);
          if (iVar6 != 0) {
            pcVar8 = "ive";
            goto LAB_00122b5c;
          }
        }
        else if (iVar7 != 6) {
          pvVar11 = (void *)((long)__dest + lVar14 + -6);
          iVar6 = memcmp("biliti",pvVar11,6);
          if ((iVar6 == 0) && (iVar6 = FUN_00120d44(__dest,iVar7 + -6), iVar6 != 0)) {
            pcVar8 = (char *)((long)__dest + lVar14 + -6);
            pcVar8[0] = 'b';
            pcVar8[1] = 'l';
            *(char *)((long)pvVar11 + 2) = 'e';
            goto LAB_00122bec;
          }
        }
      }
    }
  }
  uVar13 = (uint)param_4;
  lVar10 = (long)(int)uVar13;
  bVar5 = *(byte *)((long)__dest + lVar10 + -2);
  if (bVar5 == 0x74) {
    if (5 < (int)uVar13) {
      pvVar11 = (void *)((long)__dest + lVar10 + -5);
      iVar7 = memcmp("icate",pvVar11,5);
      if (((iVar7 == 0) || (iVar7 = memcmp("iciti",pvVar11,5), iVar7 == 0)) &&
         (iVar7 = FUN_00120d44(__dest,uVar13 - 5), iVar7 != 0)) {
        puVar9 = &DAT_001b13b2;
LAB_00122e9c:
        param_4 = (ulong)(uVar13 - 3);
        *(undefined2 *)((long)__dest + lVar10 + -5) = *puVar9;
      }
    }
  }
  else if (bVar5 < 0x75) {
    if (bVar5 == 0x61) {
      if (4 < (int)uVar13) {
        iVar7 = memcmp(&DAT_001b13ad,(void *)((long)__dest + lVar10 + -4),4);
        if ((iVar7 == 0) && (iVar7 = FUN_00120d44(__dest,uVar13 - 4), iVar7 != 0)) {
          param_4 = (ulong)(uVar13 - 2);
          *(undefined2 *)((long)__dest + lVar10 + -4) = 0x6369;
        }
      }
    }
    else if (((bVar5 == 0x73) && (4 < (int)uVar13)) &&
            (iVar7 = memcmp("ness",(void *)((long)__dest + lVar10 + -4),4), iVar7 == 0)) {
      iVar7 = uVar13 - 4;
      goto LAB_00122e44;
    }
  }
  else if (bVar5 == 0x76) {
    if ((5 < (int)uVar13) &&
       (iVar7 = memcmp("ative",(void *)((long)__dest + lVar10 + -5),5), iVar7 == 0)) {
      iVar7 = uVar13 - 5;
LAB_00122e44:
      iVar7 = FUN_00120d44(__dest,iVar7);
      if (iVar7 != 0) {
        uVar13 = extraout_w8;
      }
      param_4 = (ulong)uVar13;
    }
  }
  else if (bVar5 < 0x76) {
    if ((3 < (int)uVar13) &&
       (iVar7 = memcmp(&DAT_001b138e,(void *)((long)__dest + lVar10 + -3),3), iVar7 == 0)) {
      iVar7 = uVar13 - 3;
      goto LAB_00122e44;
    }
  }
  else if ((((bVar5 == 0x7a) && (5 < (int)uVar13)) &&
           (iVar7 = memcmp("alize",(void *)((long)__dest + lVar10 + -5),5), iVar7 == 0)) &&
          (iVar7 = FUN_00120d44(__dest,uVar13 - 5), iVar7 != 0)) {
    puVar9 = &DAT_001b13af;
    goto LAB_00122e9c;
  }
  uVar13 = (uint)param_4;
  lVar10 = (long)(int)uVar13;
  switch(*(undefined1 *)((long)__dest + lVar10 + -2)) {
  case 0x61:
    if (2 < (int)uVar13) {
      pcVar8 = "al";
LAB_00122f38:
      iVar7 = memcmp(pcVar8,(void *)((long)__dest + lVar10 + -2),2);
      if (iVar7 == 0) {
        iVar7 = uVar13 - 2;
        goto LAB_00123114;
      }
    }
    break;
  case 99:
    if (4 < (int)uVar13) {
      pvVar11 = (void *)((long)__dest + lVar10 + -4);
      iVar7 = memcmp("ance",pvVar11,4);
      if (iVar7 != 0) {
        pcVar8 = "ence";
LAB_00122f88:
        iVar7 = memcmp(pcVar8,pvVar11,4);
        if (iVar7 != 0) break;
      }
LAB_00122f70:
      iVar7 = uVar13 - 4;
LAB_00123114:
      iVar7 = FUN_00120d64(__dest,iVar7);
      if (iVar7 != 0) {
        uVar13 = extraout_w10_00;
      }
      param_4 = (ulong)uVar13;
    }
    break;
  case 0x65:
    if (2 < (int)uVar13) {
      pcVar8 = "er";
      goto LAB_00122f38;
    }
    break;
  case 0x69:
    if (2 < (int)uVar13) {
      pcVar8 = "ic";
      goto LAB_00122f38;
    }
    break;
  case 0x6c:
    if (4 < (int)uVar13) {
      pvVar11 = (void *)((long)__dest + lVar10 + -4);
      iVar7 = memcmp("able",pvVar11,4);
      if (iVar7 != 0) {
        pcVar8 = "ible";
        goto LAB_00122f88;
      }
      goto LAB_00122f70;
    }
    break;
  case 0x6e:
    if (3 < (int)uVar13) {
      iVar7 = memcmp("ant",(void *)((long)__dest + lVar10 + -3),3);
      if (iVar7 != 0) {
        if ((int)uVar13 < 6) {
          if (uVar13 == 5) goto LAB_00123250;
        }
        else {
          iVar7 = memcmp("ement",(void *)((long)__dest + lVar10 + -5),5);
          if (iVar7 == 0) {
            iVar7 = uVar13 - 5;
            goto LAB_00123114;
          }
LAB_00123250:
          iVar7 = memcmp("ment",(void *)((long)__dest + lVar10 + -4),4);
          if (iVar7 == 0) goto LAB_00122f70;
        }
        pcVar8 = "ent";
        pvVar11 = (void *)((long)__dest + lVar10 + -3);
        goto LAB_0012327c;
      }
LAB_001230e4:
      iVar7 = uVar13 - 3;
      goto LAB_00123114;
    }
    break;
  case 0x6f:
    if (3 < (int)uVar13) {
      iVar7 = memcmp("ion",(void *)((long)__dest + lVar10 + -3),3);
      if (iVar7 != 0) goto LAB_00123174;
      iVar7 = uVar13 - 3;
      if (1 < (byte)(*(char *)((long)__dest + (long)iVar7 + -1) + 0x8dU)) break;
      goto LAB_00123114;
    }
    if (uVar13 == 3) {
LAB_00123174:
      pcVar8 = "ou";
      goto LAB_00122f38;
    }
    break;
  case 0x73:
    if (3 < (int)uVar13) {
      pcVar8 = "ism";
      pvVar11 = (void *)((long)__dest + lVar10 + -3);
LAB_0012327c:
      iVar7 = memcmp(pcVar8,pvVar11,3);
      if (iVar7 == 0) goto LAB_001230e4;
    }
    break;
  case 0x74:
    if (3 < (int)uVar13) {
      pvVar11 = (void *)((long)__dest + lVar10 + -3);
      iVar7 = memcmp("ate",pvVar11,3);
      if (iVar7 == 0) goto LAB_001230e4;
      pcVar8 = "iti";
      goto LAB_0012327c;
    }
    break;
  case 0x75:
    if (3 < (int)uVar13) {
      pcVar8 = "ous";
      pvVar11 = (void *)((long)__dest + lVar10 + -3);
      goto LAB_0012327c;
    }
    break;
  case 0x76:
    if (3 < (int)uVar13) {
      pcVar8 = "ive";
      pvVar11 = (void *)((long)__dest + lVar10 + -3);
      goto LAB_0012327c;
    }
    break;
  case 0x7a:
    if (3 < (int)uVar13) {
      pcVar8 = "ize";
      pvVar11 = (void *)((long)__dest + lVar10 + -3);
      goto LAB_0012327c;
    }
  }
  if (*(char *)((long)__dest + (long)(int)param_4 + -1) == 'e') {
    iVar7 = FUN_00120d64(__dest,(int)param_4 + -1);
    uVar12 = extraout_x10;
    if ((iVar7 != 0) ||
       ((iVar7 = FUN_00120da0(__dest,extraout_x10 & 0xffffffff), iVar7 != 0 &&
        (iVar7 = FUN_00120e34(__dest,extraout_x10_00 & 0xffffffff), uVar12 = extraout_x10_01,
        iVar7 == 0)))) {
      param_4 = uVar12 & 0xffffffff;
      goto LAB_00122fd8;
    }
  }
  else {
LAB_00122fd8:
    uVar13 = (uint)param_4;
    if (((1 < (int)uVar13) && (*(char *)((long)__dest + (long)(int)uVar13 + -1) == 'l')) &&
       (*(char *)((long)__dest + (long)(int)uVar13 + -2) == 'l')) {
      iVar7 = FUN_00120d64(__dest,uVar13 - 1);
      if (iVar7 != 0) {
        uVar13 = extraout_w10;
      }
      param_4 = (ulong)uVar13;
    }
  }
  param_2 = param_2 & 0xffffffff;
  UNRECOVERED_JUMPTABLE = (code *)param_1[1];
  param_3 = __dest;
LAB_0012302c:
                    /* WARNING: Could not recover jumptable at 0x00123048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

