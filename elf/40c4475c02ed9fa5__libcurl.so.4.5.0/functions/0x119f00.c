// 功能：功能未能确认；可见对 curl_url、curl_url_set 的调用。
// rea decompile_all
// name: FUN_00119f00
// address: 0x119f00
// body: available
// range: 0x119f00-0x11c3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00119f00(long *param_1,char *param_2,undefined1 *param_3)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  char *pcVar24;
  size_t sVar25;
  long *plVar26;
  int *piVar27;
  ulong uVar28;
  undefined8 uVar29;
  size_t sVar30;
  ulong uVar31;
  ulong uVar32;
  char cVar33;
  long lVar34;
  long lVar35;
  long *plVar36;
  char *pcVar37;
  undefined8 *puVar38;
  long *plVar39;
  size_t sVar40;
  undefined1 auVar41 [16];
  ulong local_e0;
  undefined8 *local_b0;
  undefined *local_98;
  char *local_88;
  long *local_80 [2];
  undefined1 local_6f;
  
  *param_2 = '\0';
  FUN_00119384();
  memset(param_1 + 0x1e,0,0x578);
  param_1[0x1f] = -1;
  uVar16 = FUN_001287c4(param_1[0x1b]);
  uVar17 = FUN_001287d8(param_1[0x1b]);
  *param_2 = '\0';
  if (param_1[0x1e5] == 0) {
    iVar12 = 3;
  }
  else {
    plVar18 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x660);
    plVar36 = plVar18;
    if (plVar18 == (long *)0x0) {
      iVar12 = 0x1b;
      goto LAB_0011b12c;
    }
    lVar34 = *(long *)(PTR_DAT_00161b50 + 0x18);
    lVar19 = (*(code *)PTR_calloc_00161b38)(4,lVar34);
    if (lVar19 != 0) {
      plVar18[0x53] = lVar19;
      plVar18[0x5e] = lVar19;
      plVar18[0x56] = lVar19 + lVar34;
      lVar19 = lVar19 + lVar34 + lVar34;
      plVar18[0x59] = lVar19;
      plVar18[0x5c] = lVar19 + lVar34;
      plVar18[0x78] = (long)&PTR_s_<no_protocol>_0015fd10;
      plVar18[0xc] = -1;
      plVar18[0x32] = -1;
      *(undefined4 *)(plVar18 + 0x33) = 0xffffffff;
      plVar18[0x4b] = -1;
      plVar18[0x4c] = -1;
      FUN_001251b0(plVar18,1);
      auVar41 = FUN_0010af94();
      *(undefined1 (*) [16])(plVar18 + 0x49) = auVar41;
      auVar41 = FUN_0010af94();
      *(undefined1 (*) [16])(plVar18 + 0x7b) = auVar41;
      uVar15 = *(uint *)(param_1 + 0x177);
      plVar18[0x7d] = param_1[0x1de];
      *(undefined4 *)(plVar18 + 0x27) = 4;
      pcVar20 = (char *)param_1[0x19c];
      *plVar18 = (long)param_1;
      *(uint *)(plVar18 + 0x2f) = uVar15;
      if (pcVar20 == (char *)0x0) {
        bVar6 = false;
      }
      else {
        bVar6 = *pcVar20 != '\0';
      }
      *(byte *)((long)plVar18 + 0x39c) =
           *(byte *)((long)plVar18 + 0x39c) & 0xe0 |
           *(byte *)((long)plVar18 + 0x39c) & 0xf | bVar6 << 4;
      bVar10 = *(byte *)((long)plVar18 + 0x39c);
      bVar10 = bVar10 & 0x80 |
               bVar10 & 0x1f | (bVar6 != false && uVar15 < 3) << 5 |
               ((byte)(bVar10 & 0x10 | (bVar6 != false && uVar15 < 3) << 5) == 0x10) << 6;
      pcVar20 = (char *)param_1[0x19d];
      *(byte *)((long)plVar18 + 0x39c) = bVar10;
      if ((pcVar20 != (char *)0x0) && (*pcVar20 != '\0')) {
        *(byte *)((long)plVar18 + 0x39c) = bVar10 | 0x50;
      }
      lVar19 = param_1[0x1b6];
      bVar10 = *(byte *)((long)plVar18 + 0x39d);
      *(byte *)((long)plVar18 + 0x39d) = bVar10 & 0xfe | lVar19 != 0;
      *(byte *)((long)plVar18 + 0x39d) =
           bVar10 & 0x80 |
           bVar10 & 0x3e | lVar19 != 0 | (*(byte *)((long)param_1 + 0xf21) >> 2 & 1) << 6;
      bVar10 = *(byte *)((long)param_1 + 0xf23);
      *(byte *)((long)plVar18 + 0x39c) =
           *(byte *)((long)plVar18 + 0x39c) & 0x7f | (param_1[0x1b3] != 0) << 7;
      bVar9 = *(byte *)((long)plVar18 + 0x39e);
      bVar10 = bVar9 & 1 | (bVar10 >> 6 & 1) << 1;
      *(byte *)((long)plVar18 + 0x39e) = bVar9 & 0xfc | bVar10;
      *(byte *)((long)plVar18 + 0x39e) =
           bVar9 & 0xf8 | bVar10 | (*(byte *)((long)param_1 + 0xf23) >> 7) << 2;
      bVar11 = *(byte *)(plVar18 + 0x68);
      bVar10 = (*(byte *)(param_1 + 0x151) >> 2 & 1) << 2;
      bVar9 = bVar11 & 0xf8;
      *(byte *)(plVar18 + 0x68) = bVar9 | bVar11 & 3 | bVar10;
      bVar4 = *(byte *)(param_1 + 0x151);
      *(byte *)(plVar18 + 0x68) = bVar9 | bVar11 & 2 | bVar10 | bVar4 & 1;
      *(byte *)(plVar18 + 0x68) =
           bVar9 | bVar10 | bVar4 & 1 | (*(byte *)(param_1 + 0x151) >> 1 & 1) << 1;
      bVar11 = *(byte *)(plVar18 + 0x72);
      bVar10 = (*(byte *)(param_1 + 0x168) >> 2 & 1) << 2;
      bVar9 = bVar11 & 0xf8;
      *(byte *)(plVar18 + 0x72) = bVar9 | bVar11 & 3 | bVar10;
      bVar4 = *(byte *)(param_1 + 0x168);
      *(byte *)(plVar18 + 0x72) = bVar9 | bVar11 & 2 | bVar10 | bVar4 & 1;
      *(byte *)(plVar18 + 0x72) =
           bVar9 | bVar10 | bVar4 & 1 | (*(byte *)(param_1 + 0x168) >> 1 & 1) << 1;
      plVar18[0x7a] = param_1[0x17d];
      *(byte *)((long)plVar18 + 0x39f) =
           *(byte *)((long)plVar18 + 0x39f) & 0x7f | (*(byte *)((long)param_1 + 0xf24) >> 6) << 7;
      cVar8 = FUN_001262ec(param_1[0x1b],1);
      if ((cVar8 == '\0') || (plVar18[0x91] != 0)) {
LAB_0011a1bc:
        FUN_0012527c(plVar18 + 0x89,&DAT_00118588);
        FUN_0012527c(plVar18 + 0x8d,&DAT_00118588);
        if (param_1[399] != 0) {
          lVar19 = (*(code *)PTR_strdup_00161b30)();
          plVar18[0xc5] = lVar19;
          if (lVar19 == 0) goto LAB_0011a270;
        }
        *(undefined4 *)((long)plVar18 + 0x634) = *(undefined4 *)((long)param_1 + 0x6fc);
        *(short *)(plVar18 + 0xc6) = (short)param_1[0xdf];
        plVar18[10] = param_1[0xec];
        plVar18[0xb] = param_1[0xed];
        FUN_001185bc(param_1);
        lVar19 = param_1[0x1e1];
        if (lVar19 == 0) {
          lVar19 = curl_url();
          param_1[0x2a7] = lVar19;
          iVar13 = 0x1b;
          if (lVar19 == 0) goto LAB_0011a228;
        }
        else {
          param_1[0x2a7] = lVar19;
        }
        if ((param_1[0x18e] == 0) || (cVar8 = FUN_0013e580(param_1[0x1e5],0,8), cVar8 != '\0')) {
LAB_0011a340:
          if (((param_1[0x1e1] == 0) &&
              (iVar12 = curl_url_set(lVar19,0,param_1[0x1e5],
                                     *(byte *)((long)param_1 + 0xf26) >> 2 & 0x20 |
                                     (*(byte *)((long)param_1 + 0xf26) & 1) << 4 | 0x208),
              iVar12 != 0)) || (iVar12 = curl_url_get(lVar19,1,param_1 + 0x2a8,0), iVar12 != 0)) {
LAB_0011a378:
            iVar13 = FUN_00119360();
            if (iVar13 == 0) {
LAB_0011a384:
              if (param_1[0x1c4] != 0) {
                lVar19 = (*(code *)PTR_strdup_00161b30)();
                plVar18[0x45] = lVar19;
                if (lVar19 == 0) goto LAB_0011a524;
              }
              if (param_1[0x1c5] != 0) {
                lVar19 = (*(code *)PTR_strdup_00161b30)();
                plVar18[0xca] = lVar19;
                if (lVar19 == 0) goto LAB_0011a524;
                *(byte *)(plVar18 + 0xcb) =
                     *(byte *)(plVar18 + 0xcb) & 0xfe | *(byte *)((long)param_1 + 0xf26) >> 6 & 1;
              }
              lVar19 = *plVar18;
              if (((*(byte *)((long)plVar18 + 0x39d) & 1) == 0) ||
                 (iVar13 = FUN_001188c4(lVar19,plVar18), iVar13 == 0)) {
                pcVar20 = (char *)0x0;
                if ((*(long *)(lVar19 + 0xce0) == 0) ||
                   (pcVar20 = (char *)(*(code *)PTR_strdup_00161b30)(*(long *)(lVar19 + 0xce0)),
                   pcVar20 != (char *)0x0)) {
                  pcVar21 = (char *)0x0;
                  if ((*(long *)(lVar19 + 0xce8) == 0) ||
                     (pcVar21 = (char *)(*(code *)PTR_strdup_00161b30)(*(long *)(lVar19 + 0xce8)),
                     pcVar21 != (char *)0x0)) {
                    if (*(long *)(lVar19 + 0xdc0) == 0) {
                      pcVar22 = (char *)curl_getenv("no_proxy");
                      if (pcVar22 == (char *)0x0) {
                        pcVar22 = (char *)curl_getenv("NO_PROXY");
                      }
                    }
                    else {
                      pcVar22 = (char *)0x0;
                    }
                    pcVar24 = *(char **)(lVar19 + 0xdc0);
                    if (*(char **)(lVar19 + 0xdc0) == (char *)0x0) {
                      if (pcVar22 != (char *)0x0) {
                        pcVar24 = pcVar22;
                        goto LAB_0011a9f0;
                      }
LAB_0011aa58:
                      pcVar24 = pcVar20;
                      pcVar37 = pcVar21;
                      if (pcVar20 == (char *)0x0 && pcVar21 == (char *)0x0) {
                        lVar34 = 0;
                        lVar35 = *(long *)plVar18[0x78];
                        while( true ) {
                          if (*(byte *)(lVar35 + lVar34) == 0) break;
                          iVar12 = tolower((uint)*(byte *)(lVar35 + lVar34));
                          *(char *)((long)local_80 + lVar34) = (char)iVar12;
                          lVar34 = lVar34 + 1;
                        }
                        strcpy((char *)((long)local_80 + lVar34),"_proxy");
                        pcVar24 = (char *)curl_getenv(local_80);
                        if (pcVar24 == (char *)0x0) {
                          iVar12 = FUN_00121f5c("http_proxy",local_80);
                          if (iVar12 == 0) {
                            FUN_00122060(local_80,local_80,0x80);
                            pcVar24 = (char *)curl_getenv(local_80);
                            if (pcVar24 != (char *)0x0) goto LAB_0011ac44;
                          }
                          pcVar24 = (char *)curl_getenv("all_proxy");
                          if (pcVar24 == (char *)0x0) {
                            pcVar24 = (char *)curl_getenv("ALL_PROXY");
                          }
                        }
LAB_0011ac44:
                        pcVar37 = (char *)0x0;
                      }
                    }
                    else {
LAB_0011a9f0:
                      if (*pcVar24 == '\0') goto LAB_0011aa58;
                      pcVar37 = (char *)plVar18[0x1a];
                      iVar12 = FUN_00121f5c(&DAT_0014ce93,pcVar24);
                      if (iVar12 == 0) {
                        sVar25 = strlen(pcVar24);
                        if (*pcVar37 == '[') {
                          pcVar23 = strchr(pcVar37,0x5d);
                          if (pcVar23 == (char *)0x0) goto LAB_0011aa58;
                          pcVar37 = pcVar37 + 1;
                          sVar40 = (long)pcVar23 - (long)pcVar37;
                        }
                        else {
                          sVar40 = strlen(pcVar37);
                        }
                        sVar30 = 0;
                        while (sVar30 < sVar25) {
                          while (pcVar23 = strchr(", ",(uint)(byte)pcVar24[sVar30]),
                                pcVar23 != (char *)0x0) {
                            sVar30 = sVar30 + 1;
                            if (sVar25 == sVar30) goto LAB_0011aa58;
                          }
                          uVar32 = sVar30;
                          while ((uVar32 < sVar25 &&
                                 (pcVar23 = strchr(", ",(uint)(byte)pcVar24[uVar32]),
                                 pcVar23 == (char *)0x0))) {
                            uVar32 = uVar32 + 1;
                          }
                          if (pcVar24[sVar30] == '.') {
                            sVar30 = sVar30 + 1;
                          }
                          uVar31 = uVar32 - sVar30;
                          if (uVar31 <= sVar40) {
                            iVar12 = FUN_00121fdc(pcVar24 + sVar30,
                                                  pcVar37 + (sVar40 - uVar32) + sVar30,uVar31);
                            if ((iVar12 != 0) &&
                               ((uVar31 == sVar40 ||
                                ((pcVar37 + (sVar40 - uVar32) + sVar30)[-1] == '.'))))
                            goto LAB_0011abb0;
                          }
                          sVar30 = uVar32 + 1;
                        }
                        goto LAB_0011aa58;
                      }
LAB_0011abb0:
                      pcVar24 = (char *)0x0;
                      (*(code *)PTR_free_00161b20)(pcVar20);
                      pcVar37 = (char *)0x0;
                      (*(code *)PTR_free_00161b20)(pcVar21);
                    }
                    (*(code *)PTR_free_00161b20)(pcVar22);
                    if (pcVar24 == (char *)0x0) {
LAB_0011ac04:
                      if (pcVar37 != (char *)0x0) {
                        pcVar24 = (char *)0x0;
LAB_0011ac70:
                        if ((*pcVar37 == '\0') ||
                           (pcVar20 = pcVar37, (*(uint *)(plVar18[0x78] + 0x84) >> 4 & 1) != 0)) {
                          pcVar20 = (char *)0x0;
                          (*(code *)PTR_free_00161b20)(pcVar37);
                        }
                        bVar6 = pcVar20 != (char *)0x0;
                        if (pcVar24 != (char *)0x0 || bVar6) {
                          pcVar37 = pcVar20;
                          if (pcVar24 != (char *)0x0) goto LAB_0011acb0;
                          goto LAB_0011ad04;
                        }
                      }
                      bVar10 = *(byte *)((long)plVar18 + 0x39c) & 0x9f;
LAB_0011adac:
                      *(byte *)((long)plVar18 + 0x39c) = bVar10;
                      bVar10 = *(byte *)((long)plVar18 + 0x39c);
                      bVar6 = (bVar10 & 0x60) != 0;
                      bVar10 = bVar10 & 0xe0 | bVar10 & 0xf | bVar6 << 4;
                      *(byte *)((long)plVar18 + 0x39c) = bVar10;
                      if (!bVar6) {
                        *(byte *)((long)plVar18 + 0x39c) = bVar10 & 0x8f;
                        *(byte *)((long)plVar18 + 0x39d) = *(byte *)((long)plVar18 + 0x39d) & 0xbe;
                      }
                      iVar13 = 0;
                      goto LAB_0011a7b0;
                    }
                    if (((plVar18[0xca] != 0) || (*pcVar24 == '\0')) ||
                       ((*(uint *)(plVar18[0x78] + 0x84) >> 4 & 1) != 0)) {
                      (*(code *)PTR_free_00161b20)(pcVar24);
                      goto LAB_0011ac04;
                    }
                    if (pcVar37 != (char *)0x0) goto LAB_0011ac70;
                    bVar6 = false;
LAB_0011acb0:
                    iVar13 = FUN_0011986c(lVar19,plVar18,pcVar24,(int)plVar18[0x2f]);
                    (*(code *)PTR_free_00161b20)(pcVar24);
                    if (iVar13 == 0) {
                      if (bVar6) {
LAB_0011ad04:
                        iVar13 = FUN_0011986c(lVar19,plVar18,pcVar37,(int)plVar18[0x27]);
                        (*(code *)PTR_free_00161b20)(pcVar37);
                        if (iVar13 != 0) goto LAB_0011a7b0;
                      }
                      if (plVar18[0x2a] == 0) {
                        *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) & 0xdf;
                        *(byte *)((long)plVar18 + 0x39d) = *(byte *)((long)plVar18 + 0x39d) & 0xbf;
                      }
                      else {
                        if ((*(uint *)(plVar18[0x78] + 0x80) & 3) == 0) {
                          if (((*(uint *)(plVar18[0x78] + 0x84) >> 0xb & 1) == 0) ||
                             ((*(byte *)((long)plVar18 + 0x39d) >> 6 & 1) != 0)) {
                            *(byte *)((long)plVar18 + 0x39d) =
                                 *(byte *)((long)plVar18 + 0x39d) | 0x40;
                          }
                          else {
                            plVar18[0x78] = (long)&PTR_DAT_0015fb78;
                          }
                        }
                        *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) | 0x20;
                      }
                      if (plVar18[0x22] == 0) {
                        bVar10 = *(byte *)((long)plVar18 + 0x39c) & 0xbf;
                      }
                      else {
                        if ((plVar18[0x2a] == 0) && (plVar18[0x28] == 0)) {
                          plVar18[0x28] = plVar18[0x30];
                          puVar2 = PTR_free_00161b20;
                          plVar18[0x30] = 0;
                          (*(code *)puVar2)(plVar18[0x29]);
                          plVar18[0x29] = plVar18[0x31];
                          plVar18[0x31] = 0;
                        }
                        bVar10 = *(byte *)((long)plVar18 + 0x39c) | 0x40;
                      }
                      goto LAB_0011adac;
                    }
                    goto LAB_0011a7b4;
                  }
                  FUN_00113d60(lVar19,"memory shortage");
                }
                else {
                  pcVar21 = (char *)0x0;
                  FUN_00113d60(lVar19,"memory shortage");
                }
                iVar13 = 0x1b;
                pcVar37 = pcVar21;
              }
              else {
LAB_0011a7b0:
                pcVar37 = (char *)0x0;
LAB_0011a7b4:
                pcVar20 = (char *)0x0;
              }
              (*(code *)PTR_free_00161b20)(pcVar37);
              (*(code *)PTR_free_00161b20)(pcVar20);
              if (iVar13 == 0) {
                if (((*(uint *)(plVar18[0x79] + 0x84) & 1) != 0) &&
                   ((*(byte *)((long)plVar18 + 0x39c) >> 5 & 1) != 0)) {
                  *(byte *)((long)plVar18 + 0x39d) = *(byte *)((long)plVar18 + 0x39d) | 0x40;
                }
                if ((param_1[0xd5] != 0) && ((*(byte *)((long)param_1 + 0x1594) >> 4 & 1) != 0)) {
                  *(uint *)(plVar18 + 0x33) = (uint)param_1[0xd5] & 0xffff;
                  curl_msnprintf(local_80,0x10,"%d");
                  iVar12 = curl_url_set(param_1[0x2a7],6,local_80,0);
                  if (iVar12 != 0) goto LAB_0011a524;
                }
                if (((int)param_1[0x182] == 2) && (*(char *)((long)plVar18 + 0x39c) < '\0')) {
                  cVar8 = plVar18[0x42] != 0;
                  if ((bool)cVar8) {
                    (*(code *)PTR_free_00161b20)();
                    plVar18[0x42] = 0;
                  }
                  cVar33 = plVar18[0x43] != 0;
                  if ((bool)cVar33) {
                    (*(code *)PTR_free_00161b20)();
                    plVar18[0x43] = 0;
                  }
                  *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) & 0x7f;
                }
                else {
                  cVar33 = false;
                  cVar8 = false;
                }
                if (param_1[0x1b3] != 0) {
                  (*(code *)PTR_free_00161b20)(plVar18[0x42]);
                  lVar19 = (*(code *)PTR_strdup_00161b30)(param_1[0x1b3]);
                  plVar18[0x42] = lVar19;
                  if (lVar19 == 0) goto LAB_0011a524;
                  cVar8 = true;
                  *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) | 0x80;
                }
                if (param_1[0x1b4] != 0) {
                  (*(code *)PTR_free_00161b20)(plVar18[0x43]);
                  lVar19 = (*(code *)PTR_strdup_00161b30)(param_1[0x1b4]);
                  plVar18[0x43] = lVar19;
                  if (lVar19 == 0) goto LAB_0011a524;
                  cVar33 = true;
                  *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) | 0x80;
                }
                if (param_1[0x1b5] != 0) {
                  (*(code *)PTR_free_00161b20)(plVar18[0x44]);
                  lVar19 = (*(code *)PTR_strdup_00161b30)(param_1[0x1b5]);
                  plVar18[0x44] = lVar19;
                  if (lVar19 == 0) goto LAB_0011a524;
                }
                *(byte *)((long)plVar18 + 0x39e) = *(byte *)((long)plVar18 + 0x39e) & 0xef;
                if (((int)param_1[0x182] != 0) &&
                   (((((char *)plVar18[0x42] == (char *)0x0 || (*(char *)plVar18[0x42] == '\0')) ||
                     ((char *)plVar18[0x43] == (char *)0x0)) || (*(char *)plVar18[0x43] == '\0'))))
                {
                  local_88._0_1_ = '\0';
                  local_80[0] = (long *)((ulong)local_80[0] & 0xffffffffffffff00);
                  iVar12 = FUN_0011f940(plVar18[0x1a],plVar18 + 0x42,plVar18 + 0x43,&local_88,
                                        local_80,param_1[0x19b]);
                  if (iVar12 < 1) {
                    if (iVar12 != 0) goto LAB_0011a524;
                    *(byte *)((long)plVar18 + 0x39e) = *(byte *)((long)plVar18 + 0x39e) | 0x10;
                    *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) | 0x80;
                    cVar5 = (char)local_88;
                    if ((char)local_88 == '\0') {
                      cVar5 = cVar8;
                    }
                    cVar8 = cVar5;
                    if ((char)local_80[0] != '\0') {
                      cVar33 = (char)local_80[0];
                    }
                  }
                }
                if ((((cVar8 == '\0') ||
                     (iVar12 = curl_url_set(param_1[0x2a7],2,plVar18[0x42],0), iVar12 == 0)) &&
                    ((cVar33 == '\0' ||
                     (iVar12 = curl_url_set(param_1[0x2a7],3,plVar18[0x43],0), iVar12 == 0)))) ||
                   (iVar13 = FUN_00119360(), iVar13 == 0)) {
                  if (((*(uint *)(plVar18[0x78] + 0x84) >> 5 & 1) == 0) ||
                     (*(char *)((long)plVar18 + 0x39c) < '\0')) {
                    pcVar21 = "";
                    pcVar20 = "";
                  }
                  else {
                    pcVar21 = "ftp@example.com";
                    pcVar20 = "anonymous";
                  }
                  if (plVar18[0x42] == 0) {
                    lVar19 = (*(code *)PTR_strdup_00161b30)(pcVar20);
                    plVar18[0x42] = lVar19;
                    if (lVar19 == 0) goto LAB_0011a524;
                  }
                  if (plVar18[0x43] == 0) {
                    lVar19 = (*(code *)PTR_strdup_00161b30)(pcVar21);
                    plVar18[0x43] = lVar19;
                    if (lVar19 != 0) goto LAB_0011af44;
                    iVar13 = 0x1b;
                  }
                  else {
LAB_0011af44:
                    iVar13 = 0;
                  }
                  if ((plVar18[0x42] != 0) && (plVar18[0x43] == 0)) {
                    lVar19 = (*(code *)PTR_strdup_00161b30)(&DAT_0014e745);
                    plVar18[0x43] = lVar19;
                    if (lVar19 == 0) goto LAB_0011a524;
                  }
                  if (iVar13 != 0) goto LAB_0011a228;
                  puVar38 = (undefined8 *)param_1[0x143];
                  iVar12 = -1;
                  pcVar20 = (char *)0x0;
                  local_98 = &DAT_0014a146;
                  while ((puVar38 != (undefined8 *)0x0 && pcVar20 == (char *)0x0 && (iVar12 == -1)))
                  {
                    pcVar20 = (char *)*puVar38;
                    if (*pcVar20 == ':') {
                      pcVar22 = pcVar20 + 1;
LAB_0011b1c4:
                      if (*pcVar22 == ':') {
                        bVar9 = 1;
                        pcVar22 = pcVar22 + 1;
                        bVar10 = 1;
                      }
                      else {
                        plVar26 = (long *)strchr(pcVar22,0x3a);
                        if (plVar26 == (long *)0x0) {
                          bVar9 = 1;
                          goto LAB_0011b364;
                        }
                        local_80[0] = (long *)0x0;
                        lVar19 = strtol(pcVar22,(char **)local_80,10);
                        if ((plVar26 == local_80[0]) && (lVar19 == (int)plVar18[0x33])) {
                          pcVar22 = (char *)((long)plVar26 + 1);
                          bVar10 = 1;
                        }
                        else {
                          bVar10 = 0;
                        }
                        bVar9 = 1;
                      }
                    }
                    else {
                      puVar2 = &DAT_0014e745;
                      if ((*(byte *)((long)plVar18 + 0x39d) & 2) != 0) {
                        puVar2 = local_98;
                      }
                      puVar3 = &DAT_0014e745;
                      if ((*(byte *)((long)plVar18 + 0x39d) & 2) != 0) {
                        puVar3 = &DAT_00149dc3;
                      }
                      pcVar21 = (char *)curl_maprintf("%s%s%s",puVar2,plVar18[0x1a],puVar3);
                      if (pcVar21 == (char *)0x0) goto LAB_0011a524;
                      sVar25 = strlen(pcVar21);
                      iVar13 = FUN_00121fdc(pcVar20,pcVar21,sVar25);
                      pcVar22 = pcVar20 + sVar25 + 1;
                      (*(code *)PTR_free_00161b20)(pcVar21);
                      if (iVar13 == 0) {
                        bVar9 = 0;
                        bVar10 = 0;
                      }
                      else {
                        if (pcVar20[sVar25] == ':') goto LAB_0011b1c4;
                        bVar9 = 0;
LAB_0011b364:
                        bVar10 = 0;
                      }
                    }
                    if (((!(bool)(bVar9 & bVar10)) || (pcVar22 == (char *)0x0)) ||
                       (*pcVar22 == '\0')) {
                      pcVar21 = (char *)0x0;
LAB_0011b48c:
                      *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) & 0xfb;
                      pcVar20 = (char *)0x0;
                      (*(code *)PTR_free_00161b20)(pcVar21);
                    }
                    else {
                      pcVar20 = (char *)(*(code *)PTR_strdup_00161b30)(pcVar22);
                      if (pcVar20 == (char *)0x0) goto LAB_0011a524;
                      if (*pcVar20 == '[') {
                        pcVar22 = pcVar20 + 1;
                        for (pcVar21 = pcVar22;
                            (*pcVar21 != '\0' &&
                            (((iVar13 = FUN_0013d0fc(), iVar13 != 0 || (*pcVar21 == ':')) ||
                             (*pcVar21 == '.')))); pcVar21 = pcVar21 + 1) {
                        }
                        bVar6 = *pcVar21 == '%';
                        while (bVar6) {
                          do {
                            pcVar21 = pcVar21 + 1;
                            if (*pcVar21 == '\0') goto LAB_0011b234;
                            iVar13 = FUN_0013d17c();
                          } while (((iVar13 != 0) || (iVar13 = FUN_0013d0fc(*pcVar21), iVar13 != 0))
                                  || ((cVar8 = *pcVar21, (byte)(cVar8 - 0x2dU) < 2 || (cVar8 == '_')
                                      )));
                          bVar6 = cVar8 == '~';
                        }
LAB_0011b234:
                        if (*pcVar21 == ']') {
                          *pcVar21 = '\0';
                          pcVar21 = pcVar21 + 1;
                        }
                      }
                      else {
                        pcVar21 = pcVar20;
                        pcVar22 = pcVar20;
                      }
                      pcVar21 = strchr(pcVar21,0x3a);
                      if (pcVar21 == (char *)0x0) {
LAB_0011b458:
                        pcVar21 = (char *)0x0;
                        if ((pcVar22 != (char *)0x0) &&
                           (pcVar21 = (char *)(*(code *)PTR_strdup_00161b30)(pcVar22),
                           pcVar21 == (char *)0x0)) {
                          (*(code *)PTR_free_00161b20)(pcVar20);
                          goto LAB_0011a524;
                        }
                      }
                      else {
                        local_80[0] = (long *)0x0;
                        *pcVar21 = '\0';
                        if (pcVar21[1] == '\0') goto LAB_0011b458;
                        uVar32 = strtol(pcVar21 + 1,(char **)local_80,10);
                        if (((local_80[0] == (long *)0x0) || ((char)*local_80[0] == '\0')) &&
                           (uVar32 < 0x10000)) {
                          iVar12 = (int)uVar32;
                          goto LAB_0011b458;
                        }
                        pcVar21 = (char *)0x0;
                      }
                      (*(code *)PTR_free_00161b20)(pcVar20);
                      if ((pcVar21 == (char *)0x0) || (*pcVar21 == '\0')) goto LAB_0011b48c;
                      plVar18[0x1e] = (long)pcVar21;
                      plVar18[0x20] = (long)pcVar21;
                      *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) | 4;
                      pcVar20 = pcVar21;
                    }
                    if (iVar12 == -1) {
                      bVar10 = *(byte *)((long)plVar18 + 0x39c) & 0xf7;
                    }
                    else {
                      bVar10 = *(byte *)((long)plVar18 + 0x39c) | 8;
                      *(int *)((long)plVar18 + 0x19c) = iVar12;
                    }
                    *(byte *)((long)plVar18 + 0x39c) = bVar10;
                    puVar38 = (undefined8 *)puVar38[1];
                  }
                  lVar19 = plVar18[0x1a];
                  plVar18[0x1b] = lVar19;
                  FUN_00118568(lVar19);
                  bVar10 = *(byte *)((long)plVar18 + 0x39c);
                  uVar14 = (uint)bVar10;
                  uVar15 = bVar10 & 4;
                  if ((bVar10 >> 2 & 1) != 0) {
                    plVar18[0x21] = plVar18[0x20];
                    uVar14 = (uint)bVar10;
                    FUN_00118568();
                  }
                  if ((uVar14 >> 5 & 1) != 0) {
                    plVar18[0x2d] = plVar18[0x2c];
                    FUN_00118568();
                  }
                  if ((uVar14 >> 6 & 1) != 0) {
                    plVar18[0x25] = plVar18[0x24];
                    FUN_00118568();
                  }
                  if ((uVar15 != 0) && (iVar12 = FUN_00121f5c(plVar18[0x20],lVar19), iVar12 != 0)) {
                    *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) & 0xfb;
                  }
                  if (((*(byte *)((long)plVar18 + 0x39c) >> 3 & 1) != 0) &&
                     (*(int *)((long)plVar18 + 0x19c) == (int)plVar18[0x33])) {
                    *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) & 0xf7;
                  }
                  if (((*(byte *)((long)plVar18 + 0x39c) & 0xc) != 0) &&
                     ((*(byte *)((long)plVar18 + 0x39c) >> 5 & 1) != 0)) {
                    *(byte *)((long)plVar18 + 0x39d) = *(byte *)((long)plVar18 + 0x39d) | 0x40;
                  }
                  *(undefined4 *)((long)plVar18 + 0xbc) = 1;
                  lVar19 = plVar18[0x78];
                  if (*(code **)(lVar19 + 8) != (code *)0x0) {
                    iVar13 = (**(code **)(lVar19 + 8))(plVar18);
                    if (iVar13 != 0) goto LAB_0011a9a8;
                    lVar19 = plVar18[0x78];
                  }
                  if (plVar18[0x32] < 0) {
                    plVar18[0x32] = *(long *)(lVar19 + 0x78);
                  }
                  plVar18[0x4e] = (long)FUN_00113fa4;
                  plVar18[0x4f] = (long)FUN_00113fa4;
                  plVar18[0x50] = (long)FUN_00113e74;
                  plVar18[0x51] = (long)FUN_00113e74;
                  *(byte *)((long)plVar18 + 0x39f) =
                       *(byte *)((long)plVar18 + 0x39f) & 0xf0 |
                       *(byte *)((long)plVar18 + 0x39f) & 7 |
                       (*(byte *)((long)param_1 + 0xf25) >> 5 & 1) << 3;
                  if ((*(uint *)(plVar18[0x78] + 0x84) >> 4 & 1) == 0) {
                    param_1[0x14a] = param_1[0x1a1];
                    param_1[0x161] = param_1[0x1a2];
                    param_1[0x14b] = param_1[0x1a3];
                    param_1[0x162] = param_1[0x1a4];
                    param_1[0x14d] = param_1[0x1ac];
                    param_1[0x164] = param_1[0x1ac];
                    param_1[0x14e] = param_1[0x1ab];
                    param_1[0x165] = param_1[0x1ab];
                    param_1[0x14f] = param_1[0x1a7];
                    param_1[0x166] = param_1[0x1a8];
                    param_1[0x150] = param_1[0x1a9];
                    param_1[0x167] = param_1[0x1aa];
                    param_1[0x153] = param_1[0x1ae];
                    param_1[0x16a] = param_1[0x1af];
                    param_1[0x154] = param_1[0x1b0];
                    param_1[0x157] = param_1[0x187];
                    param_1[0x16b] = param_1[0x1b1];
                    param_1[0x158] = param_1[0x189];
                    param_1[0x16f] = param_1[0x18a];
                    param_1[0x159] = param_1[0x194];
                    param_1[0x170] = param_1[0x195];
                    param_1[0x15a] = param_1[0x198];
                    param_1[0x163] = param_1[0x188];
                    param_1[0x16e] = param_1[0x188];
                    param_1[0x15c] = param_1[0x1c0];
                    param_1[0x171] = param_1[0x199];
                    param_1[0x15b] = param_1[0x196];
                    param_1[0x173] = param_1[0x1c1];
                    param_1[0x15d] = param_1[0x1c2];
                    param_1[0x14c] = param_1[0x187];
                    param_1[0x172] = param_1[0x197];
                    param_1[0x174] = param_1[0x1c3];
                    plVar26 = plVar18 + 0x5f;
                    cVar8 = FUN_001477a4(param_1 + 0x148,plVar26);
                    if (cVar8 != '\0') {
                      plVar1 = plVar18 + 0x69;
                      bVar10 = FUN_001477a4(param_1 + 0x15f,plVar1);
                      if (bVar10 != 0) {
                        auVar41 = FUN_0010af94();
                        lVar19 = FUN_0010afdc(auVar41._0_8_,auVar41._8_8_,
                                              *(undefined8 *)(param_1[0x21c] + 0x40),
                                              *(undefined8 *)(param_1[0x21c] + 0x48));
                        if (999 < lVar19) {
                          local_80[1] = (long *)0x0;
                          local_80[0] = param_1;
                          while (cVar8 = FUN_0013669c(param_1,param_1[0x21c],local_80,&DAT_00118a0c)
                                , cVar8 != '\0') {
                            FUN_00118e44(param_1,local_80[1],1);
                          }
                          *(undefined1 (*) [16])(param_1[0x21c] + 0x40) = auVar41;
                        }
                        if ((((*(byte *)((long)param_1 + 0xf23) >> 5 & 1) == 0) ||
                            ((*(byte *)((long)param_1 + 0x1594) >> 1 & 1) != 0)) &&
                           ((*(byte *)((long)param_1 + 0xf24) >> 6 & 1) == 0)) {
                          uVar15 = FUN_0010a714(param_1,plVar18);
                          if ((param_1[0x246] & 0x28U) == 0) {
                            bVar6 = false;
                          }
                          else {
                            bVar6 = (*(uint *)(plVar18[0x78] + 0x80) & 3) != 0;
                          }
                          if (((*(byte *)((long)plVar18 + 0x39d) & 1) == 0) ||
                             ((param_1[0x24a] & 0x28U) == 0)) {
                            bVar7 = false;
                          }
                          else {
                            bVar7 = (*(uint *)(plVar18[0x78] + 0x80) & 3) != 0;
                          }
                          if (((uVar15 & 1) != 0) &&
                             (cVar8 = FUN_00136c94(param_1,plVar18), cVar8 != '\0')) {
                            uVar15 = uVar15 & 0xfffffffe;
                          }
                          piVar27 = (int *)FUN_0013643c(plVar18,param_1[0x21c]);
                          if (piVar27 == (int *)0x0) {
                            bVar9 = 0;
LAB_0011bd9c:
                            FUN_00136384(param_1);
                            if (bVar9 == 0) goto LAB_0011bdb4;
                            bVar9 = *(byte *)((long)param_1 + 0xf26) >> 1 & 1;
                            goto LAB_0011b750;
                          }
                          iVar12 = *piVar27;
                          if (iVar12 != 2) {
                            if (param_1[0x1b] == 0) {
                              uVar32 = 0;
                            }
                            else {
                              uVar32 = *(ulong *)(param_1[0x1b] + 0x168);
                            }
                            if (uVar15 == 0) goto LAB_0011b84c;
                            if (0 < iVar12) {
                              if ((iVar12 != 1) || (cVar8 = FUN_001262ec(), cVar8 != '\0'))
                              goto LAB_0011b830;
                              uVar15 = 0;
                              goto LAB_0011b84c;
                            }
                            if ((iVar12 != 0) || ((*(byte *)((long)param_1 + 0xf26) >> 1 & 1) == 0))
                            {
                              uVar15 = 0;
LAB_0011b830:
                              if ((*piVar27 == 2) &&
                                 (cVar8 = FUN_001262ec(param_1[0x1b]), cVar8 == '\0')) {
                                uVar15 = 0;
                              }
                              goto LAB_0011b84c;
                            }
                            FUN_00136384(param_1);
                            bVar9 = bVar10;
                            goto LAB_0011b750;
                          }
                          uVar32 = 0;
                          if (uVar15 != 0) goto LAB_0011b830;
LAB_0011b84c:
                          local_b0 = *(undefined8 **)(piVar27 + 4);
                          plVar39 = (long *)0x0;
                          local_e0 = uVar32;
                          bVar9 = 0;
LAB_0011b86c:
                          if (local_b0 != (undefined8 *)0x0) {
                            plVar36 = (long *)*local_b0;
                            local_b0 = (undefined8 *)local_b0[2];
                            if (-1 < *(char *)((long)plVar36 + 0x39f)) {
                              if (((plVar36[0x8c] + plVar36[0x90] != 0) || (*plVar36 != 0)) ||
                                 (cVar8 = FUN_00118994(plVar36,param_1), cVar8 == '\0')) {
                                uVar31 = plVar36[0x8c] + plVar36[0x90];
                                if (uVar15 == 0) {
                                  if ((uVar31 != 0) || ((char)plVar36[0x11] == '\0'))
                                  goto LAB_0011b86c;
                                  if ((int)plVar36[0x4b] == -1) {
                                    if ((*(byte *)((long)plVar36 + 0x39c) & 1) == 0) {
                                      bVar9 = bVar10;
                                    }
                                    goto LAB_0011b86c;
                                  }
                                  if ((*(byte *)((long)plVar36 + 0x39c) & 1) != 0)
                                  goto LAB_0011b86c;
                                }
                                else {
                                  if (((*(ushort *)((long)plVar36 + 0x39c) ^ 0xffff) & 0x1001) == 0)
                                  goto LAB_0011b86c;
                                  if ((*(byte *)((long)plVar36 + 0x39f) >> 2 & 1) == 0) {
                                    if ((long *)plVar36[0x89] == (long *)0x0) {
                                      lVar19 = 0;
                                    }
                                    else {
                                      lVar19 = *(long *)plVar36[0x89];
                                    }
                                    if ((long *)plVar36[0x8d] == (long *)0x0) {
LAB_0011b93c:
                                      if (lVar19 == 0) goto LAB_0011b940;
                                    }
                                    else if (lVar19 == 0) {
                                      lVar19 = *(long *)plVar36[0x8d];
                                      goto LAB_0011b93c;
                                    }
                                    uVar28 = FUN_0010a714(lVar19,plVar36);
                                    if ((uVar28 & 1) == 0) goto LAB_0011b86c;
                                  }
                                }
LAB_0011b940:
                                pcVar20 = (char *)plVar36[0xca];
                                if ((char *)plVar18[0xca] == (char *)0x0) {
                                  if (pcVar20 != (char *)0x0) goto LAB_0011b86c;
                                }
                                else {
                                  if (pcVar20 == (char *)0x0) goto LAB_0011b86c;
                                  iVar12 = strcmp((char *)plVar18[0xca],pcVar20);
                                  if (iVar12 != 0) goto LAB_0011b86c;
                                  if (((*(byte *)(plVar18 + 0xcb) ^ *(byte *)(plVar36 + 0xcb)) & 1)
                                      != 0) goto LAB_0011b86c;
                                }
                                lVar19 = plVar18[0x78];
                                if (((*(uint *)(lVar19 + 0x84) ^ *(uint *)(plVar36[0x78] + 0x84)) &
                                    1) != 0) {
                                  iVar12 = FUN_0010a4a4(*(undefined4 *)(plVar36[0x78] + 0x80));
                                  if (iVar12 != *(int *)(lVar19 + 0x80)) goto LAB_0011b86c;
                                  if ((*(byte *)(plVar36 + 0xcb) >> 1 & 1) == 0) goto LAB_0011b86c;
                                }
                                if ((((*(byte *)((long)plVar18 + 0x39c) ^
                                      *(byte *)((long)plVar36 + 0x39c)) & 0x60) == 0) &&
                                   (((*(byte *)((long)plVar18 + 0x39c) >> 6 & 1) == 0 ||
                                    ((((int)plVar18[0x27] == (int)plVar36[0x27] &&
                                      (plVar18[0x26] == plVar36[0x26])) &&
                                     (iVar12 = FUN_00121fbc(plVar18[0x24],plVar36[0x24]),
                                     iVar12 != 0)))))) {
                                  if (((*(byte *)((long)plVar18 + 0x39c) ^
                                       *(byte *)((long)plVar36 + 0x39c)) & 0xc) == 0) {
                                    if ((*(byte *)((long)plVar18 + 0x39c) >> 5 & 1) != 0) {
                                      if (((((int)plVar18[0x2f] != (int)plVar36[0x2f]) ||
                                           (plVar18[0x2e] != plVar36[0x2e])) ||
                                          (iVar12 = FUN_00121fbc(plVar18[0x2c],plVar36[0x2c]),
                                          iVar12 == 0)) ||
                                         (((*(byte *)((long)plVar18 + 0x39d) ^
                                           *(byte *)((long)plVar36 + 0x39d)) >> 6 & 1) != 0))
                                      goto LAB_0011b86c;
                                      if ((int)plVar18[0x2f] == 2) {
                                        if ((*(uint *)(plVar18[0x78] + 0x84) & 1) == 0) {
                                          cVar8 = FUN_001476cc(plVar26,plVar36 + 0x5f);
                                          if (cVar8 == '\0') goto LAB_0011b86c;
                                          iVar12 = (int)plVar36[0x52];
                                        }
                                        else {
                                          cVar8 = FUN_001476cc(plVar1,plVar36 + 0x69);
                                          if (cVar8 == '\0') goto LAB_0011b86c;
                                          iVar12 = (int)plVar36[0x58];
                                        }
                                        if (iVar12 != 2) goto LAB_0011b86c;
                                      }
                                    }
                                    if ((uVar15 != 0) || (*plVar36 == 0)) {
                                      if ((plVar36[0x8c] + plVar36[0x90] != 0) && (*plVar36 != 0)) {
                                        if (*(long *)(*plVar36 + 0xd8) != *(long *)(*plVar18 + 0xd8)
                                           ) goto LAB_0011b86c;
                                      }
                                      pcVar20 = (char *)plVar18[0xc5];
                                      if ((pcVar20 != (char *)0x0) || ((short)plVar18[0xc6] != 0)) {
                                        if ((plVar36[0xc6] & 0xffffffff0000ffffU) !=
                                            (plVar18[0xc6] & 0xffffffff0000ffffU))
                                        goto LAB_0011b86c;
                                        if (pcVar20 != (char *)0x0) {
                                          if ((char *)plVar36[0xc5] == (char *)0x0)
                                          goto LAB_0011b86c;
                                          iVar12 = strcmp((char *)plVar36[0xc5],pcVar20);
                                          if (iVar12 != 0) goto LAB_0011b86c;
                                        }
                                      }
                                      puVar38 = (undefined8 *)plVar18[0x78];
                                      uVar14 = *(uint *)((long)puVar38 + 0x84);
                                      if ((uVar14 >> 7 & 1) == 0) {
                                        iVar12 = strcmp((char *)plVar18[0x42],(char *)plVar36[0x42])
                                        ;
                                        if (iVar12 != 0) goto LAB_0011b86c;
                                        iVar12 = strcmp((char *)plVar18[0x43],(char *)plVar36[0x43])
                                        ;
                                        if (iVar12 != 0) goto LAB_0011b86c;
                                      }
                                      if ((((*(byte *)((long)plVar18 + 0x39c) >> 5 & 1) == 0) ||
                                          ((uVar14 & 1) != 0)) ||
                                         ((*(byte *)((long)plVar18 + 0x39d) >> 6 & 1) != 0)) {
                                        iVar12 = FUN_00121f5c(*puVar38,*(undefined8 *)plVar36[0x78])
                                        ;
                                        if (iVar12 == 0) {
                                          iVar12 = FUN_0010a4a4(*(undefined4 *)
                                                                 (plVar36[0x78] + 0x80));
                                          if ((iVar12 != *(int *)(plVar18[0x78] + 0x80)) ||
                                             ((*(byte *)(plVar36 + 0xcb) >> 1 & 1) == 0))
                                          goto LAB_0011b86c;
                                        }
                                        if ((((*(byte *)((long)plVar18 + 0x39c) >> 2 & 1) != 0) &&
                                            (iVar12 = FUN_00121f5c(plVar18[0x20],plVar36[0x20]),
                                            iVar12 == 0)) ||
                                           (((*(byte *)((long)plVar18 + 0x39c) >> 3 & 1) != 0 &&
                                            (*(int *)((long)plVar18 + 0x19c) !=
                                             *(int *)((long)plVar36 + 0x19c))))) goto LAB_0011b86c;
                                        iVar12 = FUN_00121f5c(plVar18[0x1a],plVar36[0x1a]);
                                        if ((iVar12 == 0) ||
                                           ((int)plVar18[0x33] != (int)plVar36[0x33]))
                                        goto LAB_0011b86c;
                                        if ((*(uint *)(plVar18[0x78] + 0x84) & 1) != 0) {
                                          bVar11 = FUN_001476cc(plVar26,plVar36 + 0x5f);
                                          if (bVar11 == 0) goto LAB_0011b86c;
                                          if ((int)plVar36[0x52] != 2) {
                                            bVar9 = bVar11;
                                            goto LAB_0011b86c;
                                          }
                                        }
                                      }
                                      if (bVar6) {
                                        iVar12 = strcmp((char *)plVar18[0x42],(char *)plVar36[0x42])
                                        ;
                                        if (iVar12 != 0) goto LAB_0011b86c;
                                        iVar12 = strcmp((char *)plVar18[0x43],(char *)plVar36[0x43])
                                        ;
                                      }
                                      else {
                                        iVar12 = (int)plVar36[0x96];
                                      }
                                      if (iVar12 == 0) {
                                        if (bVar7) {
                                          if ((char *)plVar36[0x30] == (char *)0x0)
                                          goto LAB_0011b86c;
                                          pcVar20 = (char *)plVar36[0x31];
                                          if (pcVar20 == (char *)0x0) goto LAB_0011b86c;
                                          iVar12 = strcmp((char *)plVar18[0x30],
                                                          (char *)plVar36[0x30]);
                                          if (iVar12 != 0) goto LAB_0011b86c;
                                          iVar12 = strcmp((char *)plVar18[0x31],pcVar20);
                                        }
                                        else {
                                          iVar12 = (int)plVar36[0x9a];
                                        }
                                        if (iVar12 == 0) {
                                          if (bVar6 || bVar7) {
                                            bVar11 = bVar10;
                                            if (bVar6) {
                                              if ((int)plVar36[0x96] != 0) goto LAB_0011bd34;
                                              if (!bVar7) goto LAB_0011bce0;
                                            }
                                            if ((int)plVar36[0x9a] != 0) goto LAB_0011bd34;
                                          }
                                          else {
                                            if ((uVar15 == 0) || (uVar31 == 0)) goto LAB_0011b87c;
                                            if (uVar32 != 0 && uVar32 <= uVar31) goto LAB_0011b86c;
                                            cVar8 = FUN_00136b20(param_1,plVar36);
                                            if (cVar8 != '\0') goto LAB_0011b86c;
                                            bVar11 = 0;
                                            if (uVar32 == 0) goto LAB_0011bd34;
                                            if (local_e0 <= uVar31) goto LAB_0011b86c;
                                            local_e0 = uVar31;
                                          }
LAB_0011bce0:
                                          plVar39 = plVar36;
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LAB_0011b86c;
                              }
                              FUN_00118e44(param_1,plVar36,1);
                            }
                            goto LAB_0011b86c;
                          }
                          if (plVar39 == (long *)0x0) goto LAB_0011bd9c;
                          plVar36 = plVar39;
LAB_0011b87c:
                          bVar11 = 0;
LAB_0011bd34:
                          *plVar36 = (long)param_1;
                          FUN_00136384(param_1);
                          if ((((bVar11 == 0) &&
                               (iVar12 = FUN_0010a714(param_1,plVar36), iVar12 != 0)) &&
                              (plVar36[0x8c] + plVar36[0x90] != 0)) &&
                             ((uVar32 = FUN_001363e8(plVar36), uVar32 < uVar16 &&
                              (uVar32 = FUN_00136398(param_1), uVar32 < uVar17)))) {
                            FUN_00136974(plVar36);
                            bVar9 = 0;
                            goto LAB_0011b750;
                          }
                          (*(code *)PTR_free_00161b20)(plVar18[0x2a]);
                          (*(code *)PTR_free_00161b20)(plVar18[0x22]);
                          FUN_00147938(plVar26);
                          FUN_00147938(plVar1);
                          cVar8 = *(char *)((long)plVar18 + 0x39c);
                          *plVar36 = *plVar18;
                          *(byte *)((long)plVar36 + 0x39c) =
                               *(byte *)((long)plVar36 + 0x39c) & 0x7f | (cVar8 >> 7) * -0x80;
                          if (cVar8 < '\0') {
                            (*(code *)PTR_free_00161b20)(plVar36[0x42]);
                            plVar36[0x42] = 0;
                            (*(code *)PTR_free_00161b20)(plVar36[0x43]);
                            lVar19 = plVar18[0x42];
                            plVar36[0x43] = 0;
                            plVar36[0x42] = lVar19;
                            plVar36[0x43] = plVar18[0x43];
                            plVar18[0x42] = 0;
                            plVar18[0x43] = 0;
                          }
                          bVar10 = *(byte *)((long)plVar18 + 0x39d) & 1;
                          *(byte *)((long)plVar36 + 0x39d) =
                               *(byte *)((long)plVar36 + 0x39d) & 0xfe | bVar10;
                          if (bVar10 != 0) {
                            (*(code *)PTR_free_00161b20)(plVar36[0x30]);
                            plVar36[0x30] = 0;
                            (*(code *)PTR_free_00161b20)(plVar36[0x28]);
                            plVar36[0x28] = 0;
                            (*(code *)PTR_free_00161b20)(plVar36[0x31]);
                            plVar36[0x31] = 0;
                            (*(code *)PTR_free_00161b20)(plVar36[0x29]);
                            lVar19 = plVar18[0x30];
                            plVar36[0x29] = 0;
                            plVar36[0x30] = lVar19;
                            plVar36[0x28] = plVar18[0x28];
                            plVar36[0x31] = plVar18[0x31];
                            plVar36[0x29] = plVar18[0x29];
                            plVar18[0x28] = 0;
                            plVar18[0x29] = 0;
                            plVar18[0x30] = 0;
                            plVar18[0x31] = 0;
                          }
                          (*(code *)PTR_free_00161b20)(plVar36[0x18]);
                          plVar36[0x18] = 0;
                          (*(code *)PTR_free_00161b20)(plVar36[0x1e]);
                          lVar19 = plVar18[0x19];
                          plVar36[0x18] = plVar18[0x18];
                          plVar36[0x19] = lVar19;
                          lVar19 = plVar18[0x1a];
                          lVar34 = plVar18[0x1b];
                          plVar36[0x1e] = 0;
                          plVar36[0x1a] = lVar19;
                          plVar36[0x1b] = lVar34;
                          lVar19 = plVar18[0x1f];
                          plVar36[0x1e] = plVar18[0x1e];
                          plVar36[0x1f] = lVar19;
                          lVar19 = plVar18[0x21];
                          plVar36[0x20] = plVar18[0x20];
                          plVar36[0x21] = lVar19;
                          *(undefined4 *)((long)plVar36 + 0x19c) =
                               *(undefined4 *)((long)plVar18 + 0x19c);
                          puVar2 = PTR_free_00161b20;
                          *(int *)(plVar36 + 0x33) = (int)plVar18[0x33];
                          (*(code *)puVar2)(plVar36[0x1c]);
                          plVar36[0x1c] = 0;
                          plVar36[0x1c] = plVar18[0x1c];
                          plVar18[0x1c] = 0;
                          FUN_00124140(plVar36);
                          puVar2 = PTR_free_00161b20;
                          *(byte *)((long)plVar36 + 0x39c) = *(byte *)((long)plVar36 + 0x39c) | 2;
                          (*(code *)puVar2)(plVar18[0x42]);
                          plVar18[0x42] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0x43]);
                          plVar18[0x43] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0x44]);
                          plVar18[0x44] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0x30]);
                          plVar18[0x30] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0x28]);
                          plVar18[0x28] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0x31]);
                          plVar18[0x31] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0x29]);
                          plVar18[0x29] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0xc5]);
                          plVar18[0xc5] = 0;
                          FUN_00125378(plVar18 + 0x89,0);
                          FUN_00125378(plVar18 + 0x8d,0);
                          (*(code *)PTR_free_00161b20)(plVar18[0x91]);
                          plVar18[0x91] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0xca]);
                          plVar18[0xca] = 0;
                          (*(code *)PTR_free_00161b20)(plVar18[0x5e]);
                          (*(code *)PTR_free_00161b20)(plVar18);
                        }
                        else {
LAB_0011bdb4:
                          bVar9 = 0;
LAB_0011b750:
                          if ((*(uint *)(plVar18[0x78] + 0x84) >> 8 & 1) != 0) {
                            bVar11 = *(byte *)((long)param_1 + 0xf25);
                            if ((char)bVar11 < '\0') {
                              *(byte *)((long)plVar18 + 0x39f) =
                                   *(byte *)((long)plVar18 + 0x39f) | 0x20;
                            }
                            if ((bVar11 >> 6 & 1) != 0) {
                              *(byte *)((long)plVar18 + 0x39f) =
                                   *(byte *)((long)plVar18 + 0x39f) | 0x10;
                            }
                          }
                          if (bVar9 == 0) {
                            lVar19 = FUN_0013643c(plVar18,param_1[0x21c]);
                            if ((lVar19 == 0 || uVar16 == 0) || (*(ulong *)(lVar19 + 8) < uVar16)) {
                              FUN_00136384(param_1);
                            }
                            else {
                              lVar19 = FUN_00136780(param_1,lVar19);
                              FUN_00136384(param_1);
                              if (lVar19 == 0) goto LAB_0011b784;
                              FUN_00118e44(param_1,lVar19,0);
                              bVar10 = 1;
                            }
                          }
                          else {
LAB_0011b784:
                            bVar10 = 0;
                          }
                          if (uVar17 == 0 || bVar10 == 0) {
                            if (bVar10 == 0) {
LAB_0011b7b8:
                              FUN_00118688(plVar18);
                              return 0x59;
                            }
                          }
                          else {
                            uVar16 = FUN_00136398(param_1);
                            if (uVar17 <= uVar16) {
                              lVar19 = FUN_00136844(param_1);
                              if (lVar19 == 0) goto LAB_0011b7b8;
                              FUN_00118e44(param_1,lVar19,0);
                            }
                          }
                          iVar13 = FUN_001364b0(param_1[0x21c],plVar18);
                          plVar36 = plVar18;
                          if (iVar13 != 0) goto LAB_0011a9a8;
                          if (((param_1[0x247] & 0x28U) != 0) &&
                             ((*(byte *)(param_1 + 0x249) & 1) != 0)) {
                            param_1[0x247] = 0;
                            *(byte *)(param_1 + 0x249) = *(byte *)(param_1 + 0x249) & 0xfe;
                          }
                          if ((param_1[0x24b] & 0x28U) != 0) {
                            if ((*(byte *)(param_1 + 0x24d) & 1) != 0) {
                              param_1[0x24b] = 0;
                              *(byte *)(param_1 + 0x24d) = *(byte *)(param_1 + 0x24d) & 0xfe;
                            }
                          }
                        }
                        FUN_00119e20(param_1,plVar36);
                        iVar13 = FUN_0010a600(param_1);
                        if (iVar13 != 0) goto LAB_0011a9a8;
                        plVar36[0x94] = param_1[0xdd];
                        plVar36[0x95] = param_1[0xee];
                        uVar29 = FUN_0012407c(param_1,0,1);
                        bVar10 = *(byte *)((long)plVar36 + 0x39c);
                        if ((bVar10 >> 1 & 1) == 0) {
                          lVar19 = plVar36[0xca];
                          if (lVar19 == 0) {
                            if ((bVar10 >> 4 & 1) == 0) {
                              plVar18 = plVar36 + 0x1e;
                              if ((bVar10 & 4) == 0) {
                                plVar18 = plVar36 + 0x18;
                              }
                              if ((bVar10 >> 3 & 1) == 0) {
                                iVar12 = (int)plVar36[0x33];
                              }
                              else {
                                iVar12 = *(int *)((long)plVar36 + 0x19c);
                              }
                              plVar36[0x32] = (long)iVar12;
                              lVar19 = (*(code *)PTR_strdup_00161b30)(plVar18[2]);
                              plVar36[0x1c] = lVar19;
                              if (lVar19 == 0) goto LAB_0011c080;
                              iVar12 = FUN_0010bff4(plVar36,lVar19,(int)plVar36[0x32],local_80,
                                                    uVar29);
                              if (iVar12 == 1) goto LAB_0011bfb8;
                              if (iVar12 == -2) goto LAB_0011bfdc;
                              if (local_80[0] == (long *)0x0) {
                                iVar13 = 6;
                                FUN_00113d60(param_1,"Couldn\'t resolve host \'%s\'",plVar18[3]);
                              }
                            }
                            else {
                              plVar18 = plVar36 + 0x2a;
                              if ((bVar10 & 0x40) != 0) {
                                plVar18 = plVar36 + 0x22;
                              }
                              lVar19 = (*(code *)PTR_strdup_00161b30)(plVar18[2]);
                              plVar36[0x1c] = lVar19;
                              if (lVar19 == 0) {
LAB_0011c080:
                                iVar13 = 0x1b;
                                goto LAB_0011c374;
                              }
                              iVar12 = FUN_0010bff4(plVar36,lVar19,(int)plVar36[0x32],local_80,
                                                    uVar29);
                              if (iVar12 == 1) {
LAB_0011bfb8:
                                *param_2 = '\x01';
                              }
                              else if (iVar12 == -2) {
LAB_0011bfdc:
                                iVar13 = 0x1c;
                              }
                              else if (local_80[0] == (long *)0x0) {
                                iVar13 = 5;
                                FUN_00113d60(param_1,"Couldn\'t resolve proxy \'%s\'",plVar18[3]);
                              }
                            }
                          }
                          else {
                            plVar18 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x18);
                            local_80[0] = plVar18;
                            if (plVar18 == (long *)0x0) {
                              iVar13 = 0x1b;
                            }
                            else {
                              local_88._0_1_ = '\0';
                              lVar34 = FUN_0012d474(lVar19,&local_88,*(byte *)(plVar36 + 0xcb) & 1);
                              *plVar18 = lVar34;
                              if (*local_80[0] == 0) {
                                if ((char)local_88 == '\0') {
                                  iVar13 = 0x1b;
                                }
                                else {
                                  iVar13 = 6;
                                  FUN_00113d60(param_1,"Unix socket path too long: \'%s\'",lVar19);
                                }
                                (*(code *)PTR_free_00161b20)(local_80[0]);
                                local_80[0] = (long *)0x0;
                              }
                              else {
                                local_80[0][2] = local_80[0][2] + 1;
                              }
                            }
                          }
                          plVar36[0xd] = (long)local_80[0];
                        }
                        else {
                          *param_2 = '\0';
                        }
