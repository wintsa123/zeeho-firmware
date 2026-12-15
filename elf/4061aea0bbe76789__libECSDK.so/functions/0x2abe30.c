// 功能：功能未能确认；可见对 mDNS_Lock_、verbosedebugf_ 的调用。
// rea decompile_all
// name: mDNS_Execute
// address: 0x2abe30
// body: available
// range: 0x2abe30-0x2ad1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 mDNS_Execute(long param_1)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *extraout_x1;
  undefined8 *extraout_x1_00;
  undefined8 *extraout_x1_01;
  undefined8 *extraout_x1_02;
  undefined8 *extraout_x1_03;
  undefined8 *extraout_x1_04;
  undefined8 *extraout_x1_05;
  undefined8 *extraout_x1_06;
  undefined8 *extraout_x1_07;
  undefined8 *extraout_x1_08;
  undefined8 *extraout_x1_09;
  undefined8 *extraout_x1_10;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 *extraout_x1_11;
  undefined8 *extraout_x1_12;
  undefined8 *extraout_x1_13;
  undefined8 *extraout_x1_14;
  undefined8 *extraout_x1_15;
  undefined8 *extraout_x1_16;
  undefined8 *extraout_x1_17;
  undefined8 *extraout_x1_18;
  undefined8 *extraout_x1_19;
  long lVar16;
  undefined8 *puVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  undefined8 *puVar22;
  int *piVar23;
  undefined1 auVar24 [16];
  
  mDNS_Lock_(param_1,"mDNS_Execute");
  if (-1 < *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xf0)) {
    verbosedebugf_("mDNS_Execute");
    lVar16 = *(long *)(param_1 + 0x150);
    if (lVar16 != 0) {
      uVar9 = DNSTypeName(*(undefined2 *)(lVar16 + 0x2d0));
      LogMsgWithLevel(0,"mDNS_Execute: ERROR m->CurrentQuestion already set: %##s (%s)",
                      lVar16 + 0x1d0,uVar9);
    }
    lVar16 = *(long *)(param_1 + 0x3038);
    if (lVar16 != 0) {
      uVar9 = GetRRDisplayString_rdb(lVar16 + 8,*(long *)(lVar16 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"mDNS_Execute: ERROR m->CurrentRecord already set: %s",uVar9);
    }
    iVar8 = *(int *)(param_1 + 0xe8);
    if ((*(int *)(param_1 + 0x3058) != 0) && (-1 < iVar8 - *(int *)(param_1 + 0x3058))) {
      *(undefined4 *)(param_1 + 0x3058) = 0;
    }
    if ((*(int *)(param_1 + 0x3054) != 0) &&
       ((int)(mDNSPlatformOneSecond * 10) <= iVar8 - *(int *)(param_1 + 0x3050))) {
      *(undefined4 *)(param_1 + 0x3054) = 0;
    }
    if ((*(int *)(param_1 + 0x170) != 0) && (-1 < iVar8 - *(int *)(param_1 + 0xfc))) {
      piVar23 = (int *)(param_1 + 0x1120);
      uVar19 = 0;
      iVar7 = 0;
      *(int *)(param_1 + 0xfc) = iVar8 + 0x3fffffff;
      do {
        iVar5 = *piVar23;
        if (-1 < iVar8 - iVar5) {
          plVar21 = (long *)(param_1 + 0x188 + uVar19 * 8);
          *piVar23 = iVar8 + 0x3fffffff;
          while (lVar16 = *plVar21, iVar8 = iVar7, lVar16 != 0) {
            while( true ) {
              iVar7 = iVar8 + 1;
              debugf_("m->NextCacheCheck %4d Slot %3d %##s",iVar8,uVar19 & 0xffffffff,
                      *(undefined8 *)(lVar16 + 0x20));
              FUN_002a39b8(param_1,uVar19 & 0xffffffff,*plVar21);
              plVar10 = (long *)*plVar21;
              if (plVar10[2] == 0) break;
              lVar16 = *plVar10;
              plVar21 = plVar10;
              iVar8 = iVar7;
              if (lVar16 == 0) goto LAB_002abfd0;
            }
            FUN_00295fb8(param_1,plVar21);
          }
LAB_002abfd0:
          iVar8 = *(int *)(param_1 + 0xe8);
          iVar5 = *piVar23;
        }
        if (0 < *(int *)(param_1 + 0xfc) - iVar5) {
          *(int *)(param_1 + 0xfc) = iVar5;
        }
        uVar19 = uVar19 + 1;
        piVar23 = piVar23 + 1;
      } while (uVar19 != 499);
      debugf_("m->NextCacheCheck %4d checked, next in %d",iVar7,*(int *)(param_1 + 0xfc) - iVar8);
      iVar8 = *(int *)(param_1 + 0xe8);
    }
    if (-1 < iVar8 - *(int *)(param_1 + 0x110)) {
      *(int *)(param_1 + 0x110) = iVar8 + 0x3fffffff;
      FUN_0029cf60(param_1,*(undefined8 *)(param_1 + 0x3028));
      FUN_0029cf60(param_1,*(undefined8 *)(param_1 + 0x3020));
    }
    if (*(long *)(param_1 + 0x3b20) != 0) {
      mDNSPlatformUpdateProxyList(param_1);
    }
    *(undefined8 *)(param_1 + 0x3b20) = 0;
    if ((*(int *)(param_1 + 0x128) != 0) &&
       (-1 < *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0x128))) {
      *(undefined4 *)(param_1 + 0x128) = 0;
    }
    uVar6 = *(uint *)(param_1 + 300);
    puVar13 = (undefined8 *)(ulong)uVar6;
    if (((uVar6 == 0) || ((int)(*(int *)(param_1 + 0xe8) - uVar6) < 0)) ||
       (*(undefined4 *)(param_1 + 300) = 0, *(char *)(param_1 + 0x121) != '\x01')) {
      puVar22 = *(undefined8 **)(param_1 + 0x148);
    }
    else {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,"Re-sleep delay passed; now checking for Sleep Proxy Servers");
      }
      FUN_002abb78(param_1);
      puVar22 = *(undefined8 **)(param_1 + 0x148);
      puVar13 = extraout_x1_19;
    }
    if (puVar22 != (undefined8 *)0x0) {
      iVar8 = 0;
      do {
        uVar6 = *(uint *)((long)puVar22 + 0xc);
        puVar13 = (undefined8 *)(ulong)uVar6;
        if ((uVar6 != 0) && ((int)(*(int *)(param_1 + 0xe8) - uVar6) < 0)) goto LAB_002ac2ac;
        puVar17 = puVar22 + 0x3a;
        uVar6 = DomainNameHashValue(puVar17);
        lVar16 = CacheGroupForName(param_1,uVar6 % 499,*(undefined4 *)(puVar22 + 1),puVar17);
        uVar9 = DNSTypeName(*(undefined2 *)(puVar22 + 0x5a));
        verbosedebugf_("AnswerNewQuestion: Answering %##s (%s)",puVar17,uVar9);
        if (lVar16 != 0) {
          FUN_002a39b8(param_1,uVar6 % 499,lVar16);
        }
        puVar13 = *(undefined8 **)(param_1 + 0x148);
        if (puVar13 == puVar22) {
          *(undefined8 *)(param_1 + 0x148) = *puVar22;
          if (*(char *)(param_1 + 0x40) != '\0') {
            LogMsgWithLevel(0,"AnswerNewQuestion ERROR! Cache already locked!");
          }
          lVar20 = *(long *)(param_1 + 0x150);
          *(undefined1 *)(param_1 + 0x40) = 1;
          if (lVar20 != 0) {
            uVar9 = DNSTypeName(*(undefined2 *)(lVar20 + 0x2d0));
            LogMsgWithLevel(0,"AnswerNewQuestion ERROR m->CurrentQuestion already set: %##s (%s)",
                            lVar20 + 0x1d0,uVar9);
          }
          *(undefined8 **)(param_1 + 0x150) = puVar22;
          if (*(char *)((long)puVar22 + 0x192) != '\x02') {
LAB_002ac1bc:
            lVar20 = *(long *)(param_1 + 0x3038);
            if (lVar20 != 0) {
              uVar9 = GetRRDisplayString_rdb(lVar20 + 8,*(long *)(lVar20 + 0x30) + 4,param_1 + 0x43)
              ;
              LogMsgWithLevel(0,"AnswerNewQuestion ERROR m->CurrentRecord already set %s",uVar9);
            }
            uVar6 = DomainNameHashValue(puVar17);
            auVar24 = AuthGroupForName(param_1 + 0x18f0,uVar6 % 499,*(undefined4 *)(puVar22 + 1),
                                       puVar17);
            puVar13 = auVar24._8_8_;
            lVar20 = auVar24._0_8_;
            if (lVar20 != 0) {
              plVar21 = *(long **)(lVar20 + 0x10);
              *(long **)(param_1 + 0x3038) = plVar21;
              while ((plVar10 = plVar21, plVar10 != (long *)0x0 &&
                     ((long *)*(long *)(lVar20 + 0x28) != plVar10))) {
                plVar21 = (long *)*plVar10;
                *(long **)(param_1 + 0x3038) = plVar21;
                uVar6 = *(uint *)((long)plVar10 + 0xa4);
                puVar13 = (undefined8 *)(ulong)uVar6;
                if ((uVar6 == 2) ||
                   ((uVar6 == 3 && (puVar13 = (undefined8 *)0x0, puVar22[0x36] == 0)))) {
                  iVar7 = LocalOnlyRecordAnswersQuestion(plVar10,puVar22);
                  if (iVar7 == 0) {
                    plVar21 = (long *)*(long *)(param_1 + 0x3038);
                    puVar13 = extraout_x1_03;
                  }
                  else {
                    FUN_002a2b60(param_1,plVar10,1);
                    puVar11 = *(undefined8 **)(param_1 + 0x150);
                    puVar13 = extraout_x1_04;
                    if (puVar11 != puVar22) goto LAB_002ac264;
                    plVar21 = (long *)*(long *)(param_1 + 0x3038);
                  }
                }
              }
            }
            puVar11 = *(undefined8 **)(param_1 + 0x150);
LAB_002ac264:
            *(undefined8 *)(param_1 + 0x3038) = 0;
            if (puVar11 == puVar22) {
              if (*(char *)((long)puVar22 + 0x134) == '\0') {
                if (lVar20 != 0) {
                  for (plVar21 = *(long **)(lVar20 + 0x28); plVar21 != (long *)0x0;
                      plVar21 = (long *)*plVar21) {
                    if ((((*(int *)((long)plVar21 + 0xa4) == 2) &&
                         ((*(byte *)(plVar21 + 1) & 0x32) != 0)) &&
                        ((*(ushort *)((long)plVar21 + 10) & 0xfffb) == 1 ||
                         *(ushort *)((long)plVar21 + 10) == 0x1c)) &&
                       (iVar7 = LocalOnlyRecordAnswersQuestion(plVar21,puVar22), iVar7 != 0)) {
                      puVar13 = extraout_x1_14;
                      if (mDNS_LoggingEnabled == 0) goto LAB_002ac280;
                      uVar9 = DNSTypeName(*(undefined2 *)(puVar22 + 0x5a));
                      LogMsgWithLevel(3,
                                      "AnswerNewQuestion: Question %p %##s (%s) will be answered using new local auth records  LOAddressAnswers %d"
                                      ,puVar22,puVar17,uVar9,*(undefined1 *)((long)puVar22 + 0x134))
                      ;
                      puVar13 = extraout_x1_15;
                      puVar22 = *(undefined8 **)(param_1 + 0x148);
                      goto LAB_002ac0cc;
                    }
                  }
                }
                if ((*(int *)((long)puVar22 + 0x2e4) == 0) || (*(int *)(puVar22 + 0x26) == 0)) {
                  if ((lVar16 == 0) || (plVar21 = *(long **)(lVar16 + 0x10), plVar21 == (long *)0x0)
                     ) {
                    bVar4 = false;
                    bVar3 = true;
                  }
                  else {
                    bVar3 = true;
                    bVar4 = false;
                    do {
                      iVar7 = SameNameRecordAnswersQuestion(plVar21 + 1,puVar22);
                      if (iVar7 == 0) {
                        if ((*(short *)((long)plVar21 + 10) == 1 ||
                             *(short *)((long)plVar21 + 10) == 0x1c) &&
                           (*(short *)(puVar22 + 0x5a) == 1 || *(short *)(puVar22 + 0x5a) == 0x1c))
                        {
                          bVar3 = false;
                        }
                      }
                      else {
                        uVar6 = *(uint *)(plVar21 + 2);
                        uVar2 = 0;
                        if (mDNSPlatformOneSecond != 0) {
                          uVar2 = (uint)(*(int *)(param_1 + 0xe8) - (int)plVar21[9]) /
                                  mDNSPlatformOneSecond;
                        }
                        if (uVar2 < uVar6) {
                          if ((*(byte *)(plVar21 + 1) >> 4 & 1) == 0) {
                            if (*(int *)(puVar22 + 0x5b) != 0) {
                              bVar3 = false;
                            }
                          }
                          else {
                            bVar3 = false;
                          }
                          *(int *)((long)puVar22 + 0x24) = *(int *)((long)puVar22 + 0x24) + 1;
                          if (0x400 < *(ushort *)((long)plVar21 + 0x14)) {
                            *(int *)(puVar22 + 5) = *(int *)(puVar22 + 5) + 1;
                          }
                          if ((*(byte *)(plVar21 + 1) >> 4 & 1) != 0) {
                            *(int *)((long)puVar22 + 0x2c) = *(int *)((long)puVar22 + 0x2c) + 1;
                          }
                          AnswerCurrentQuestionWithResourceRecord(param_1,plVar21,1);
                          if (*(undefined8 **)(param_1 + 0x150) != puVar22) goto LAB_002ad098;
                          bVar4 = true;
                        }
                        else {
                          uVar9 = GetRRDisplayString_rdb(plVar21 + 1,plVar21[6] + 4,param_1 + 0x43);
                          LogMsgWithLevel(0,
                                          "AnswerNewQuestion: How is rr->resrec.rroriginalttl %lu <= SecsSinceRcvd %lu for %s %d %d"
                                          ,uVar6,uVar2,uVar9,*(undefined4 *)(param_1 + 0xe8),
                                          (int)plVar21[9]);
                        }
                      }
                      plVar21 = (long *)*plVar21;
                    } while (plVar21 != (long *)0x0);
                  }
                }
                else {
                  *(undefined4 *)(puVar22 + 0x26) = 0;
                  bVar4 = false;
                  FUN_002a3f20(param_1);
                  bVar3 = true;
                  *(undefined4 *)(puVar22 + 0x26) = 1;
                }
                if (*(undefined8 **)(param_1 + 0x150) == puVar22) {
                  if ((((*(int *)((long)puVar22 + 0x2e4) == 0) || (*(int *)(puVar22 + 0x26) == 0))
                      && (!bVar4)) && (*(int *)(puVar22 + 0x5d) != 0)) {
                    if (mDNS_LoggingEnabled != 0) {
                      uVar9 = DNSTypeName(*(undefined2 *)(puVar22 + 0x5a));
                      LogMsgWithLevel(3,
                                      "AnswerNewQuestion: Generating response for retrying with search domains %##s (%s)"
                                      ,puVar17,uVar9);
                    }
                    FUN_002a3f20(param_1);
                    if (*(undefined8 **)(param_1 + 0x150) != puVar22) {
                      debugf_("AnswerNewQuestion: Question deleted while giving negative answer");
                      puVar13 = extraout_x1_16;
                      puVar22 = *(undefined8 **)(param_1 + 0x148);
                      goto LAB_002ac0cc;
                    }
                  }
                  if (((bVar3) && (0 < *(int *)((long)puVar22 + 0x14))) && (puVar22[9] == 0)) {
                    uVar9 = DNSTypeName(*(undefined2 *)(puVar22 + 0x5a));
                    debugf_("AnswerNewQuestion: ShouldQueryImmediately %##s (%s)",puVar17,uVar9);
                    uVar6 = mDNSPlatformOneSecond;
                    iVar7 = (int)(mDNSPlatformOneSecond + 2) / 3;
                    *(int *)((long)puVar22 + 0x14) = iVar7;
                    *(int *)(puVar22 + 2) = *(int *)(param_1 + 0xe8) - iVar7;
                    if (*(short *)((long)puVar22 + 0x1ce) == 0) {
                      iVar7 = *(int *)(param_1 + 0x114);
                      if (iVar7 == 0) {
                        iVar7 = mDNSRandom(uVar6 * 5);
                        iVar7 = ((mDNSPlatformOneSecond - 1) + iVar7) / 0x32 + 1;
                        *(int *)(param_1 + 0x114) = iVar7;
                      }
                      *(int *)(puVar22 + 2) = *(int *)(puVar22 + 2) + iVar7;
                    }
                  }
                  SetNextQueryTime(param_1,puVar22);
                  puVar22 = *(undefined8 **)(param_1 + 0x148);
                  puVar13 = extraout_x1_18;
                  goto LAB_002ac284;
                }
LAB_002ad098:
                debugf_("AnswerNewQuestion: Question deleted while giving cache answers");
                puVar13 = extraout_x1_17;
                puVar22 = *(undefined8 **)(param_1 + 0x148);
              }
              else {
                if (mDNS_LoggingEnabled == 0) goto LAB_002ac280;
                uVar9 = DNSTypeName(*(undefined2 *)(puVar22 + 0x5a));
                LogMsgWithLevel(3,
                                "AnswerNewQuestion: Question %p %##s (%s) answered using local auth records LOAddressAnswers %d"
                                ,puVar22,puVar17,uVar9,*(undefined1 *)((long)puVar22 + 0x134));
                puVar13 = extraout_x1_05;
                puVar22 = *(undefined8 **)(param_1 + 0x148);
              }
            }
            else {
              if (mDNS_LoggingEnabled == 0) goto LAB_002ac280;
              LogMsgWithLevel(3,
                              "AnswerNewQuestion: Question deleted while while giving LocalOnly record answers"
                             );
              puVar13 = extraout_x1_13;
              puVar22 = *(undefined8 **)(param_1 + 0x148);
            }
            goto LAB_002ac0cc;
          }
          uVar9 = DNSTypeName(*(undefined2 *)(puVar22 + 0x5a));
          LogMsgWithLevel(0,"AnswerNewQuestion: NoAnswer_Fail %##s (%s)",puVar17,uVar9);
          MakeNegativeCacheRecord
                    (param_1,param_1 + 0x9160,puVar17,*(undefined4 *)(puVar22 + 1),
                     *(undefined2 *)(puVar22 + 0x5a),*(undefined2 *)((long)puVar22 + 0x2d2),0x3c,0,
                     puVar22[0x2a]);
          *(undefined1 *)((long)puVar22 + 0x192) = 0;
          AnswerCurrentQuestionWithResourceRecord(param_1,param_1 + 0x9160,2);
          if (*(undefined8 **)(param_1 + 0x150) == puVar22) {
            *(undefined1 *)((long)puVar22 + 0x192) = 2;
            puVar13 = *(undefined8 **)(param_1 + 0x150);
            *(undefined1 *)(param_1 + 0x9168) = 0;
            if (puVar13 == puVar22) goto LAB_002ac1bc;
          }
          else {
            *(undefined1 *)(param_1 + 0x9168) = 0;
            puVar13 = extraout_x1_07;
          }
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,
                            "AnswerNewQuestion: Question deleted while generating NoAnswer_Fail response"
                           );
            puVar13 = extraout_x1_08;
            puVar22 = *(undefined8 **)(param_1 + 0x148);
            goto LAB_002ac0cc;
          }
LAB_002ac280:
          puVar22 = *(undefined8 **)(param_1 + 0x148);
LAB_002ac284:
          *(undefined1 *)(param_1 + 0x40) = 0;
          *(undefined8 *)(param_1 + 0x150) = 0;
        }
        else {
          puVar22 = puVar13;
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"AnswerNewQuestion: Question deleted while doing CheckCacheExpiration"
                           );
            puVar22 = *(undefined8 **)(param_1 + 0x148);
            puVar13 = extraout_x1_06;
          }
