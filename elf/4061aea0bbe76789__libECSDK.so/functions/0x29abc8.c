// 功能：功能未能确认；可见对 DomainNameHashValue、CacheGroupForName 的调用。
// rea decompile_all
// name: mDNS_StopQuery_internal
// address: 0x29abc8
// body: available
// range: 0x29abc8-0x29b22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNS_StopQuery_internal(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  
  puVar1 = param_2 + 0x3a;
  uVar2 = DomainNameHashValue(puVar1);
  lVar4 = CacheGroupForName(param_1,uVar2 % 499,*(undefined4 *)(param_2 + 1),puVar1);
  if ((param_2[0x36] == -2) || (param_2[0x36] == -4)) {
    puVar5 = (undefined8 *)(param_1 + 0x158);
  }
  else {
    puVar5 = (undefined8 *)(param_1 + 0x140);
  }
  puVar8 = (undefined8 *)*puVar5;
  if (puVar8 != (undefined8 *)0x0) {
    if (param_2 == puVar8) {
LAB_0029acf0:
      *puVar5 = *param_2;
      if (param_2[9] == 0) {
        plVar11 = *(long **)(param_1 + 0x140);
        if (plVar11 != (long *)0x0) {
          plVar9 = (long *)0x0;
          do {
            if (param_2 == (undefined8 *)plVar11[9]) {
              plVar11[9] = (long)plVar9;
              if (plVar9 == (long *)0x0) {
                *(undefined4 *)(plVar11 + 2) = *(undefined4 *)(param_2 + 2);
                *(undefined4 *)((long)plVar11 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
                *(undefined4 *)(plVar11 + 3) = *(undefined4 *)(param_2 + 3);
                *(undefined4 *)((long)plVar11 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
                *(undefined4 *)(plVar11 + 4) = *(undefined4 *)(param_2 + 4);
                *(undefined4 *)((long)plVar11 + 0x124) = *(undefined4 *)((long)param_2 + 0x124);
                *(undefined4 *)(plVar11 + 0x25) = *(undefined4 *)(param_2 + 0x25);
                *(undefined4 *)((long)plVar11 + 300) = *(undefined4 *)((long)param_2 + 300);
                plVar11[0x2d] = param_2[0x2d];
                lVar10 = param_2[0x2f];
                plVar11[0x2e] = param_2[0x2e];
                plVar11[0x2f] = lVar10;
                *(undefined4 *)(plVar11 + 0x30) = *(undefined4 *)(param_2 + 0x30);
                *(undefined2 *)((long)plVar11 + 0x184) = *(undefined2 *)((long)param_2 + 0x184);
                plVar11[0x2a] = param_2[0x2a];
                plVar11[0x2b] = param_2[0x2b];
                *(undefined1 *)((long)plVar11 + 0x164) = *(undefined1 *)((long)param_2 + 0x164);
                *(undefined2 *)(plVar11 + 0x2c) = *(undefined2 *)(param_2 + 0x2c);
                *(undefined2 *)((long)plVar11 + 0x162) = *(undefined2 *)((long)param_2 + 0x162);
                *(undefined2 *)((long)plVar11 + 0x1ce) = *(undefined2 *)((long)param_2 + 0x1ce);
                plVar11[0x28] = param_2[0x28];
                *(undefined4 *)((long)plVar11 + 0x194) = *(undefined4 *)((long)param_2 + 0x194);
                *(undefined4 *)(plVar11 + 0x33) = *(undefined4 *)(param_2 + 0x33);
                *(undefined4 *)((long)plVar11 + 0x19c) = *(undefined4 *)((long)param_2 + 0x19c);
                *(undefined2 *)(plVar11 + 0x34) = *(undefined2 *)(param_2 + 0x34);
                *(undefined8 *)((long)plVar11 + 0x1a4) = *(undefined8 *)((long)param_2 + 0x1a4);
                param_2[0x28] = 0;
                param_2[0x2d] = 0;
                if (plVar11[0x28] != 0) {
                  uVar6 = DNSTypeName((short)plVar11[0x5a]);
                  debugf_("UpdateQuestionDuplicates transferred LocalSocket pointer for %##s (%s)",
                          plVar11 + 0x3a,uVar6);
                }
                lVar10 = plVar11[0x2d];
                if (lVar10 != 0) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar6 = DNSTypeName((short)plVar11[0x5a]);
                    LogMsgWithLevel(3,
                                    "UpdateQuestionDuplicates transferred nta pointer for %##s (%s)"
                                    ,plVar11 + 0x3a,uVar6);
                    lVar10 = plVar11[0x2d];
                  }
                  *(long **)(lVar10 + 0x338) = plVar11;
                }
                if (param_2[0x31] == 0) {
LAB_0029b1ac:
                  if (*(int *)((long)param_2 + 0x194) == 3) {
                    if (mDNS_LoggingEnabled != 0) {
                      uVar6 = DNSTypeName((short)plVar11[0x5a]);
                      LogMsgWithLevel(3,
                                      "UpdateQuestionDuplicates transferred LLQ state for %##s (%s)"
                                      ,plVar11 + 0x3a,uVar6);
                      goto LAB_0029b1fc;
                    }
                    *(undefined4 *)((long)param_2 + 0x194) = 0;
                  }
                }
                else {
                  if (mDNS_LoggingEnabled != 0) {
                    LogMsgWithLevel(3,"UpdateQuestionDuplicates did not transfer tcp pointer");
                    goto LAB_0029b1ac;
                  }
                  if (*(int *)((long)param_2 + 0x194) == 3) {
LAB_0029b1fc:
                    *(undefined4 *)((long)param_2 + 0x194) = 0;
                  }
                }
                SetNextQueryTime(param_1,plVar11);
                plVar9 = plVar11;
              }
            }
            plVar11 = (long *)*plVar11;
          } while (plVar11 != (long *)0x0);
        }
      }
      else if (mDNS_LoggingEnabled != 0) {
        uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
        lVar10 = param_2[9];
        uVar7 = DNSTypeName(*(undefined2 *)(lVar10 + 0x2d0));
        LogMsgWithLevel(3,
                        "UpdateQuestionDuplicates: question %p %##s (%s) duplicate of %p %##s (%s)",
                        param_2,puVar1,uVar6,lVar10,lVar10 + 0x1d0,uVar7);
      }
      *(undefined4 *)((long)param_2 + 0x14) = 0xffffffff;
      if ((lVar4 != 0) && (plVar11 = *(long **)(lVar4 + 0x10), plVar11 != (long *)0x0)) {
        do {
          if ((undefined8 *)plVar11[0xb] == param_2) {
            plVar9 = *(long **)(param_1 + 0x140);
            if (plVar9 != (long *)0x0) {
              do {
                if (((0 < *(int *)((long)plVar9 + 0x14)) && (plVar9[9] == 0)) &&
                   (iVar3 = ResourceRecordAnswersQuestion(plVar11 + 1,plVar9), iVar3 != 0)) {
                  uVar6 = GetRRDisplayString_rdb(plVar11 + 1,plVar11[6] + 4,param_1 + 0x43);
                  debugf_("mDNS_StopQuery_internal: Updating CRActiveQuestion to %p for cache record %s, Original question CurrentAnswers %d, new question CurrentAnswers %d, SuppressQuery %d"
                          ,plVar9,uVar6,*(undefined4 *)((long)param_2 + 0x24),
                          *(undefined4 *)((long)plVar9 + 0x24),(int)plVar9[0x26]);
                  plVar11[0xb] = (long)plVar9;
                  plVar11 = (long *)*plVar11;
                  goto joined_r0x0029adc0;
                }
                plVar9 = (long *)*plVar9;
              } while (plVar9 != (long *)0x0);
            }
            plVar11[0xb] = 0;
            *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
          }
          plVar11 = (long *)*plVar11;
joined_r0x0029adc0:
        } while (plVar11 != (long *)0x0);
      }
      if (*(undefined8 **)(param_1 + 0x150) == param_2) {
        uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
        debugf_("mDNS_StopQuery_internal: Just deleted the currently active question: %##s (%s)",
                puVar1,uVar6);
        *(undefined8 *)(param_1 + 0x150) = *param_2;
      }
      if (*(undefined8 **)(param_1 + 0x148) == param_2) {
        uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
        debugf_("mDNS_StopQuery_internal: Just deleted a new question that wasn\'t even answered yet: %##s (%s)"
                ,puVar1,uVar6);
        *(undefined8 *)(param_1 + 0x148) = *param_2;
      }
      if (*(undefined8 **)(param_1 + 0x160) == param_2) {
        *(undefined8 *)(param_1 + 0x160) = *param_2;
      }
      if (*(undefined8 **)(param_1 + 0x168) == param_2) {
        uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
        LogMsgWithLevel(0,
                        "mDNS_StopQuery_internal: Just deleted the current restart question: %##s (%s)"
                        ,puVar1,uVar6);
        *(undefined8 *)(param_1 + 0x168) = *param_2;
      }
      *param_2 = 0;
      if (param_2[0x31] != 0) {
        DisposeTCPConn();
        param_2[0x31] = 0;
      }
      if (param_2[0x28] != 0) {
        mDNSPlatformUDPClose();
        param_2[0x28] = 0;
      }
      if ((*(short *)((long)param_2 + 0x1ce) != 0) && (*(int *)((long)param_2 + 0x2d4) != 0)) {
        for (plVar11 = *(long **)(param_1 + 0x140); plVar11 != (long *)0x0;
            plVar11 = (long *)*plVar11) {
          if ((*(short *)((long)plVar11 + 0x1ce) != 0) && (*(int *)((long)plVar11 + 0x2d4) != 0))
          goto LAB_0029ae7c;
        }
        if (*(long *)(param_1 + 0x39b0) == 0) {
          LogMsgWithLevel(0,"mDNS_StopQuery ERROR LLQNAT.clientContext NULL");
        }
        else {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"Stopping LLQNAT");
          }
          mDNS_StopNATOperation_internal(param_1,param_1 + 0x3968);
          *(undefined8 *)(param_1 + 0x39b0) = 0;
        }
LAB_0029ae7c:
        if (*(int *)((long)param_2 + 0x194) == 3) {
          *(undefined4 *)(param_2 + 0x33) = 0;
          sendLLQRefresh(param_1,param_2);
          if (param_2[0x31] != 0) {
            *(undefined8 *)(param_2[0x31] + 0x2310) = 0;
            param_2[0x31] = 0;
          }
        }
      }
      if (param_2[0x2d] == 0) {
        return 0;
      }
      CancelGetZoneData(param_1);
      param_2[0x2d] = 0;
      return 0;
    }
    while( true ) {
      puVar5 = puVar8;
      puVar8 = (undefined8 *)*puVar5;
      if (puVar8 == (undefined8 *)0x0) break;
      if (puVar8 == param_2) goto LAB_0029acf0;
    }
  }
  if (*(int *)((long)param_2 + 0x14) < 0) {
    return 0xfffefffb;
  }
  uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
  LogMsgWithLevel(0,"mDNS_StopQuery_internal: Question %##s (%s) not found in active list",puVar1,
                  uVar6);
  return 0xfffefffb;
}

