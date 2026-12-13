// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0034a4b0
// address: 0x34a4b0
// body: available
// range: 0x34a4b0-0x34ade7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034a4b0(byte *param_1,long *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  byte *pbVar12;
  char **ppcVar13;
  byte *__s;
  byte *pbVar14;
  char local_49;
  long local_48;
  long local_40;
  char *local_38;
  char acStack_30 [48];
  
  if (param_1 == (byte *)0x0) {
    return 3;
  }
  sVar7 = strlen((char *)param_1);
  if (8000000 < sVar7) {
    return 3;
  }
  lVar9 = sVar7 + 1;
  pbVar8 = (byte *)(*(code *)PTR_malloc_004f1830)(lVar9 * 2);
  param_2[10] = (long)pbVar8;
  if (pbVar8 == (byte *)0x0) {
    return 7;
  }
  pcVar10 = acStack_30;
  pbVar8[lVar9] = 0;
  __s = pbVar8 + lVar9;
  cVar3 = FUN_0034a3b0(param_1,pcVar10,0x29);
  pbVar12 = pbVar8;
  if (cVar3 == '\0') {
    *pbVar8 = 0;
    if ((param_3 & 0x204) == 0) {
      return 3;
    }
    pcVar10 = "https";
    if ((param_3 & 4) == 0) {
      pcVar10 = (char *)0x0;
    }
LAB_0034a560:
    bVar4 = *param_1;
    pbVar14 = param_1;
    if ((bVar4 == 0) || ((bVar4 & 0xef) == 0x2f || bVar4 == 0x23)) {
LAB_0034a5a0:
      if ((param_3 >> 10 & 1) == 0) {
        return 3;
      }
    }
    else {
      do {
        pbVar14 = pbVar14 + 1;
        bVar4 = *pbVar14;
        if (bVar4 == 0) break;
      } while ((bVar4 & 0xef) != 0x2f && bVar4 != 0x23);
      sVar7 = (long)pbVar14 - (long)param_1;
      if (sVar7 == 0) goto LAB_0034a5a0;
      memcpy(__s,param_1,sVar7);
      __s[sVar7] = 0;
    }
    if ((param_3 & 0x200) != 0 && pcVar10 == (char *)0x0) {
      iVar5 = thunk_FUN_00344888(&LAB_0042c848,__s,4);
      pcVar10 = "ftp";
      if (iVar5 == 0) {
        iVar5 = thunk_FUN_00344888("dict.",__s,5);
        pcVar10 = "dict";
        if (iVar5 == 0) {
          iVar5 = thunk_FUN_00344888("ldap.",__s,5);
          pcVar10 = "ldap";
          if (iVar5 == 0) {
            iVar5 = thunk_FUN_00344888("imap.",__s,5);
            if (iVar5 == 0) {
              iVar5 = thunk_FUN_00344888("smtp.",__s,5);
              if (iVar5 == 0) {
                iVar5 = thunk_FUN_00344888("pop3.",__s,5);
                pcVar10 = "http";
                if (iVar5 != 0) {
                  pcVar10 = "pop3";
                }
              }
              else {
                pcVar10 = "smtp";
              }
            }
            else {
              pcVar10 = "imap";
            }
          }
        }
      }
    }
    sVar7 = strlen((char *)pbVar14);
    memcpy(pbVar8,pbVar14,sVar7);
    pbVar8[sVar7] = 0;
    lVar9 = (*(code *)PTR_strdup_004f1848)(pcVar10);
    *param_2 = lVar9;
    if (lVar9 != 0) goto LAB_0034a5ec;
LAB_0034a848:
    iVar5 = 7;
  }
  else {
    sVar7 = strlen(pcVar10);
    iVar5 = FUN_003447b8(pcVar10,&LAB_00427ba8);
    if (iVar5 == 0) {
      *pbVar8 = 0;
      pbVar14 = param_1 + sVar7 + 1;
      if (pbVar14 == (byte *)0x0) {
        return 3;
      }
      if (param_1[sVar7 + 1] != 0x2f) {
        return 3;
      }
      param_1 = pbVar14;
      while( true ) {
        param_1 = param_1 + 1;
        if ((param_1 == (byte *)0x0) || (*param_1 != 0x2f)) break;
        if (param_1 == pbVar14 + 4) {
          return 3;
        }
      }
      if (2 < ((int)param_1 - (int)pbVar14) - 1U) {
        return 3;
      }
      lVar9 = FUN_0033e598(pcVar10);
      if ((lVar9 == 0) && ((param_3 >> 3 & 1) == 0)) {
        return 5;
      }
      iVar5 = FUN_0034a130(pcVar10);
      if (iVar5 != 0) {
        return 3;
      }
      goto LAB_0034a560;
    }
    strcpy((char *)pbVar8,(char *)(param_1 + 5));
    lVar9 = (*(code *)PTR_strdup_004f1848)(&LAB_00427ba8);
    *param_2 = lVar9;
    if (lVar9 == 0) {
      return 7;
    }
    bVar4 = *pbVar8 & 0xdf;
    if (*pbVar8 != 0x2f) goto LAB_0034a6a0;
    bVar4 = pbVar8[1];
    if (bVar4 == 0x2f) {
      pbVar12 = pbVar8 + 2;
      if (pbVar8[2] == 0x2f) {
        bVar4 = pbVar8[3];
        goto LAB_0034a9b0;
      }
      bVar4 = pbVar8[2] & 0xdf;
      if (((0x19 < (byte)(bVar4 + 0xbf)) || (!(pbVar8[3] == 0x3a || pbVar8[3] == 0x7c))) ||
         (bVar1 = pbVar8[4], !((bVar1 == 0x2f || bVar1 == 0x5c) || bVar1 == 0))) {
        iVar5 = thunk_FUN_00344888("localhost/",pbVar12,10);
        if ((iVar5 == 0) && (iVar5 = thunk_FUN_00344888("127.0.0.1/",pbVar12,10), iVar5 == 0)) {
          return 3;
        }
        pbVar12 = pbVar8 + 0xb;
        if (pbVar8[0xb] == 0x2f) {
          bVar4 = pbVar8[0xc];
          goto LAB_0034a9b0;
        }
        bVar4 = pbVar8[0xb] & 0xdf;
      }
LAB_0034a6a0:
      if (((byte)(bVar4 + 0xbf) < 0x1a) && (pbVar12[1] == 0x3a || pbVar12[1] == 0x7c)) {
        bVar4 = pbVar12[2];
        goto LAB_0034a6c8;
      }
    }
    else {
LAB_0034a9b0:
      if (((byte)((bVar4 & 0xdf) + 0xbf) < 0x1a) && (pbVar12[2] == 0x3a || pbVar12[2] == 0x7c)) {
        bVar4 = pbVar12[3];
LAB_0034a6c8:
        if ((bVar4 == 0x2f || bVar4 == 0x5c) || bVar4 == 0) {
          return 3;
        }
      }
    }
    __s = (byte *)0x0;
    lVar9 = *param_2;
LAB_0034a5ec:
    lVar9 = FUN_0033e598(lVar9);
    iVar5 = FUN_0034a130(pbVar12);
    if (iVar5 != 0) {
      return 3;
    }
    if (((param_3 >> 7 & 1) == 0) || (*pbVar12 == 0)) {
      bVar2 = false;
    }
    else {
      sVar7 = strlen((char *)pbVar12);
      pbVar8 = (byte *)(*(code *)PTR_malloc_004f1830)(sVar7 * 3);
      if (pbVar8 == (byte *)0x0) goto LAB_0034a848;
      bVar2 = true;
      FUN_0034a028(pbVar8,pbVar12,1);
      param_2[0xb] = (long)pbVar8;
      pbVar12 = pbVar8;
    }
    pcVar10 = strchr((char *)pbVar12,0x23);
    if ((pcVar10 != (char *)0x0) && (*pcVar10 = '\0', pcVar10[1] != '\0')) {
      lVar11 = (*(code *)PTR_strdup_004f1848)();
      param_2[9] = lVar11;
      if (lVar11 == 0) goto LAB_0034a848;
    }
    pcVar10 = strchr((char *)pbVar12,0x3f);
    if (pcVar10 != (char *)0x0) {
      *pcVar10 = '\0';
      lVar11 = (*(code *)PTR_strdup_004f1848)(pcVar10 + 1);
      param_2[8] = lVar11;
      if (lVar11 == 0) goto LAB_0034a848;
    }
    if (*pbVar12 != 0) {
      if ((param_3 >> 4 & 1) == 0) {
        pbVar8 = (byte *)FUN_0034c5e0(pbVar12);
        if (pbVar8 == (byte *)0x0) goto LAB_0034a848;
        iVar5 = strcmp((char *)pbVar8,(char *)pbVar12);
        if (iVar5 == 0) {
          (*(code *)PTR_free_004f1838)(pbVar8);
          goto LAB_0034a9f0;
        }
        if (bVar2) {
          (*(code *)PTR_free_004f1838)(param_2[0xb]);
        }
      }
      else {
LAB_0034a9f0:
        pbVar8 = pbVar12;
        if (!bVar2) {
          lVar11 = (*(code *)PTR_strdup_004f1848)(pbVar12);
          param_2[7] = lVar11;
          if (lVar11 == 0) goto LAB_0034a848;
          param_2[0xb] = 0;
          goto LAB_0034a904;
        }
      }
      param_2[7] = (long)pbVar8;
      param_2[0xb] = 0;
    }
LAB_0034a904:
    if (__s != (byte *)0x0) {
      iVar5 = FUN_0034a130(__s);
      if (iVar5 != 0) {
        return 3;
      }
      local_48 = 0;
      local_40 = 0;
      local_38 = (char *)0x0;
      pcVar10 = strchr((char *)__s,0x40);
      if (pcVar10 == (char *)0x0) {
        (*(code *)PTR_free_004f1838)();
        (*(code *)PTR_free_004f1838)(local_40);
        (*(code *)PTR_free_004f1838)(local_38);
        pbVar8 = __s;
      }
      else {
        pbVar8 = (byte *)(pcVar10 + 1);
        ppcVar13 = (char **)0x0;
        if ((lVar9 != 0) && (ppcVar13 = &local_38, (*(uint *)(lVar9 + 0x84) & 0x400) == 0)) {
          ppcVar13 = (char **)0x0;
        }
        iVar5 = FUN_0033e848(__s,(long)pcVar10 - (long)__s,&local_48,&local_40,ppcVar13);
        if (iVar5 != 0) {
          iVar5 = 3;
LAB_0034ac94:
          (*(code *)PTR_free_004f1838)(local_48);
          (*(code *)PTR_free_004f1838)(local_40);
          (*(code *)PTR_free_004f1838)(local_38);
          return iVar5;
        }
        if (local_48 != 0) {
          if ((param_3 >> 5 & 1) != 0) {
            iVar5 = 8;
            goto LAB_0034ac94;
          }
          param_2[1] = local_48;
        }
        if (local_40 != 0) {
          param_2[2] = local_40;
        }
        if (local_38 != (char *)0x0) {
          param_2[3] = (long)local_38;
        }
      }
      iVar5 = __isoc99_sscanf(pbVar8,"[%*45[0123456789abcdefABCDEF:.]%c%n",&local_49,&local_48);
      if (iVar5 == 1) {
        iVar5 = (int)local_48;
        lVar9 = (long)(int)local_48;
        if (local_49 != ']') {
          if (((local_49 != '%') ||
              (iVar6 = __isoc99_sscanf(pbVar8 + (int)local_48,"%*[^]]%c%n",&local_49,&local_48),
              iVar6 != 1)) || (local_49 != ']')) {
            return 3;
          }
          lVar9 = (long)(iVar5 + -1 + (int)local_48) + 1;
        }
        pbVar12 = pbVar8 + lVar9;
        if ((pbVar12 != (byte *)0x0) && (*pbVar12 != 0)) {
          if (*pbVar12 != 0x3a) {
            return 3;
          }
          goto LAB_0034ab00;
        }
      }
      else {
        pbVar12 = (byte *)strchr((char *)pbVar8,0x3a);
        if (pbVar12 != (byte *)0x0) {
LAB_0034ab00:
          if (pbVar12[1] == 0) {
            *pbVar12 = 0;
          }
          else {
            iVar5 = FUN_003313b0();
            if (((iVar5 == 0) ||
                (lVar9 = strtol((char *)(pbVar12 + 1),&local_38,10), 0xfffe < lVar9 - 1U)) ||
               (*local_38 != '\0')) {
              return 4;
            }
            *pbVar12 = 0;
            *local_38 = '\0';
            FUN_00320010(&local_40,7,"%ld",lVar9);
            param_2[0xc] = lVar9;
            lVar9 = (*(code *)PTR_strdup_004f1848)(&local_40);
            param_2[6] = lVar9;
            if (lVar9 == 0) goto LAB_0034a848;
          }
        }
      }
      if (((*pbVar8 != 0) || ((param_3 >> 10 & 1) == 0)) &&
         (iVar5 = FUN_0034a180(param_2 + 5,pbVar8), iVar5 != 0)) {
        return iVar5;
      }
      lVar9 = (*(code *)PTR_strdup_004f1848)(pbVar8);
      param_2[4] = lVar9;
      if (lVar9 == 0) goto LAB_0034a848;
    }
    (*(code *)PTR_free_004f1838)(param_2[10]);
    param_2[10] = 0;
    (*(code *)PTR_free_004f1838)(param_2[0xb]);
    param_2[0xb] = 0;
    iVar5 = 0;
  }
  return iVar5;
}