LAB_002ac0cc:
          *(undefined1 *)(param_1 + 0x40) = 0;
          *(undefined8 *)(param_1 + 0x150) = 0;
        }
        if (puVar22 == (undefined8 *)0x0) {
          if (iVar8 != 999) goto LAB_002ac2ac;
          break;
        }
        bVar4 = iVar8 != 999;
        iVar8 = iVar8 + 1;
      } while (bVar4);
      LogMsgWithLevel(0,"mDNS_Execute: AnswerNewQuestion exceeded loop limit");
      puVar13 = extraout_x1;
    }
LAB_002ac2ac:
    iVar8 = 1000;
    do {
      if (*(char *)(param_1 + 0x120) == '\0') {
        puVar22 = *(undefined8 **)(param_1 + 0x160);
        if (puVar22 == (undefined8 *)0x0) goto LAB_002ac6d4;
        goto LAB_002ac560;
      }
      plVar21 = (long *)(param_1 + 0x1908);
      *(undefined1 *)(param_1 + 0x120) = 0;
      *(undefined8 *)(param_1 + 0x3038) = *(undefined8 *)(param_1 + 0x3020);
      FUN_002a3150(param_1);
      puVar13 = extraout_x1_00;
      do {
        for (plVar10 = (long *)*plVar21; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          lVar16 = plVar10[2];
          *(long *)(param_1 + 0x3038) = lVar16;
          puVar13 = (undefined8 *)0x0;
          if (lVar16 != 0) {
            FUN_002a3150(param_1);
            puVar13 = extraout_x1_01;
          }
        }
        plVar21 = plVar21 + 1;
      } while ((long *)(param_1 + 0x28a0) != plVar21);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    LogMsgWithLevel(0,"mDNS_Execute: m->LocalRemoveEvents exceeded loop limit");
    puVar22 = *(undefined8 **)(param_1 + 0x160);
    puVar13 = extraout_x1_02;
    if (puVar22 != (undefined8 *)0x0) {
LAB_002ac560:
      iVar8 = 0;
      do {
        puVar17 = puVar22 + 0x3a;
        *(undefined8 *)(param_1 + 0x160) = *puVar22;
        uVar9 = DNSTypeName(*(undefined2 *)(puVar22 + 0x5a),puVar13);
        debugf_("AnswerNewLocalOnlyQuestion: Answering %##s (%s)",puVar17,uVar9);
        lVar16 = *(long *)(param_1 + 0x150);
        if (lVar16 != 0) {
          uVar9 = DNSTypeName(*(undefined2 *)(lVar16 + 0x2d0));
          LogMsgWithLevel(0,
                          "AnswerNewLocalOnlyQuestion ERROR m->CurrentQuestion already set: %##s (%s)"
                          ,lVar16 + 0x1d0,uVar9);
        }
        lVar16 = *(long *)(param_1 + 0x3038);
        *(undefined8 **)(param_1 + 0x150) = puVar22;
        if (lVar16 != 0) {
          uVar9 = GetRRDisplayString_rdb(lVar16 + 8,*(long *)(lVar16 + 0x30) + 4,param_1 + 0x43);
          LogMsgWithLevel(0,"AnswerNewLocalOnlyQuestion ERROR m->CurrentRecord already set %s",uVar9
                         );
        }
        uVar6 = DomainNameHashValue(puVar17);
        auVar24 = AuthGroupForName(param_1 + 0x18f0,uVar6 % 499,*(undefined4 *)(puVar22 + 1),puVar17
                                  );
        puVar13 = auVar24._8_8_;
        lVar16 = auVar24._0_8_;
        if (lVar16 != 0) {
          puVar17 = *(undefined8 **)(lVar16 + 0x10);
          *(undefined8 **)(param_1 + 0x3038) = puVar17;
          while ((puVar17 != (undefined8 *)0x0 &&
                 (puVar13 = puVar22, *(undefined8 **)(lVar16 + 0x28) != puVar17))) {
            *(undefined8 *)(param_1 + 0x3038) = *puVar17;
            iVar7 = LocalOnlyRecordAnswersQuestion(puVar17);
            if (iVar7 == 0) {
              puVar17 = *(undefined8 **)(param_1 + 0x3038);
              puVar13 = extraout_x1_09;
            }
            else {
              FUN_002a2b60(param_1,puVar17,1);
              puVar13 = extraout_x1_10;
              if (*(undefined8 **)(param_1 + 0x150) != puVar22) goto LAB_002ac678;
              puVar17 = *(undefined8 **)(param_1 + 0x3038);
            }
          }
        }
        if (*(undefined8 **)(param_1 + 0x150) == puVar22) {
          puVar17 = *(undefined8 **)(param_1 + 0x3020);
          *(undefined8 **)(param_1 + 0x3038) = puVar17;
          while ((puVar17 != (undefined8 *)0x0 &&
                 (puVar13 = puVar22, *(undefined8 **)(param_1 + 0x3030) != puVar17))) {
            *(undefined8 *)(param_1 + 0x3038) = *puVar17;
            iVar7 = ResourceRecordAnswersQuestion(puVar17 + 1);
            if (iVar7 == 0) {
              puVar17 = *(undefined8 **)(param_1 + 0x3038);
              puVar13 = extraout_x1_11;
            }
            else {
              FUN_002a2b60(param_1,puVar17,1);
              puVar13 = extraout_x1_12;
              if (*(undefined8 **)(param_1 + 0x150) != puVar22) break;
              puVar17 = *(undefined8 **)(param_1 + 0x3038);
            }
          }
        }
LAB_002ac678:
        puVar22 = *(undefined8 **)(param_1 + 0x160);
        iVar8 = iVar8 + 1;
        *(undefined8 *)(param_1 + 0x150) = 0;
        *(undefined8 *)(param_1 + 0x3038) = 0;
        if (puVar22 == (undefined8 *)0x0) {
          if (iVar8 != 1000) goto LAB_002ac6d4;
          break;
        }
      } while (iVar8 != 1000);
      LogMsgWithLevel(0,"mDNS_Execute: AnswerNewLocalOnlyQuestion exceeded loop limit");
    }
LAB_002ac6d4:
    iVar8 = 1000;
    puVar22 = (undefined8 *)0x0;
    puVar13 = (undefined8 *)0x0;
LAB_002ac734:
    do {
      puVar17 = *(undefined8 **)(param_1 + 0x3030);
      if (puVar17 == (undefined8 *)0x0 || puVar17 == puVar22) {
LAB_002ac7b0:
        *(undefined8 **)(param_1 + 0x3030) = puVar22;
        goto LAB_002ac7b4;
      }
      *(undefined8 *)(param_1 + 0x3030) = *puVar17;
      if (*(char *)(puVar17 + 1) != '\x02') {
        uVar9 = GetRRDisplayString_rdb(puVar17 + 1,puVar17[6] + 4,param_1 + 0x43);
        debugf_("mDNS_Execute: Delivering Add event with LocalAuthRecord %s",uVar9);
        FUN_002a2e38(param_1,puVar17,1);
LAB_002ac72c:
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) break;
        goto LAB_002ac734;
      }
      puVar11 = (undefined8 *)*puVar17;
      if (puVar11 == (undefined8 *)0x0) {
        uVar9 = GetRRDisplayString_rdb(puVar17 + 1,puVar17[6] + 4,param_1 + 0x43);
        debugf_("mDNS_Execute: Just one LocalAuthRecord %s, breaking out of the loop early",uVar9);
        if ((puVar22 == (undefined8 *)0x0) && (*(long *)(param_1 + 0x3030) == 0)) {
          puVar22 = puVar17;
        }
        else {
          LogMsgWithLevel(0,"mDNS_Execute: ERROR!!: head %p, NewLocalRecords %p",puVar22);
          puVar22 = puVar17;
        }
        goto LAB_002ac72c;
      }
      puVar12 = *(undefined8 **)(param_1 + 0x3020);
      if (puVar12 == (undefined8 *)0x0) {
LAB_002ac788:
        uVar9 = GetRRDisplayString_rdb(puVar17 + 1,puVar17[6] + 4,param_1 + 0x43);
        LogMsgWithLevel(0,"mDNS_Execute: ERROR!! Cannot find record %s in ResourceRecords list",
                        uVar9);
        goto LAB_002ac7b0;
      }
      if (puVar12 == puVar17) {
        puVar12 = (undefined8 *)(param_1 + 0x3020);
      }
      else {
        while( true ) {
          puVar14 = (undefined8 *)*puVar12;
          if (puVar14 == (undefined8 *)0x0) goto LAB_002ac788;
          if (puVar17 == puVar14) break;
          puVar12 = puVar14;
        }
      }
      *puVar12 = puVar11;
      if (puVar22 == (undefined8 *)0x0) {
        for (puVar13 = (undefined8 *)*puVar11; puVar13 != (undefined8 *)0x0;
            puVar13 = (undefined8 *)*puVar13) {
          puVar11 = puVar13;
        }
        *puVar11 = puVar17;
        puVar22 = puVar17;
      }
      else {
        *puVar13 = puVar17;
      }
      *puVar17 = 0;
      iVar8 = iVar8 + -1;
      puVar13 = puVar17;
    } while (iVar8 != 0);
    *(undefined8 **)(param_1 + 0x3030) = puVar22;
    LogMsgWithLevel(0,"mDNS_Execute: m->NewLocalRecords exceeded loop limit");
