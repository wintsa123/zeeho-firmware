// 功能：功能未能确认；可见对 time、strlen 的调用。
// rea decompile_all
// name: FUN_00335280
// address: 0x335280
// body: available
// range: 0x335280-0x336007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3356d8 to 0x336068 FUN_00336068 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x335a04 to 0x336070 FUN_00336070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x336004 to 0x3370f4 FUN_003370f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_00335280(undefined8 param_1,long param_2,char param_3,char param_4,char *param_5,char *param_6,
            char *param_7,char param_8)

{
  undefined8 uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  undefined *puVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  time_t tVar11;
  undefined8 *puVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  size_t sVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  char *pcVar19;
  char *pcVar20;
  size_t sVar21;
  size_t sVar22;
  undefined8 *__dest;
  char *local_2018;
  undefined1 auStack_2008 [8];
  char local_2000 [4095];
  char cStack_1001;
  undefined8 local_1000;
  
  tVar11 = time((time_t *)0x0);
  puVar12 = (undefined8 *)(*(code *)PTR_calloc_004f1850)(1,0x68);
  if (puVar12 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (param_3 != '\0') {
    sVar22 = strlen(param_5);
    if (sVar22 < 0x1389) {
      pcVar13 = strchr(param_5,0x3b);
      cVar2 = *param_5;
      if (cVar2 != '\0') {
        bVar8 = true;
        if (cVar2 != ' ') {
          bVar8 = cVar2 == '\t';
        }
        do {
          if (!bVar8) break;
          param_5 = param_5 + 1;
          cVar2 = *param_5;
          bVar8 = cVar2 == ' ' || cVar2 == '\t';
        } while (cVar2 != '\0');
      }
      local_2018 = param_6;
      cVar2 = '\0';
LAB_00335648:
      do {
        local_2000[0] = '\0';
        local_1000 = (char *)((ulong)local_1000 & 0xffffffffffffff00);
        iVar10 = __isoc99_sscanf(param_5,&DAT_0042a018,local_2000,&local_1000);
        if (0 < iVar10) {
          sVar22 = strlen((char *)&local_1000);
          sVar16 = strlen(local_2000);
          if ((0xffe < sVar16 || 0xffe < sVar22) || (0x1000 < sVar22 + sVar16)) {
            FUN_00334c98(puVar12);
            FUN_0033cca8(param_1,"oversized cookie dropped, name/val %zu + %zu bytes\n",sVar16,
                         sVar22);
            return (undefined8 *)0x0;
          }
          cVar9 = param_5[sVar16];
          if ((sVar16 != 0) && (cVar4 = (param_5 + sVar16)[-1], cVar4 == ' ' || cVar4 == '\t')) {
            sVar21 = sVar16;
            if (cVar4 != '\0') {
              do {
                sVar16 = sVar21 - 1;
                cVar4 = param_5[sVar21 - 2];
                if ((cVar4 == '\0') || (cVar4 != ' ' && cVar4 != '\t')) break;
                sVar21 = sVar16;
              } while (sVar16 != 0);
            }
            local_2000[sVar16] = '\0';
          }
          if (sVar22 != 0) {
            cVar4 = *(char *)((long)&local_1000 + (sVar22 - 1));
            lVar14 = sVar22 - 1;
            if (cVar4 != ' ' && cVar4 != '\t') {
              puVar12 = (undefined8 *)FUN_00336068();
              return puVar12;
            }
            while( true ) {
              *(char *)((long)&local_1000 + lVar14) = '\0';
              if (lVar14 == 0) break;
              cVar4 = *(char *)((long)&local_1000 + lVar14 + -1);
              if (cVar4 != ' ' && cVar4 != '\t') goto LAB_00335700;
              lVar14 = lVar14 + -1;
            }
          }
          lVar14 = 0;
LAB_00335700:
          if (((char)local_1000 == '\0') || ((char)local_1000 != ' ' && (char)local_1000 != '\t')) {
            pcVar19 = (char *)&local_1000;
          }
          else {
            pcVar20 = (char *)((long)&local_1000 + 1);
            do {
              pcVar19 = pcVar20;
              cVar4 = *pcVar19;
              if (cVar4 == '\0') break;
              pcVar20 = pcVar19 + 1;
            } while (cVar4 == ' ' || cVar4 == '\t');
          }
          if (((3 < sVar16) && (local_2000[0] == '_')) && (local_2000[1] == '_')) {
            iVar10 = FUN_00344888(&DAT_0042a070,local_2000,9);
            if (iVar10 == 0) {
              iVar10 = FUN_00344888("__Host-",local_2000,7);
              if (iVar10 != 0) {
                *(byte *)(puVar12 + 0xc) = *(byte *)(puVar12 + 0xc) | 2;
              }
            }
            else {
              *(byte *)(puVar12 + 0xc) = *(byte *)(puVar12 + 0xc) | 1;
            }
          }
          cVar4 = param_3;
          if (puVar12[1] == 0) {
            if (cVar9 != '=') goto LAB_00335808;
            uVar18 = (*(code *)PTR_strdup_004f1848)(local_2000);
            puVar12[1] = uVar18;
            lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar19);
            puVar12[2] = lVar14;
            cVar4 = lVar14 == 0 || puVar12[1] == 0;
            if (!(lVar14 != 0 && puVar12[1] != 0)) goto LAB_00335808;
          }
          else if (lVar14 == 0) {
            iVar10 = FUN_003447b8("secure",local_2000);
            if (iVar10 == 0) {
              iVar10 = FUN_003447b8("httponly",local_2000);
              if (iVar10 == 0) {
                if (cVar9 == '=') goto LAB_00335754;
              }
              else {
                *(undefined1 *)((long)puVar12 + 0x5a) = 1;
              }
            }
            else {
              if ((param_8 == '\0') && (cVar4 = *(char *)(param_2 + 0x808), cVar4 != '\0'))
              goto LAB_00335808;
              *(undefined1 *)(puVar12 + 0xb) = 1;
            }
          }
          else {
LAB_00335754:
            iVar10 = FUN_003447b8(&DAT_0042a088,local_2000);
            if (iVar10 == 0) {
              iVar10 = FUN_003447b8("domain",local_2000);
              if (iVar10 == 0) {
                iVar10 = FUN_003447b8("version",local_2000);
                if (iVar10 != 0) {
                  (*(code *)PTR_free_004f1838)(puVar12[9]);
                  lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar19);
                  puVar12[9] = lVar14;
                  if (lVar14 != 0) goto LAB_003357c0;
                  goto LAB_00335808;
                }
                iVar10 = FUN_003447b8("max-age",local_2000);
                if (iVar10 == 0) {
                  iVar10 = FUN_003447b8("expires",local_2000);
                  if (iVar10 != 0) {
                    (*(code *)PTR_free_004f1838)(puVar12[7]);
                    lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar19);
                    puVar12[7] = lVar14;
                    if (lVar14 == 0) goto LAB_00335808;
                  }
                }
                else {
                  (*(code *)PTR_free_004f1838)(puVar12[10]);
                  lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar19);
                  puVar12[10] = lVar14;
                  if (lVar14 == 0) goto LAB_00335808;
                }
              }
              else {
                if (*pcVar19 == '.') {
                  pcVar19 = pcVar19 + 1;
                }
                pcVar20 = strchr(pcVar19,0x2e);
                if ((pcVar20 == (char *)0x0) &&
                   (iVar10 = FUN_003447b8(pcVar19,"localhost"), iVar10 == 0)) {
                  local_2018 = ":";
LAB_00336140:
                  iVar10 = inet_pton(2,local_2018,auStack_2008);
                  if (iVar10 == 0) {
                    cVar9 = FUN_00334f00(pcVar19,local_2018);
                    if (cVar9 != '\0') goto LAB_00336168;
                  }
                  else {
                    iVar10 = strcmp(pcVar19,local_2018);
                    if (iVar10 == 0) goto LAB_00335e90;
                  }
                  FUN_0033cca8(param_1,"skipped cookie with bad tailmatch domain: %s\n",pcVar19);
                  cVar2 = param_3;
                }
                else {
                  if (local_2018 != (char *)0x0) goto LAB_00336140;
                  iVar10 = inet_pton(2,pcVar19,auStack_2008);
                  if (iVar10 != 0) {
LAB_00335e90:
                    (*(code *)PTR_free_004f1838)(puVar12[5]);
                    lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar19);
                    puVar12[5] = lVar14;
                    goto joined_r0x00335ebc;
                  }
LAB_00336168:
                  (*(code *)PTR_free_004f1838)(puVar12[5]);
                  lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar19);
                  puVar12[5] = lVar14;
                  if (lVar14 == 0) goto LAB_00335808;
                  *(undefined1 *)(puVar12 + 8) = 1;
                }
              }
            }
            else {
              (*(code *)PTR_free_004f1838)(puVar12[3]);
              lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar19);
              puVar12[3] = lVar14;
              if (lVar14 == 0) goto LAB_00335808;
              (*(code *)PTR_free_004f1838)(puVar12[4]);
              lVar14 = FUN_00334fa0(puVar12[3]);
              puVar12[4] = lVar14;
joined_r0x00335ebc:
              if (lVar14 == 0) goto LAB_00335808;
            }
          }
        }