LAB_0011c374:
                        FUN_0010a6d4(plVar36 + 0x18);
                        if ((*(byte *)((long)plVar36 + 0x39c) >> 5 & 1) != 0) {
                          FUN_0010a6d4(plVar36 + 0x2a);
                        }
                        if ((*(byte *)((long)plVar36 + 0x39c) >> 6 & 1) != 0) {
                          FUN_0010a6d4(plVar36 + 0x22);
                        }
                        if ((*(byte *)((long)plVar36 + 0x39c) >> 2 & 1) != 0) {
                          FUN_0010a6d4(plVar36 + 0x1e);
                        }
                        goto LAB_0011b10c;
                      }
                    }
                    goto LAB_0011a524;
                  }
                  FUN_00124140(plVar18);
                  iVar13 = (**(code **)(plVar18[0x78] + 0x28))(plVar18,local_80);
                  if (iVar13 == 0) {
                    *(undefined1 *)((long)plVar18 + 0x39a) = 1;
                    iVar13 = FUN_001364b0(param_1[0x21c],plVar18);
                    if (iVar13 != 0) goto LAB_0011a9a8;
                    iVar13 = FUN_0010a600(param_1);
                    if (iVar13 == 0) {
                      FUN_0012630c(param_1,plVar18);
                      FUN_00121db4(param_1,0xffffffff,0xffffffffffffffff,0,0xffffffff);
                      goto LAB_0011b4dc;
                    }
                    (**(code **)(plVar18[0x78] + 0x18))(plVar18,iVar13,0);
                  }
                  else {
LAB_0011b4dc:
                    FUN_00119e20(param_1,plVar18);
                  }
