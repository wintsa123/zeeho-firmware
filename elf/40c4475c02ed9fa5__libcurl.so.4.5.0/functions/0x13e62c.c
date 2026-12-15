// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0013e62c
// address: 0x13e62c
// body: available
// range: 0x13e62c-0x13ee2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013e62c(byte *param_1,long *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  byte *pbVar6;
  long lVar7;
  char *pcVar8;
  byte *__s;
  char *pcVar9;
  size_t sVar10;
  char **ppcVar11;
  byte *pbVar12;
  byte *pbVar13;
  char local_21;
  char acStack_20 [8];
  long local_18;
  long local_10;
  char *local_8;
  
  if (param_1 == (byte *)0x0) goto LAB_0013e824;
  sVar5 = strlen((char *)param_1);
  lVar7 = sVar5 + 1;
  pbVar6 = (byte *)(*(code *)PTR_malloc_00161b18)(lVar7 * 2);
  param_2[9] = (long)pbVar6;
  if (pbVar6 == (byte *)0x0) {
LAB_0013eb6c:
    iVar3 = 7;
  }
  else {
    pbVar6[lVar7] = 0;
    pbVar12 = pbVar6 + lVar7;
    pcVar8 = acStack_20;
    cVar2 = FUN_0013e580(param_1,pcVar8,8);
    if (cVar2 == '\0') {
      sVar5 = 0;
LAB_0013e858:
      *pbVar6 = 0;
      if (cVar2 == '\0') {
        if ((param_3 & 0x204) != 0) {
          pcVar8 = "https";
          if ((param_3 & 4) == 0) {
            pcVar8 = (char *)0x0;
          }
LAB_0013e8b8:
          pbVar13 = param_1;
          while ((0x3f < *pbVar13 || ((0x8000800800000001U >> ((ulong)*pbVar13 & 0x3f) & 1) == 0)))
          {
            pbVar13 = pbVar13 + 1;
          }
          sVar5 = (long)pbVar13 - (long)param_1;
          if (sVar5 != 0) {
            memcpy(pbVar12,param_1,sVar5);
            pbVar12[sVar5] = 0;
            if (((param_3 >> 9 & 1) != 0) && (pcVar8 == (char *)0x0)) {
              iVar3 = curl_strnequal(&DAT_0014dece,pbVar12,4);
              if (iVar3 == 0) {
                iVar3 = curl_strnequal("dict.",pbVar12,5);
                if (iVar3 == 0) {
                  iVar3 = curl_strnequal("ldap.",pbVar12,5);
                  if (iVar3 == 0) {
                    iVar3 = curl_strnequal("imap.",pbVar12,5);
                    if (iVar3 == 0) {
                      iVar3 = curl_strnequal("smtp.",pbVar12,5);
                      if (iVar3 == 0) {
                        iVar3 = curl_strnequal("pop3.",pbVar12,5);
                        pcVar8 = "pop3";
                        if (iVar3 == 0) {
                          pcVar8 = "http";
                        }
                      }
                      else {
                        pcVar8 = "smtp";
                      }
                    }
                    else {
                      pcVar8 = "imap";
                    }
                  }
                  else {
                    pcVar8 = "ldap";
                  }
                }
                else {
                  pcVar8 = "dict";
                }
              }
              else {
                pcVar8 = "ftp";
              }
            }
            sVar5 = strlen((char *)pbVar13);
            memcpy(pbVar6,pbVar13,sVar5);
            pbVar6[sVar5] = 0;
            lVar7 = (*(code *)PTR_strdup_00161b30)(pcVar8);
            *param_2 = lVar7;
            if (lVar7 == 0) goto LAB_0013eb6c;
            goto LAB_0013ea10;
          }
        }
      }
      else {
        pbVar13 = param_1 + sVar5 + 1;
        param_1 = pbVar13;
        while( true ) {
          iVar3 = (int)param_1 - (int)pbVar13;
          if ((param_1 == (byte *)0x0) || (*param_1 != 0x2f)) goto LAB_0013e890;
          if (param_1 == pbVar13 + 4) break;
          param_1 = param_1 + 1;
        }
        iVar3 = 4;
LAB_0013e890:
        if (iVar3 - 1U < 3) {
          lVar7 = FUN_00119310(pcVar8);
          if ((lVar7 == 0) && ((param_3 >> 3 & 1) == 0)) {
            iVar3 = 5;
            goto LAB_0013e828;
          }
          iVar3 = FUN_0013e534(pcVar8);
          if (iVar3 == 0) goto LAB_0013e8b8;
        }
      }
    }
    else {
      sVar5 = strlen(pcVar8);
      iVar3 = FUN_00121f5c(pcVar8,"file");
      if (iVar3 == 0) goto LAB_0013e858;
      strcpy((char *)pbVar6,(char *)(param_1 + 5));
      lVar7 = (*(code *)PTR_strdup_00161b30)("file");
      *param_2 = lVar7;
      if (lVar7 == 0) goto LAB_0013eb6c;
      if ((*pbVar6 == 0x2f) && (pbVar6[1] == 0x2f)) {
        pbVar12 = pbVar6 + 2;
        if (pbVar6[2] != 0x2f) {
          if (((byte)((pbVar6[2] & 0xdf) + 0xbf) < 0x1a) &&
             (!(pbVar6[3] != 0x3a && pbVar6[3] != 0x7c))) {
            bVar1 = pbVar6[4];
            if ((!(bVar1 != 0x2f && bVar1 != 0x5c)) || (bVar1 == 0)) goto LAB_0013e774;
          }
          iVar3 = curl_strnequal("localhost/",pbVar12,10);
          if ((iVar3 == 0) && (iVar3 = curl_strnequal("127.0.0.1/",pbVar12,10), iVar3 == 0))
          goto LAB_0013e824;
          pbVar12 = pbVar6 + 0xb;
        }
      }
      else {
        pbVar12 = pbVar6;
      }
LAB_0013e774:
      pbVar6 = pbVar12;
      if (((((*pbVar6 == 0x2f) && ((byte)((pbVar6[1] & 0xdf) + 0xbf) < 0x1a)) &&
           (pbVar6[2] == 0x3a || pbVar6[2] == 0x7c)) &&
          ((bVar1 = pbVar6[3], bVar1 == 0x2f || bVar1 == 0x5c || (bVar1 == 0)))) ||
         ((((byte)((*pbVar6 & 0xdf) + 0xbf) < 0x1a && (pbVar6[1] == 0x3a || pbVar6[1] == 0x7c)) &&
          ((bVar1 = pbVar6[2], bVar1 == 0x2f || bVar1 == 0x5c || (bVar1 == 0))))))
      goto LAB_0013e824;
      pbVar12 = (byte *)0x0;
LAB_0013ea10:
      lVar7 = FUN_00119310(*param_2);
      iVar3 = FUN_0013e534(pbVar6);
      if (iVar3 == 0) {
        pcVar8 = strchr((char *)pbVar6,0x3f);
        if (pcVar8 == (char *)0x0) {
          pbVar13 = (byte *)0x0;
          __s = pbVar6;
        }
        else {
          pbVar13 = (byte *)(pcVar8 + 1);
          *pcVar8 = '\0';
          __s = pbVar13;
          if (pbVar13 == (byte *)0x0) {
            __s = pbVar6;
          }
        }
        pcVar9 = strchr((char *)__s,0x23);
        pcVar8 = pcVar9;
        if (pcVar9 != (char *)0x0) {
          pcVar8 = pcVar9 + 1;
          *pcVar9 = '\0';
        }
        if (*pbVar6 != 0) {
          if ((param_3 >> 4 & 1) == 0) {
            pcVar9 = (char *)FUN_00136ff4(pbVar6);
            if (pcVar9 == (char *)0x0) goto LAB_0013eb6c;
            iVar3 = strcmp(pcVar9,(char *)pbVar6);
            if (iVar3 == 0) {
              (*(code *)PTR_free_00161b20)(pcVar9);
              goto LAB_0013eb4c;
            }
          }
          else {
LAB_0013eb4c:
            pcVar9 = (char *)(*(code *)PTR_strdup_00161b30)(pbVar6);
          }
          param_2[6] = (long)pcVar9;
          if (pcVar9 == (char *)0x0) goto LAB_0013eb6c;
        }
        if (pbVar12 != (byte *)0x0) {
          iVar3 = FUN_0013e534(pbVar12);
          if (iVar3 != 0) goto LAB_0013e824;
          local_18 = 0;
          local_10 = 0;
          local_8 = (char *)0x0;
          pcVar9 = strchr((char *)pbVar12,0x40);
          if (pcVar9 == (char *)0x0) {
            iVar3 = 0;
LAB_0013ec60:
            (*(code *)PTR_free_00161b20)(local_18);
            (*(code *)PTR_free_00161b20)(local_10);
            (*(code *)PTR_free_00161b20)(local_8);
            if (iVar3 != 0) goto LAB_0013e828;
          }
          else {
            pbVar6 = (byte *)(pcVar9 + 1);
            if (lVar7 == 0) {
              ppcVar11 = (char **)0x0;
            }
            else {
              ppcVar11 = &local_8;
              if ((*(uint *)(lVar7 + 0x84) & 0x400) == 0) {
                ppcVar11 = (char **)0x0;
              }
            }
            iVar3 = FUN_00119594(pbVar12,(long)pcVar9 - (long)pbVar12,&local_18,&local_10,ppcVar11);
            pbVar12 = pbVar6;
            if (iVar3 != 0) {
              iVar3 = 3;
              goto LAB_0013ec60;
            }
            if (local_18 != 0) {
              if ((param_3 >> 5 & 1) != 0) {
                iVar3 = 8;
                goto LAB_0013ec60;
              }
              param_2[1] = local_18;
            }
            if (local_10 != 0) {
              param_2[2] = local_10;
            }
            if (local_8 != (char *)0x0) {
              param_2[3] = (long)local_8;
            }
          }
          iVar3 = __isoc99_sscanf(pbVar12,"[%*45[0123456789abcdefABCDEF:.]%c%n",&local_21,&local_18)
          ;
          if (iVar3 == 1) {
            iVar3 = (int)local_18;
            if (local_21 == ']') {
              lVar7 = (long)(int)local_18;
LAB_0013ec2c:
              pbVar6 = pbVar12 + lVar7;
              if ((pbVar6 == (byte *)0x0) || (*pbVar6 == 0)) goto LAB_0013ed14;
              if (*pbVar6 == 0x3a) goto LAB_0013ec44;
            }
            else if (((local_21 == '%') &&
                     (iVar4 = __isoc99_sscanf(pbVar12 + (int)local_18,"25%*[^]]%c%n",&local_21,
                                              &local_18), iVar4 == 1)) && (local_21 == ']')) {
              lVar7 = (long)(iVar3 + -1 + (int)local_18) + 1;
              goto LAB_0013ec2c;
            }
          }
          else {
            pbVar6 = (byte *)strchr((char *)pbVar12,0x3a);
            if (pbVar6 != (byte *)0x0) {
LAB_0013ec44:
              if (pbVar6[1] == 0) {
                *pbVar6 = 0;
              }
              else {
                iVar3 = FUN_0013d0b4();
                if (((iVar3 == 0) ||
                    (lVar7 = strtol((char *)(pbVar6 + 1),&local_8,10), 0xfffe < lVar7 - 1U)) ||
                   (*local_8 != '\0')) {
                  iVar3 = 4;
                  goto LAB_0013e828;
                }
                *pbVar6 = 0;
                *local_8 = '\0';
                curl_msnprintf(&local_10,7,"%ld",lVar7);
                param_2[10] = lVar7;
                lVar7 = (*(code *)PTR_strdup_00161b30)(&local_10);
                param_2[5] = lVar7;
                if (lVar7 == 0) {
                  iVar3 = 7;
                  goto LAB_0013e828;
                }
              }
            }
LAB_0013ed14:
            sVar5 = strlen((char *)pbVar12);
            if (*pbVar12 == 0x5b) {
              sVar5 = sVar5 - 2;
              sVar10 = strspn((char *)(pbVar12 + 1),"0123456789abcdefABCDEF::.%");
            }
            else {
              sVar10 = strcspn((char *)pbVar12," ");
            }
            if (sVar5 == sVar10) {
              lVar7 = (*(code *)PTR_strdup_00161b30)(pbVar12);
              param_2[4] = lVar7;
              if (lVar7 == 0) goto LAB_0013eb6c;
              goto LAB_0013ea6c;
            }
          }
          iVar3 = 3;
          goto LAB_0013e828;
        }
LAB_0013ea6c:
        if (pbVar13 != (byte *)0x0) {
          lVar7 = (*(code *)PTR_strdup_00161b30)(pbVar13);
          param_2[7] = lVar7;
          if (lVar7 == 0) goto LAB_0013eb6c;
        }
        if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
LAB_0013ea98:
          (*(code *)PTR_free_00161b20)(param_2[9]);
          param_2[9] = 0;
          return 0;
        }
        lVar7 = (*(code *)PTR_strdup_00161b30)(pcVar8);
        param_2[8] = lVar7;
        if (lVar7 != 0) goto LAB_0013ea98;
        goto LAB_0013eb6c;
      }
    }
LAB_0013e824:
    iVar3 = 3;
  }
LAB_0013e828:
  FUN_0013e384(param_2);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  return iVar3;
}