LAB_003357c0:
        cVar4 = cVar2;
        if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) goto LAB_00335808;
        cVar9 = pcVar13[1];
        param_5 = pcVar13 + 1;
        cVar2 = cVar4;
        if (cVar9 != '\0') {
          bVar8 = true;
          if (cVar9 != ' ') {
            bVar8 = cVar9 == '\t';
          }
          do {
            if (!bVar8) {
              pcVar13 = strchr(param_5,0x3b);
              if ((pcVar13 != (char *)0x0) ||
                 (pcVar13 = (char *)__rawmemchr(param_5,0), pcVar13 != (char *)0x0))
              goto LAB_00335648;
              goto LAB_00335808;
            }
            param_5 = param_5 + 1;
            cVar9 = *param_5;
            bVar8 = cVar9 == ' ' || cVar9 == '\t';
          } while (cVar9 != '\0');
        }
        pcVar13 = strchr(param_5,0x3b);
        if (pcVar13 == (char *)0x0) goto LAB_00335808;
      } while( true );
    }
LAB_0033584c:
    (*(code *)PTR_free_004f1838)(puVar12);
    return (undefined8 *)0x0;
  }
  local_1000 = (char *)0x0;
  iVar10 = strncmp(param_5,"#HttpOnly_",10);
  if (iVar10 == 0) {
    param_5 = param_5 + 10;
    *(undefined1 *)((long)puVar12 + 0x5a) = 1;
  }
  if (*param_5 == '#') goto LAB_0033584c;
  pcVar13 = strchr(param_5,0xd);
  if (pcVar13 != (char *)0x0) {
    *pcVar13 = '\0';
  }
  pcVar13 = strchr(param_5,10);
  if (pcVar13 != (char *)0x0) {
    *pcVar13 = '\0';
  }
  iVar10 = 0;
  pcVar13 = strtok_r(param_5,"\t",(char **)&local_1000);
  if (pcVar13 == (char *)0x0) {
LAB_00335bb0:
    FUN_00334c98(puVar12);
    return (undefined8 *)0x0;
  }
  do {
    if (iVar10 == 3) {
      bVar8 = false;
      goto LAB_0033549c;
    }
    if (iVar10 < 4) {
      if (iVar10 == 1) {
LAB_00335400:
        iVar10 = FUN_003447b8(pcVar13,&DAT_00429fe8);
        *(bool *)(puVar12 + 8) = iVar10 != 0;
        pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
        if (pcVar13 != (char *)0x0) {
LAB_00335434:
          iVar10 = strcmp("TRUE",pcVar13);
          puVar7 = PTR_strdup_004f1848;
          if ((iVar10 == 0) || (iVar10 = strcmp("FALSE",pcVar13), iVar10 == 0)) {
            lVar14 = (*(code *)puVar7)(&DAT_003ec588);
            puVar12[3] = lVar14;
            lVar15 = (*(code *)PTR_strdup_004f1848)(&DAT_003ec588);
            puVar12[4] = lVar15;
            if (lVar15 == 0) {
              *(undefined1 *)(puVar12 + 0xb) = 0;
              iVar10 = FUN_003447b8(pcVar13,&DAT_00429fe8);
              if (iVar10 == 0) {
                strtok_r((char *)0x0,"\t",(char **)&local_1000);
                bVar8 = true;
                iVar10 = 4;
                bVar5 = false;
                goto LAB_00335c4c;
              }
              bVar8 = true;
LAB_00335b64:
              if ((param_8 == '\0') && (*(char *)(param_2 + 0x808) == '\0')) {
                iVar10 = 4;
                goto LAB_00335b74;
              }
              *(undefined1 *)(puVar12 + 0xb) = 1;
              pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
              bVar5 = (bool)(bVar8 ^ 1);
              bVar6 = (bool)(pcVar13 != (char *)0x0 & bVar5);
            }
            else {
              bVar8 = lVar14 == 0;
LAB_0033549c:
              *(undefined1 *)(puVar12 + 0xb) = 0;
              iVar10 = FUN_003447b8(pcVar13,&DAT_00429fe8);
              if (iVar10 != 0) goto LAB_00335b64;
              pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
              bVar5 = (bool)(bVar8 ^ 1);
              bVar6 = bVar5;
              if (pcVar13 == (char *)0x0) {
                bVar6 = false;
              }
            }
            if (bVar6) goto LAB_003354d4;
            iVar10 = 4;
            goto LAB_00335c4c;
          }
          lVar14 = (*(code *)puVar7)(pcVar13);
          puVar12[3] = lVar14;
          if (lVar14 != 0) {
            lVar14 = FUN_00334fa0();
            bVar8 = lVar14 == 0;
            puVar12[4] = lVar14;
            pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
            if (!(pcVar13 == (char *)0x0 || lVar14 == 0)) {
              bVar8 = false;
              goto LAB_0033549c;
            }
            iVar10 = 3;
            bVar5 = !bVar8;
            goto LAB_00335c4c;
          }
          iVar10 = 3;
LAB_00335b74:
          strtok_r((char *)0x0,"\t",(char **)&local_1000);
          if (iVar10 == 6) {
            uVar18 = (*(code *)PTR_strdup_004f1848)("");
            puVar12[2] = uVar18;
          }
        }
        goto LAB_00335bb0;
      }
      if (1 < iVar10) goto LAB_00335434;
      if (iVar10 != 0) goto LAB_003355a4;
      if (*pcVar13 == '.') {
        pcVar13 = pcVar13 + 1;
      }
      lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar13);
      bVar8 = lVar14 == 0;
      puVar12[5] = lVar14;
      pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
      if (pcVar13 != (char *)0x0 && lVar14 != 0) goto LAB_00335400;
      iVar10 = 1;
      bVar5 = !bVar8;
LAB_00335c4c:
      if ((bool)(iVar10 != 7 & bVar5)) goto LAB_00335bb0;
LAB_00335c5c:
      if (bVar8) goto LAB_00335bb0;
      goto LAB_00335988;
    }
    if (iVar10 == 5) {
LAB_00335514:
      lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar13);
      puVar12[1] = lVar14;
      if (lVar14 == 0) {
        iVar10 = 6;
        goto LAB_00335b74;
      }
      iVar10 = FUN_00344888(&DAT_0042a070,lVar14,9);
      if (iVar10 == 0) {
        iVar10 = FUN_00344888("__Host-",puVar12[1],7);
        if (iVar10 == 0) {
          pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
        }
        else {
          *(byte *)(puVar12 + 0xc) = *(byte *)(puVar12 + 0xc) | 2;
          pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
        }
      }
      else {
        *(byte *)(puVar12 + 0xc) = *(byte *)(puVar12 + 0xc) | 1;
        pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
      }
      if (pcVar13 == (char *)0x0) {
        lVar14 = (*(code *)PTR_strdup_004f1848)("");
        puVar12[2] = lVar14;
        if (lVar14 != 0) goto LAB_00335988;
        goto LAB_00335bb0;
      }