LAB_0011b10c:
                  if (iVar13 == 0) {
                    iVar12 = 0;
                    if (plVar36[0x8c] + plVar36[0x90] == 0) {
                      if (*param_2 != '\0') goto LAB_0011b12c;
                      iVar13 = FUN_00119d0c(plVar36,param_3);
                      if (iVar13 == 0x59) {
                        return 0x59;
                      }
                      iVar12 = 0;
                      if (iVar13 == 0) goto LAB_0011b12c;
                      goto LAB_0011a228;
                    }
                    *param_3 = 1;
                    goto LAB_0011b12c;
                  }
                }
              }
            }
LAB_0011a9a8:
            if (iVar13 == 0x59) {
              return 0x59;
            }
            goto LAB_0011a228;
          }
          lVar35 = param_1[0x2a8];
          lVar34 = FUN_00119310(lVar35);
          if (((lVar34 == 0) || (((ulong)*(uint *)(lVar34 + 0x80) & param_1[0x1cb]) == 0)) ||
             (((*(byte *)((long)param_1 + 0x1594) >> 1 & 1) != 0 &&
              (((ulong)*(uint *)(lVar34 + 0x80) & param_1[0x1cc]) == 0)))) {
            iVar13 = 1;
            FUN_00113d60(param_1,"Protocol \"%s\" not supported or disabled in libcurl",lVar35);
            goto LAB_0011a228;
          }
          plVar18[0x78] = lVar34;
          plVar18[0x79] = lVar34;
          iVar12 = curl_url_get(lVar19,2,param_1 + 0x2ab,0x40);
          if (iVar12 == 0) {
            lVar34 = (*(code *)PTR_strdup_00161b30)(param_1[0x2ab]);
            plVar18[0x42] = lVar34;
            if (lVar34 == 0) goto LAB_0011a524;
            *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) | 0x80;
          }
          else if (iVar12 != 0xb) goto LAB_0011a378;
          iVar12 = curl_url_get(lVar19,3,param_1 + 0x2ac,0x40);
          if (iVar12 == 0) {
            lVar34 = (*(code *)PTR_strdup_00161b30)(param_1[0x2ac]);
            plVar18[0x43] = lVar34;
            if (lVar34 == 0) goto LAB_0011a524;
            *(byte *)((long)plVar18 + 0x39c) = *(byte *)((long)plVar18 + 0x39c) | 0x80;
          }
          else if (iVar12 != 0xc) goto LAB_0011a378;
          iVar12 = curl_url_get(lVar19,4,param_1 + 0x2ad,0x40);
          if (iVar12 == 0) {
            lVar34 = (*(code *)PTR_strdup_00161b30)(param_1[0x2ad]);
            plVar18[0x44] = lVar34;
            if (lVar34 == 0) goto LAB_0011a524;
          }
          else if (iVar12 != 0xd) goto LAB_0011a378;
          iVar12 = curl_url_get(lVar19,5,param_1 + 0x2a9,0);
          if ((iVar12 == 0) || (iVar12 = FUN_00121f5c("file",param_1[0x2a8]), iVar12 != 0)) {
            iVar12 = curl_url_get(lVar19,7,param_1 + 0x2ae,0);
            if (iVar12 != 0) goto LAB_0011a378;
            iVar12 = curl_url_get(lVar19,6,param_1 + 0x2aa,1);
            if (iVar12 == 0) {
              strtoul((char *)param_1[0x2aa],(char **)0x0,10);
              uVar15 = FUN_0013324c();
              *(uint *)(plVar18 + 0x33) = uVar15 & 0xffff;
            }
            else {
              iVar12 = FUN_00121f5c("file",param_1[0x2a8]);
              if (iVar12 == 0) goto LAB_0011a524;
            }
            curl_url_get(lVar19,8,param_1 + 0x2af,0);
            pcVar20 = (char *)param_1[0x2a9];
            if (pcVar20 == (char *)0x0) {
              pcVar20 = "";
            }
            if (*pcVar20 == '[') {
              pcVar20 = pcVar20 + 1;
              pcVar21 = strchr(pcVar20,0x25);
              *(byte *)((long)plVar18 + 0x39d) = *(byte *)((long)plVar18 + 0x39d) | 2;
              if (pcVar21 != (char *)0x0) {
                iVar12 = strncmp("%25",pcVar21,3);
                uVar15 = 3;
                if (iVar12 != 0) {
                  uVar15 = 1;
                }
                uVar32 = strtoul(pcVar21 + uVar15,&local_88,10);
                pcVar22 = (char *)CONCAT71(local_88._1_7_,(char)local_88);
                if (*pcVar22 == ']') {
                  sVar25 = strlen(pcVar22);
                  memmove(pcVar21,pcVar22,sVar25 + 1);
                  *(int *)(plVar18 + 0x17) = (int)uVar32;
                }
                else {
                  strncpy((char *)local_80,pcVar21 + uVar15,0x12);
                  local_6f = 0;
                  pcVar22 = strchr((char *)local_80,0x5d);
                  if (pcVar22 != (char *)0x0) {
                    *pcVar22 = '\0';
                    uVar14 = if_nametoindex((char *)local_80);
                    if (uVar14 != 0) {
                      sVar25 = strlen((char *)local_80);
                      sVar40 = strlen(pcVar21 + uVar15 + sVar25);
                      memmove(pcVar21,pcVar21 + uVar15 + sVar25,sVar40 + 1);
                      *(uint *)(plVar18 + 0x17) = uVar14;
                    }
                  }
                }
              }
              pcVar21 = strchr(pcVar20,0x5d);
              if (pcVar21 != (char *)0x0) {
                *pcVar21 = '\0';
              }
            }
            lVar19 = (*(code *)PTR_strdup_00161b30)(pcVar20);
            plVar18[0x18] = lVar19;
            if (lVar19 == 0) goto LAB_0011a524;
            plVar18[0x1a] = lVar19;
            if ((int)param_1[0x1ca] != 0) {
              *(int *)(plVar18 + 0x17) = (int)param_1[0x1ca];
            }
            goto LAB_0011a384;
          }
        }
        else {
          if ((*(byte *)(param_1 + 0x1e9) & 1) != 0) {
            (*(code *)PTR_free_00161b20)(param_1[0x1e5]);
          }
          lVar34 = curl_maprintf("%s://%s",param_1[0x18e],param_1[0x1e5]);
          if (lVar34 != 0) {
            param_1[0x1e5] = lVar34;
            *(byte *)(param_1 + 0x1e9) = *(byte *)(param_1 + 0x1e9) | 1;
            goto LAB_0011a340;
          }
        }
LAB_0011a524:
        iVar13 = 0x1b;
LAB_0011a228:
        FUN_00118e44(param_1,plVar36,1);
        return iVar13;
      }
      lVar19 = (*(code *)PTR_calloc_00161b38)(0x4000,1);
      plVar18[0x91] = lVar19;
      if (lVar19 != 0) goto LAB_0011a1bc;
LAB_0011a270:
      FUN_00125378(plVar18 + 0x89,0);
      FUN_00125378(plVar18 + 0x8d,0);
      (*(code *)PTR_free_00161b20)(plVar18[0x91]);
      (*(code *)PTR_free_00161b20)(plVar18[0xc5]);
      (*(code *)PTR_free_00161b20)(plVar18[0x5e]);
    }
    iVar12 = 0x1b;
    (*(code *)PTR_free_00161b20)(plVar18);
  }
  plVar36 = (long *)0x0;
LAB_0011b12c:
  if (param_1[2] == 0) {
    FUN_0012630c(param_1,plVar36);
  }
  return iVar12;
}