LAB_002ac7b4:
    if (*(int *)(param_1 + 0x3040) != 0) {
      plVar21 = (long *)(param_1 + 0x1908);
      *(undefined4 *)(param_1 + 0x3040) = 0;
      do {
        for (plVar10 = (long *)*plVar21; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          iVar8 = 100;
          do {
            while( true ) {
              puVar13 = (undefined8 *)plVar10[5];
              if (puVar13 == (undefined8 *)0x0) goto LAB_002ac880;
              plVar10[5] = *puVar13;
              if (*(char *)(puVar13 + 1) != '\x02') break;
              uVar9 = GetRRDisplayString_rdb(puVar13 + 1,puVar13[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(0,"mDNS_Execute: LocalOnlyRecord %s not ready",uVar9);
              iVar8 = iVar8 + -1;
              if (iVar8 == 0) goto LAB_002ac870;
            }
            uVar9 = GetRRDisplayString_rdb(puVar13 + 1,puVar13[6] + 4,param_1 + 0x43);
            debugf_("mDNS_Execute: Delivering Add event with LocalAuthRecord %s",uVar9);
            FUN_002a2e38(param_1,puVar13,1);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
LAB_002ac870:
          LogMsgWithLevel(0,"mDNS_Execute: ag->NewLocalOnlyRecords exceeded loop limit");
LAB_002ac880:
        }
        plVar21 = plVar21 + 1;
      } while ((long *)(param_1 + 0x28a0) != plVar21);
    }
    lVar16 = *(long *)(param_1 + 0x150);
    if (lVar16 != 0) {
      uVar9 = DNSTypeName(*(undefined2 *)(lVar16 + 0x2d0));
      LogMsgWithLevel(0,
                      "AnswerQuestionsForDNSServerChanges: ERROR m->CurrentQuestion already set: %##s (%s)"
                      ,lVar16 + 0x1d0,uVar9);
    }
    plVar21 = *(long **)(param_1 + 0x140);
    if ((plVar21 != (long *)0x0) && (*(long **)(param_1 + 0x148) != plVar21)) {
      do {
        plVar10 = (long *)*plVar21;
        if (((*(short *)((long)plVar21 + 0x1ce) != 0) && ((int)plVar21[0x29] != 0)) &&
           ((*(undefined4 *)(plVar21 + 0x29) = 0, *(int *)((long)plVar21 + 0x2e4) == 0 ||
            ((int)plVar21[0x26] == 0)))) {
          *(long **)(param_1 + 0x150) = plVar21;
          plVar1 = plVar21 + 0x3a;
          uVar6 = DomainNameHashValue(plVar1);
          lVar16 = CacheGroupForName(param_1,uVar6 % 499,(int)plVar21[1],plVar1);
          if (lVar16 != 0) {
            for (plVar18 = *(long **)(lVar16 + 0x10); plVar18 != (long *)0x0;
                plVar18 = (long *)*plVar18) {
              iVar8 = SameNameRecordAnswersQuestion(plVar18 + 1,plVar21);
              if (iVar8 != 0) {
                if (mDNS_LoggingEnabled == 0) {
                  lVar16 = plVar21[0x2a];
                }
                else {
                  uVar9 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
                  LogMsgWithLevel(3,
                                  "AnswerQuestionsForDNSServerChanges: Calling AnswerCurrentQuestionWithResourceRecord for question %p %##s using resource record %s"
                                  ,plVar21,plVar1,uVar9);
                  lVar16 = plVar21[0x2a];
                }
                if (((lVar16 == 0) && (plVar21[9] == 0)) && (*(char *)(plVar18 + 1) == -0x10)) {
                  SetValidDNSServers(param_1,plVar21);
                  lVar16 = GetServerForQuestion(param_1,plVar21);
                  plVar21[0x2a] = lVar16;
                  for (plVar15 = (long *)*plVar21; plVar15 != (long *)0x0;
                      plVar15 = (long *)*plVar15) {
                    if (plVar21 == (long *)plVar15[9]) {
                      plVar15[0x2b] = plVar21[0x2b];
                      plVar15[0x2a] = plVar21[0x2a];
                    }
                  }
                }
                *(int *)((long)plVar21 + 0x24) = *(int *)((long)plVar21 + 0x24) + 1;
                if (0x400 < *(ushort *)((long)plVar18 + 0x14)) {
                  *(int *)(plVar21 + 5) = (int)plVar21[5] + 1;
                }
                if ((*(byte *)(plVar18 + 1) >> 4 & 1) != 0) {
                  *(int *)((long)plVar21 + 0x2c) = *(int *)((long)plVar21 + 0x2c) + 1;
                }
                AnswerCurrentQuestionWithResourceRecord(param_1,plVar18,1);
                if (plVar21 != *(long **)(param_1 + 0x150)) break;
              }
            }
          }
        }
      } while ((plVar10 != (long *)0x0) &&
              (plVar21 = plVar10, plVar10 != *(long **)(param_1 + 0x148)));
    }
    *(undefined8 *)(param_1 + 0x150) = 0;
    if (((*(int *)(param_1 + 0x18) == 0) && (*(char *)(param_1 + 0x121) != '\x02')) ||
       (FUN_002a3088(param_1), *(int *)(param_1 + 0x18) == 0)) {
      iVar8 = *(int *)(param_1 + 0xe8);
      if ((*(int *)(param_1 + 0xf8) == 0) || (-1 < iVar8 - *(int *)(param_1 + 0xf8))) {
        *(undefined4 *)(param_1 + 0xf8) = 0;
        if ((-1 < iVar8 - *(int *)(param_1 + 0x100)) || (-1 < iVar8 - *(int *)(param_1 + 0x104))) {
          FUN_001efccc(param_1);
          iVar8 = *(int *)(param_1 + 0xe8);
          iVar7 = iVar8 - *(int *)(param_1 + 0x100);
          if (-1 < iVar7) {
            LogMsgWithLevel(0,
                            "mDNS_Execute: SendQueries didn\'t send all its queries (%d - %d = %d) will try again in one second"
                            ,iVar8,*(int *)(param_1 + 0x100),iVar7);
            iVar8 = *(int *)(param_1 + 0xe8);
            plVar21 = *(long **)(param_1 + 0x140);
            *(uint *)(param_1 + 0x100) = mDNSPlatformOneSecond + iVar8;
            if ((plVar21 != (long *)0x0) && (*(long **)(param_1 + 0x148) != plVar21)) {
              do {
                if ((0 < *(int *)((long)plVar21 + 0x14)) &&
                   ((plVar21[9] == 0 &&
                    (-1 < iVar8 - (*(int *)((long)plVar21 + 0x14) + (int)plVar21[2]))))) {
                  uVar9 = DNSTypeName((short)plVar21[0x5a]);
                  LogMsgWithLevel(0,"mDNS_Execute: SendQueries didn\'t send %##s (%s)",
                                  plVar21 + 0x3a,uVar9);
                  iVar8 = *(int *)(param_1 + 0xe8);
                }
                plVar21 = (long *)*plVar21;
              } while ((plVar21 != (long *)0x0) && ((long *)*(long *)(param_1 + 0x148) != plVar21));
            }
          }
          iVar7 = iVar8 - *(int *)(param_1 + 0x104);
          if (-1 < iVar7) {
            LogMsgWithLevel(0,
                            "mDNS_Execute: SendQueries didn\'t send all its probes (%d - %d = %d) will try again in one second"
                            ,iVar8,*(int *)(param_1 + 0x104),iVar7);
            iVar8 = *(int *)(param_1 + 0xe8);
            *(uint *)(param_1 + 0x104) = mDNSPlatformOneSecond + iVar8;
          }
        }
        if (-1 < iVar8 - *(int *)(param_1 + 0x108)) {
          FUN_002aa1c8(param_1);
          iVar8 = *(int *)(param_1 + 0xe8);
          if (-1 < iVar8 - *(int *)(param_1 + 0x108)) {
            LogMsgWithLevel(0,
                            "mDNS_Execute: SendResponses didn\'t send all its responses; will try again in one second"
                           );
            iVar8 = *(int *)(param_1 + 0xe8);
            *(uint *)(param_1 + 0x108) = mDNSPlatformOneSecond + iVar8;
          }
        }
      }
    }
    else {
      iVar8 = *(int *)(param_1 + 0xe8);
    }
    *(undefined8 *)(param_1 + 0x114) = 0;
    if ((*(int *)(param_1 + 0x138) != 0) && (-1 < iVar8 - *(int *)(param_1 + 0x138))) {
      lVar16 = *(long *)(param_1 + 0x150);
      *(int *)(param_1 + 0x138) = iVar8 + 0x3fffffff;
      if (lVar16 != 0) {
        uVar9 = DNSTypeName(*(undefined2 *)(lVar16 + 0x2d0));
        LogMsgWithLevel(0,"TimeoutQuestions ERROR m->CurrentQuestion already set: %##s (%s)",
                        lVar16 + 0x1d0,uVar9);
      }
      *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x140);
      iVar8 = *(int *)(param_1 + 0xe8);
      do {
        puVar13 = *(undefined8 **)(param_1 + 0x150);
        do {
          while( true ) {
            if (puVar13 == (undefined8 *)0x0) goto LAB_002ac360;
            iVar7 = *(int *)(puVar13 + 0x27);
            if (iVar7 == 0) goto LAB_002acd90;
            if (iVar8 - iVar7 < 0) {
              if (0 < *(int *)(param_1 + 0x138) - iVar7) {
                *(int *)(param_1 + 0x138) = iVar7;
              }
              goto LAB_002acd90;
            }
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"TimeoutQuestions: question %##s timed out, time %d",puVar13 + 0x3a,
                              iVar8 - iVar7);
            }
            FUN_002a3f20(param_1);
            puVar22 = *(undefined8 **)(param_1 + 0x150);
            if (puVar22 == puVar13) break;
            iVar8 = *(int *)(param_1 + 0xe8);
            puVar13 = puVar22;
          }
          *(undefined4 *)(puVar13 + 0x27) = 0;
          puVar13 = *(undefined8 **)(param_1 + 0x150);
          iVar8 = *(int *)(param_1 + 0xe8);
        } while (puVar22 != puVar13);
LAB_002acd90:
        *(undefined8 *)(param_1 + 0x150) = *puVar13;
      } while( true );
    }
LAB_002ac360:
    if ((*(int *)(param_1 + 0x3060) != 0) && (-1 < iVar8 - *(int *)(param_1 + 0x3060))) {
      UpdateAllSRVRecords(param_1);
      iVar8 = *(int *)(param_1 + 0xe8);
    }
    if (-1 < iVar8 - *(int *)(param_1 + 0x10c)) {
      CheckNATMappings(param_1);
      iVar8 = *(int *)(param_1 + 0xe8);
    }
    if (-1 < iVar8 - *(int *)(param_1 + 0x305c)) {
      uDNS_Tasks(param_1);
    }
  }
  mDNS_Unlock_(param_1,"mDNS_Execute");
  return *(undefined4 *)(param_1 + 0xf0);
}

