// 功能：功能未能确认；可见对 getQuestion、GetLLQOptData 的调用。
// rea decompile_all
// name: uDNS_recvLLQResponse
// address: 0x282818
// body: available
// range: 0x282818-0x282ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char uDNS_recvLLQResponse
               (long param_1,short *param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5
               ,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long *plVar14;
  undefined8 in_stack_fffffffffffffc60;
  undefined4 uVar15;
  undefined1 auStack_310 [8];
  int local_308;
  undefined1 auStack_140 [256];
  short local_40;
  
  if ((param_2[2] != 0) &&
     (lVar7 = getQuestion(param_2,param_2 + 6,param_3,0,auStack_310), lVar7 != 0)) {
    lVar7 = GetLLQOptData(param_1,param_2,param_3);
    plVar14 = *(long **)(param_1 + 0x140);
    if (plVar14 != (long *)0x0) {
      do {
        if ((((*(short *)((long)plVar14 + 0x1ce) != 0) && (*(int *)((long)plVar14 + 0x2d4) != 0)) &&
            ((short)plVar14[0x5a] == local_40)) && ((int)plVar14[1] == local_308)) {
          plVar1 = plVar14 + 0x3a;
          iVar4 = SameDomainName(plVar1,auStack_140);
          uVar15 = (undefined4)((ulong)in_stack_fffffffffffffc60 >> 0x20);
          if (iVar4 != 0) {
            uVar8 = DNSTypeName((short)plVar14[0x5a]);
            if (lVar7 == 0) {
              uVar13 = 0;
              uVar12 = 0;
              uVar9 = 0;
              uVar11 = *(undefined4 *)((long)plVar14 + 0x1a4);
              uVar10 = (undefined4)plVar14[0x35];
            }
            else {
              uVar9 = *(undefined2 *)(lVar7 + 6);
              uVar11 = *(undefined4 *)((long)plVar14 + 0x1a4);
              uVar10 = (undefined4)plVar14[0x35];
              uVar12 = *(undefined4 *)(lVar7 + 0xc);
              uVar13 = *(undefined4 *)(lVar7 + 0x10);
            }
            in_stack_fffffffffffffc60 = CONCAT44(uVar15,uVar11);
            debugf_("uDNS_recvLLQResponse found %##s (%s) %d %#a %#a %X %X %X %X %d",plVar1,uVar8,
                    *(undefined4 *)((long)plVar14 + 0x194),param_4,plVar14 + 0x2e,uVar12,uVar13,
                    in_stack_fffffffffffffc60,uVar10,uVar9);
            uVar5 = *(uint *)((long)plVar14 + 0x194);
            if (uVar5 == 4) {
              debugf_("uDNS_LLQ_Events: q->state == LLQ_Poll msg->h.id %d q->TargetQID %d",
                      CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)),
                      CONCAT11(*(undefined1 *)((long)plVar14 + 0x1ce),
                               *(undefined1 *)((long)plVar14 + 0x1cf)));
              uVar5 = *(uint *)((long)plVar14 + 0x194);
              if (uVar5 == 4) {
                if (*param_2 == *(short *)((long)plVar14 + 0x1ce)) {
                  *(undefined1 *)(param_1 + 0x9168) = 0;
                  if ((((plVar14[0x2e] != -0xfffffffc) &&
                       (((int)plVar14[0x2e] != 6 ||
                        ((*(uint *)((long)plVar14 + 0x17c) & *(uint *)(plVar14 + 0x30) &
                         *(uint *)((long)plVar14 + 0x174) & *(uint *)(plVar14 + 0x2f)) != 0xffffffff
                        )))) && (*(short *)(param_1 + 0x398c) != 0)) &&
                     (*(int *)(param_1 + 0x3994) == 0)) {
                    uVar8 = DNSTypeName((short)plVar14[0x5a]);
                    debugf_("uDNS_recvLLQResponse got poll response; moving to LLQ_InitialRequest for %##s (%s)"
                            ,plVar1,uVar8);
                    *(undefined4 *)((long)plVar14 + 0x194) = 1;
                  }
                  iVar4 = mDNSPlatformOneSecond;
                  *(undefined2 *)((long)plVar14 + 0x184) = 0;
                  iVar6 = mDNSRandom(iVar4 * 0x5a);
                  *(int *)((long)plVar14 + 0x14) = iVar6 + iVar4 * 900;
                  *(undefined4 *)(plVar14 + 2) = *(undefined4 *)(param_1 + 0xe8);
                  SetNextQueryTime(param_1,plVar14);
                  *param_6 = plVar14;
                  return '\x02';
                }
                goto LAB_002828d0;
              }
            }
            if (lVar7 != 0) {
              if (uVar5 == 3) {
                if (*(short *)(lVar7 + 6) == 3) {
                  if ((*(int *)(lVar7 + 0xc) == *(int *)((long)plVar14 + 0x1a4)) &&
                     (*(int *)(lVar7 + 0x10) == (int)plVar14[0x35])) {
                    lVar2 = param_1 + 0x6e68;
                    InitializeDNSMessage(lVar2,*param_2,0x84);
                    lVar7 = FUN_0027f360(lVar2,param_1 + 0x6e74,plVar14,lVar7 + 4);
                    if (lVar7 != 0) {
                      mDNSSendDNSMessage(param_1,lVar2,lVar7,0,plVar14[0x28],param_4,param_5,0,0);
                    }
                    *(undefined1 *)(param_1 + 0x9168) = 0;
                    debugf_("uDNS_LLQ_Events: q->state == LLQ_Established msg->h.id %d q->TargetQID %d"
                            ,CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)),
                            CONCAT11(*(undefined1 *)((long)plVar14 + 0x1ce),
                                     *(undefined1 *)((long)plVar14 + 0x1cf)));
                    *param_6 = plVar14;
                    return '\x03';
                  }
                }
                else if ((((*param_2 == *(short *)((long)plVar14 + 0x1ce)) &&
                          (*(short *)(lVar7 + 6) == 2)) &&
                         (*(int *)(lVar7 + 0xc) == *(int *)((long)plVar14 + 0x1a4))) &&
                        (((*(int *)(lVar7 + 0x10) == (int)plVar14[0x35] && (param_2[5] != 0)) &&
                         (param_2[3] == 0)))) {
                  if (*(short *)(lVar7 + 8) == 0) {
                    if ((*(int *)(lVar7 + 0x14) == 0) && (*(int *)(param_1 + 0x130) != 0)) {
                      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0xe8);
                    }
                    GrantCacheExtensions(param_1,plVar14,*(undefined4 *)(lVar7 + 0x14));
                    entry(param_1,plVar14,*(undefined4 *)(lVar7 + 0x14));
                    *(undefined2 *)(plVar14 + 0x34) = 0;
                  }
                  else {
                    LogMsgWithLevel(0,"recvRefreshReply: received error %d from server");
                  }
LAB_00282a18:
                  cVar3 = '\x01';
                  goto LAB_00282a20;
                }
              }
              else if (((*(short *)((long)plVar14 + 0x1ce) == *param_2) && (uVar5 < 3)) &&
                      (iVar4 = mDNSSameAddress(param_4,plVar14 + 0x2e), iVar4 != 0)) {
                iVar4 = *(int *)((long)plVar14 + 0x194);
                if ((*(byte *)((long)param_2 + 3) & 0xf) == 0 ||
                    (*(byte *)((long)param_2 + 3) & 0xf) == 3) {
                  if (*(short *)(lVar7 + 6) == 1) {
                    if (*(short *)(lVar7 + 4) == 1) {
                      if (iVar4 == 1) {
                        if (*(short *)(lVar7 + 8) == 0) {
                          if ((int)plVar14[0x33] != *(int *)(lVar7 + 0x14)) {
                            debugf_("recvSetupResponse: requested lease %lu, granted lease %lu");
                          }
                          *(undefined4 *)(plVar14 + 0x33) = *(undefined4 *)(lVar7 + 0x14);
                          iVar4 = *(int *)(lVar7 + 0x14);
                          iVar6 = *(int *)(param_1 + 0xe8);
                          *(undefined4 *)((long)plVar14 + 0x194) = 2;
                          *(int *)((long)plVar14 + 0x19c) = iVar6 + iVar4 * mDNSPlatformOneSecond;
                          *(undefined8 *)((long)plVar14 + 0x1a4) = *(undefined8 *)(lVar7 + 0xc);
                          *(undefined2 *)(plVar14 + 0x34) = 0;
                          FUN_0027f480(param_1,plVar14,lVar7 + 4);
                        }
                        else {
                          LogMsgWithLevel(0,"recvSetupResponse - received llq->err %d from server");
                          FUN_0027ee50(param_1,plVar14);
                        }
                      }
                      else if (iVar4 == 2) {
                        if ((plVar14[8] != 0) && (*(long *)(plVar14[8] + 0x10) != 0)) {
                          if (mDNS_LoggingEnabled != 0) {
                            LogMsgWithLevel(3,"Private LLQ_SecondaryRequest; copying id %08X%08X",
                                            *(undefined4 *)(lVar7 + 0xc),
                                            *(undefined4 *)(lVar7 + 0x10));
                          }
                          *(undefined8 *)((long)plVar14 + 0x1a4) = *(undefined8 *)(lVar7 + 0xc);
                        }
                        if (*(short *)(lVar7 + 8) == 0) {
                          if ((*(int *)((long)plVar14 + 0x1a4) == *(int *)(lVar7 + 0xc)) &&
                             ((int)plVar14[0x35] == *(int *)(lVar7 + 0x10))) {
                            *(undefined4 *)((long)plVar14 + 0x194) = 3;
                            *(undefined2 *)(plVar14 + 0x34) = 0;
                            entry(param_1,plVar14,*(undefined4 *)(lVar7 + 0x14));
                          }
                          else {
                            LogMsgWithLevel(0,"recvSetupResponse - ID changed.  discarding");
                          }
                        }
                        else {
                          uVar8 = DNSTypeName((short)plVar14[0x5a]);
                          LogMsgWithLevel(0,"ERROR: recvSetupResponse %##s (%s) code %d from server"
                                          ,plVar1,uVar8,*(undefined2 *)(lVar7 + 8));
                          FUN_0027ee50(param_1,plVar14);
                        }
                        cVar3 = '\x02';
                        goto LAB_00282a20;
                      }
                      goto LAB_00282a18;
                    }
                    uVar8 = DNSTypeName((short)plVar14[0x5a]);
                    LogMsgWithLevel(0,"ERROR: recvSetupResponse %##s (%s) - bad vers %d",plVar1,
                                    uVar8,*(undefined2 *)(lVar7 + 4));
                  }
                  else {
                    uVar8 = DNSTypeName((short)plVar14[0x5a]);
                    LogMsgWithLevel(0,"ERROR: recvSetupResponse %##s (%s) - bad op %d",plVar1,uVar8,
                                    *(undefined2 *)(lVar7 + 6));
                  }
                }
                else {
                  uVar8 = DNSTypeName((short)plVar14[0x5a]);
                  LogMsgWithLevel(0,
                                  "ERROR: recvSetupResponse %##s (%s) - rcode && rcode != kDNSFlag1_RC_NXDomain"
                                  ,plVar1,uVar8);
                }
                cVar3 = (iVar4 == 2) + '\x01';
LAB_00282a20:
                *(undefined1 *)(param_1 + 0x9168) = 0;
                *param_6 = plVar14;
                return cVar3;
              }
            }
          }
        }
LAB_002828d0:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
    *(undefined1 *)(param_1 + 0x9168) = 0;
  }
  *param_6 = 0;
  return '\0';
}