LAB_00335564:
      lVar14 = (*(code *)PTR_strdup_004f1848)(pcVar13);
      bVar8 = lVar14 == 0;
      puVar12[2] = lVar14;
      pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
      if (pcVar13 == (char *)0x0 || lVar14 == 0) goto LAB_00335c5c;
      iVar10 = 7;
    }
    else {
      if (iVar10 < 5) {
LAB_003354d4:
        iVar10 = FUN_00346e88(pcVar13,0,10,puVar12 + 6);
        bVar8 = iVar10 != 0;
        pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
        if (iVar10 != 0 || pcVar13 == (char *)0x0) {
          bVar5 = !bVar8;
          iVar10 = 5;
          goto LAB_00335c4c;
        }
        goto LAB_00335514;
      }
      if (iVar10 == 6) goto LAB_00335564;
    }
LAB_003355a4:
    iVar10 = iVar10 + 1;
    pcVar13 = strtok_r((char *)0x0,"\t",(char **)&local_1000);
  } while (pcVar13 != (char *)0x0);
  if (iVar10 != 7) goto LAB_00335bb0;
LAB_00335988:
  bVar3 = *(byte *)(puVar12 + 0xc);
  if ((bVar3 & 1) == 0) {
    if ((bVar3 >> 1 & 1) != 0) {
      if (*(char *)(puVar12 + 0xb) == '\0') goto LAB_00335c28;
LAB_0033599c:
      pcVar13 = (char *)puVar12[3];
      if ((((pcVar13 == (char *)0x0) || (*pcVar13 != '/')) || (pcVar13[1] != '\0')) ||
         (*(char *)(puVar12 + 8) != '\0')) goto LAB_00335c28;
    }
  }
  else {
    if (*(char *)(puVar12 + 0xb) == '\0') goto LAB_00335c28;
    if ((bVar3 >> 1 & 1) != 0) goto LAB_0033599c;
  }
  if (((*(char *)(param_2 + 0x808) != '\0') || (*(char *)(param_2 + 0x818) == '\0')) ||
     (puVar12[6] != 0)) {
    iVar10 = *(int *)(param_2 + 0x81c);
    *(char *)((long)puVar12 + 0x59) = *(char *)(param_2 + 0x808);
    iVar10 = iVar10 + 1;
    *(int *)(param_2 + 0x81c) = iVar10;
    *(int *)((long)puVar12 + 0x5c) = iVar10;
    if (param_4 == '\0') {
      FUN_00334d48(param_2);
    }
    lVar14 = FUN_003351a0(puVar12[5]);
    __dest = *(undefined8 **)(param_2 + lVar14 * 8);
    if (__dest == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)FUN_00336070();
      return puVar12;
    }
    do {
      iVar10 = FUN_003447b8(__dest[1],puVar12[1]);
      if (iVar10 == 0) {
LAB_00335a28:
        puVar17 = (undefined8 *)*__dest;
      }
      else {
        if (__dest[5] != 0) {
          if (((puVar12[5] != 0) && (iVar10 = FUN_003447b8(), iVar10 != 0)) &&
             (*(char *)(__dest + 8) == *(char *)(puVar12 + 8))) goto LAB_00335a54;
          goto LAB_00335a28;
        }
        if (puVar12[5] != 0) goto LAB_00335a28;
LAB_00335a54:
        pcVar13 = (char *)__dest[4];
        lVar14 = puVar12[4];
        if (pcVar13 != (char *)0x0) {
          if (lVar14 == 0) goto LAB_00335a28;
          if ((*(char *)(__dest + 0xb) == '\0') ||
             (*(char *)(puVar12 + 0xb) != '\0' || param_8 != '\0')) {
            iVar10 = FUN_003447b8(pcVar13,lVar14);
            if (iVar10 == 0) goto LAB_00335a28;
          }
          else {
            pcVar19 = strchr(pcVar13 + 1,0x2f);
            sVar22 = (long)pcVar19 - (long)pcVar13;
            if (pcVar19 == (char *)0x0) {
              sVar22 = strlen(pcVar13);
            }
            iVar10 = FUN_00344888(pcVar13,lVar14,sVar22);
            if (iVar10 != 0) break;
          }
LAB_00335a88:
          if ((*(char *)((long)puVar12 + 0x59) != '\0') || (*(char *)((long)__dest + 0x59) == '\0'))
          {
            uVar18 = *__dest;
            uVar1 = __dest[1];
            *(undefined4 *)((long)puVar12 + 0x5c) = *(undefined4 *)((long)__dest + 0x5c);
            *puVar12 = uVar18;
            (*(code *)PTR_free_004f1838)(uVar1);
            (*(code *)PTR_free_004f1838)(__dest[2]);
            (*(code *)PTR_free_004f1838)(__dest[5]);
            (*(code *)PTR_free_004f1838)(__dest[3]);
            (*(code *)PTR_free_004f1838)(__dest[4]);
            (*(code *)PTR_free_004f1838)(__dest[7]);
            (*(code *)PTR_free_004f1838)(__dest[9]);
            (*(code *)PTR_free_004f1838)(__dest[10]);
            memcpy(__dest,puVar12,0x68);
            (*(code *)PTR_free_004f1838)(puVar12);
            puVar12 = __dest;
            do {
              puVar12 = (undefined8 *)*puVar12;
            } while (puVar12 != (undefined8 *)0x0);
            if (*(char *)(param_2 + 0x808) == '\0') {
              return __dest;
            }
            FUN_0033cca8(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %ld\n",
                         "Replaced",__dest[1],__dest[2],__dest[5],__dest[3],__dest[6]);
            return __dest;
          }
          break;
        }
        if (lVar14 == 0) goto LAB_00335a88;
        puVar17 = (undefined8 *)*__dest;
      }
      if (puVar17 == (undefined8 *)0x0) {
        if (*(char *)(param_2 + 0x808) != '\0') {
          FUN_0033cca8(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %ld\n","Added",
                       puVar12[1],puVar12[2],puVar12[5],puVar12[3],puVar12[6]);
        }
        *__dest = puVar12;
        *(long *)(param_2 + 0x810) = *(long *)(param_2 + 0x810) + 1;
        return puVar12;
      }
      __dest = puVar17;
    } while( true );
  }
