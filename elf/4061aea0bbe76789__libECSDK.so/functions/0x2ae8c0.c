// 功能：功能未能确认；可见对 mDNS_NewMessageID、LogMsgWithLevel 的调用。
// rea decompile_all
// name: DNSServerChangeForQuestion
// address: 0x2ae8c0
// body: available
// range: 0x2ae8c0-0x2aec67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void DNSServerChangeForQuestion(long param_1,long *param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  
  uVar4 = mDNS_NewMessageID();
  plVar7 = param_2 + 0x3a;
  *(undefined2 *)((long)param_2 + 0x1ce) = uVar4;
  if (param_2[9] != 0) {
    LogMsgWithLevel(0,"DNSServerChangeForQuestion: ERROR: Called for duplicate question %##s",plVar7
                   );
    plVar7 = (long *)*param_2;
    goto LAB_002ae908;
  }
  uVar5 = DomainNameHashValue(plVar7);
  lVar10 = CacheGroupForName(param_1,uVar5 % 499,(int)param_2[1],plVar7);
  lVar12 = param_2[0x2a];
  for (plVar8 = *(long **)(param_1 + 0x148); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    if (param_2 == plVar8) {
      bVar3 = true;
      goto LAB_002ae9b0;
    }
  }
  bVar3 = false;
LAB_002ae9b0:
  param_2[0x2a] = param_3;
  if (lVar10 != 0) {
    for (plVar8 = *(long **)(lVar10 + 0x10); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      iVar6 = SameNameRecordAnswersQuestion(plVar8 + 1,param_2);
      if (iVar6 != 0) {
        if (mDNS_LoggingEnabled == 0) {
          param_2[0x2a] = lVar12;
          bVar2 = true;
          plVar8 = *(long **)(lVar10 + 0x10);
          if (plVar8 != (long *)0x0) goto LAB_002aea04;
          iVar6 = 0;
          if (!bVar3) goto LAB_002aeb28;
          goto LAB_002aeadc;
        }
        lVar1 = plVar8[7] + 0x10;
        if (plVar8[7] == 0) {
          lVar1 = 0;
        }
        bVar2 = true;
        LogMsgWithLevel(3,
                        "CacheRecordResetDNSServer: Found cache record %##s for new DNSServer address: %#a"
                        ,plVar8[5],lVar1);
        param_2[0x2a] = lVar12;
        plVar8 = *(long **)(lVar10 + 0x10);
        if (plVar8 != (long *)0x0) goto LAB_002aea04;
        goto LAB_002aeac0;
      }
    }
    param_2[0x2a] = lVar12;
    bVar2 = false;
    plVar8 = *(long **)(lVar10 + 0x10);
    if (plVar8 != (long *)0x0) {
LAB_002aea04:
      lVar10 = param_3 + 0x10;
      if (param_3 == 0) {
        lVar10 = 0;
      }
      do {
        iVar6 = SameNameRecordAnswersQuestion(plVar8 + 1,param_2);
        if (iVar6 != 0) {
          if (bVar2) {
            if (mDNS_LoggingEnabled != 0) {
              lVar12 = plVar8[7] + 0x10;
              if (plVar8[7] == 0) {
                lVar12 = 0;
              }
              LogMsgWithLevel(3,
                              "CacheRecordResetDNSServer: Flushing Resourcerecord %##s, before:%#a, after:%#a"
                              ,plVar8[5],lVar12,lVar10);
            }
            mDNS_PurgeCacheResourceRecord(param_1,plVar8);
            if (bVar3) {
              if (plVar8[0xb] != 0) {
                LogMsgWithLevel(0,
                                "CacheRecordResetDNSServer: ERROR!!: CRActiveQuestion %p set, current question %p, name %##s"
                                ,plVar8[0xb],param_2,plVar7);
                plVar8[0xb] = 0;
              }
              goto LAB_002aeab0;
            }
          }
          if (mDNS_LoggingEnabled != 0) {
            lVar12 = plVar8[7] + 0x10;
            if (plVar8[7] == 0) {
              lVar12 = 0;
            }
            LogMsgWithLevel(3,
                            "CacheRecordResetDNSServer: resetting cache record %##s DNSServer address before:%#a, after:%#a, CRActiveQuestion %p"
                            ,plVar8[5],lVar12,lVar10,plVar8[0xb]);
          }
          plVar8[7] = param_3;
        }
LAB_002aeab0:
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)0x0);
      if (bVar2) {
LAB_002aeac0:
        iVar6 = mDNS_LoggingEnabled;
        if (bVar3) {
          if (mDNS_LoggingEnabled != 0) {
            uVar9 = DNSTypeName((short)param_2[0x5a]);
            pcVar11 = 
            "CacheRecordResetDNSServer: deliverAddEvents not set for question %p %##s (%s)";
LAB_002aeb58:
            LogMsgWithLevel(3,pcVar11,param_2,plVar7,uVar9);
            plVar7 = (long *)*param_2;
            goto LAB_002ae908;
          }
        }
        else {
LAB_002aeb28:
          if ((*(int *)((long)param_2 + 0x2e4) == 0) || ((int)param_2[0x26] == 0)) {
            if (iVar6 != 0) {
              uVar9 = DNSTypeName((short)param_2[0x5a]);
              LogMsgWithLevel(3,"CacheRecordResetDNSServer: deliverAddEvents set for %p %##s (%s)",
                              param_2,plVar7,uVar9);
            }
            plVar7 = (long *)*param_2;
            *(undefined4 *)(param_2 + 0x29) = 1;
            if (plVar7 == (long *)0x0) {
              param_2[0x2a] = param_3;
              return;
            }
            do {
              if (param_2 == (long *)plVar7[9]) {
                *(undefined4 *)(plVar7 + 0x29) = 1;
              }
              plVar7 = (long *)*plVar7;
            } while (plVar7 != (long *)0x0);
            plVar7 = (long *)*param_2;
            goto LAB_002ae908;
          }
          if (iVar6 != 0) {
            uVar9 = DNSTypeName((short)param_2[0x5a]);
            pcVar11 = 
            "CacheRecordResetDNSServer: deliverAddEvents not set for suppressed question %p %##s (%s)"
            ;
            goto LAB_002aeb58;
          }
        }
      }
    }
  }
LAB_002aeadc:
  plVar7 = (long *)*param_2;
LAB_002ae908:
  param_2[0x2a] = param_3;
  do {
    if (plVar7 == (long *)0x0) {
      return;
    }
    while ((long *)plVar7[9] == param_2) {
      lVar10 = param_2[0x2b];
      plVar7[0x2a] = param_3;
      plVar7[0x2b] = lVar10;
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return;
      }
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