LAB_00335c28:
  FUN_00334c98(puVar12);
  return (undefined8 *)0x0;
LAB_00335808:
  pcVar13 = (char *)puVar12[10];
  if (pcVar13 == (char *)0x0) {
    if (puVar12[7] != 0) {
      lVar14 = FUN_00347120(puVar12[7],0);
      bVar8 = lVar14 != 0;
      if (lVar14 < 0) {
        lVar14 = 0;
      }
      lVar15 = 1;
      if (bVar8) {
        lVar15 = lVar14;
      }
      puVar12[6] = lVar15;
    }
  }
  else {
    if (*pcVar13 == '\"') {
      pcVar13 = pcVar13 + 1;
    }
    iVar10 = FUN_00346e88(pcVar13,0,10,puVar12 + 6);
    if (iVar10 == 1) {
      puVar12[6] = 0x7fffffffffffffff;
    }
    else if (iVar10 == 0) {
      lVar14 = puVar12[6];
      if (lVar14 == 0) {
        puVar12[6] = 1;
      }
      else {
        lVar15 = 0x7fffffffffffffff;
        if (lVar14 <= 0x7fffffffffffffff - tVar11) {
          lVar15 = lVar14 + tVar11;
        }
        puVar12[6] = lVar15;
      }
    }
  }
  if (cVar4 != '\0') {
LAB_00335ce0:
    FUN_00334c98(puVar12);
    return (undefined8 *)0x0;
  }
  if (puVar12[5] == 0 && local_2018 != (char *)0x0) {
    lVar14 = (*(code *)PTR_strdup_004f1848)();
    puVar12[5] = lVar14;
    if (lVar14 == 0) goto LAB_00335ce0;
  }
  if (puVar12[3] == 0 && param_7 != (char *)0x0) {
    pcVar13 = strchr(param_7,0x3f);
    if (pcVar13 == (char *)0x0) {
      pcVar13 = strrchr(param_7,0x2f);
    }
    else {
      pcVar13 = (char *)FUN_00347eb0(param_7,0x2f,(long)pcVar13 - (long)param_7);
    }
    if (pcVar13 != (char *)0x0) {
      puVar12 = (undefined8 *)FUN_003370f4(pcVar13,&PTR_recv__004b6000);
      return puVar12;
    }
  }
  if (puVar12[1] == 0) goto LAB_00335ce0;
  goto LAB_00335988;
}

