// 功能：功能未能确认；可见对 LogMsgWithLevel、verbosedebugf_ 的调用。
// rea decompile_all
// name: FUN_002a39b8
// address: 0x2a39b8
// body: available
// range: 0x2a39b8-0x2a3f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a3e38 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a39b8(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  long *plVar18;
  int iVar19;
  undefined8 uVar20;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    LogMsgWithLevel(0,"CheckCacheExpiration ERROR! Cache already locked!");
    return;
  }
  plVar18 = (long *)(param_3 + 0x10);
  lVar1 = param_1 + (param_2 & 0xffffffff) * 4;
  *(undefined1 *)(param_1 + 0x40) = 1;
  do {
    plVar13 = (long *)*plVar18;
    while( true ) {
      plVar7 = plVar13;
      if (plVar7 == (long *)0x0) {
        if (*(long **)(param_3 + 0x18) != plVar18) {
          verbosedebugf_("CheckCacheExpiration: Updating CacheGroup tail from %p to %p",
                         *(long **)(param_3 + 0x18),plVar18);
        }
        *(long **)(param_3 + 0x18) = plVar18;
        *(undefined1 *)(param_1 + 0x40) = 0;
        return;
      }
      lVar2 = param_1 + 0x43;
      lVar3 = (long)(plVar7 + 1);
      iVar10 = *(int *)(param_1 + 0xe8);
      iVar9 = *(int *)(plVar7 + 9) + mDNSPlatformOneSecond * *(int *)(plVar7 + 2);
      if (-1 < iVar10 - iVar9) break;
      iVar19 = *(int *)((long)plVar7 + 0x4c);
      if (iVar19 == 0) {
LAB_002a3ce0:
        iVar19 = mDNSPlatformOneSecond;
        if (plVar7[0xb] != 0) {
          uVar15 = *(uint *)(plVar7 + 0xc);
          if (uVar15 < 4) {
            if (-1 < iVar10 - *(int *)(plVar7 + 10)) {
              *(int *)(param_1 + 0x100) = iVar10;
              iVar17 = 0;
              if (iVar19 != 0) {
                iVar17 = 0x3fffffff / iVar19;
              }
              lVar11 = plVar7[0xb];
              iVar9 = iVar10 + 0x3fffffff;
              goto joined_r0x002a3d14;
            }
            uVar14 = *(uint *)(plVar7 + 2);
            iVar9 = (int)(uVar14 * mDNSPlatformOneSecond) / 0x32 + *(int *)(plVar7 + 10);
          }
          else {
            uVar14 = *(uint *)(plVar7 + 2);
          }
          iVar17 = 0;
          if (mDNSPlatformOneSecond != 0) {
            iVar17 = (iVar9 - iVar10) / mDNSPlatformOneSecond;
          }
          goto LAB_002a3a50;
        }
        iVar17 = 0;
        if (mDNSPlatformOneSecond != 0) {
          iVar17 = (iVar9 - iVar10) / mDNSPlatformOneSecond;
        }
        iVar19 = mDNSPlatformOneSecond * 0x3c;
      }
      else {
        if (iVar19 - iVar10 < 1) {
          FUN_002a38f0(param_1,plVar7);
          iVar10 = *(int *)(param_1 + 0xe8);
          goto LAB_002a3ce0;
        }
        iVar17 = 0;
        if (mDNSPlatformOneSecond != 0) {
          iVar17 = (iVar19 - iVar10) / mDNSPlatformOneSecond;
        }
        lVar11 = plVar7[0xb];
        iVar9 = iVar19;
        iVar19 = mDNSPlatformOneSecond;
joined_r0x002a3d14:
        if (lVar11 == 0) {
          iVar19 = iVar19 * 0x3c;
        }
        else {
          uVar14 = *(uint *)(plVar7 + 2);
          uVar15 = *(uint *)(plVar7 + 0xc);
LAB_002a3a50:
          if (uVar15 < 4) {
            iVar19 = (int)(uVar14 * iVar19) / 0x32;
          }
          else if (uVar14 < 0xb) {
            if (uVar14 == 0) {
              iVar19 = 0;
            }
            else {
              iVar19 = iVar19 / 10;
            }
          }
        }
      }
      uVar12 = GetRRDisplayString_rdb(lVar3,plVar7[6] + 4,lVar2);
      verbosedebugf_("CheckCacheExpiration:%6d %5d %s",iVar17,iVar19,uVar12);
      if (0 < *(int *)(lVar1 + 0x1120) - iVar9) {
        *(int *)(lVar1 + 0x1120) = iVar9;
      }
      plVar13 = (long *)*plVar7;
      plVar18 = plVar7;
    }
    *plVar18 = *plVar7;
    iVar9 = *(int *)(plVar7 + 9);
    iVar10 = *(int *)(param_1 + 0xe8);
    uVar4 = *(undefined4 *)(plVar7 + 2);
    uVar20 = plVar7[0xb];
    uVar12 = GetRRDisplayString_rdb(lVar3,plVar7[6] + 4,lVar2);
    verbosedebugf_("CheckCacheExpiration: Deleting%7d %7d %p %s",iVar10 - iVar9,uVar4,uVar20,uVar12)
    ;
    lVar11 = plVar7[0xb];
    if (lVar11 != 0) {
      if ((((*(short *)(lVar11 + 0x1ce) != 0) && (*(int *)(lVar11 + 0x2d4) == 0)) &&
          (0 < *(int *)(lVar11 + 0x14))) && (*(long *)(lVar11 + 0x48) == 0)) {
        iVar9 = (mDNSPlatformOneSecond + 2) / 3;
        *(int *)(lVar11 + 0x14) = iVar9;
        *(int *)(lVar11 + 0x10) = *(int *)(param_1 + 0xe8) - iVar9;
        SetNextQueryTime(param_1,lVar11);
      }
      lVar11 = *(long *)(param_1 + 0x150);
      if (lVar11 != 0) {
        uVar12 = DNSTypeName(*(undefined2 *)(lVar11 + 0x2d0));
        LogMsgWithLevel(0,"CacheRecordRmv ERROR m->CurrentQuestion already set: %##s (%s)",
                        lVar11 + 0x1d0,uVar12);
      }
      *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x140);
      plVar13 = (long *)*(long *)(param_1 + 0x140);
      while ((plVar8 = plVar13, plVar8 != (long *)0x0 &&
             ((long *)*(long *)(param_1 + 0x148) != plVar8))) {
        if ((*(int *)((long)plVar8 + 0x2e4) != 0) && (*(int *)(plVar8 + 0x26) != 0))
        goto LAB_002a3bcc;
        iVar9 = ResourceRecordAnswersQuestion(lVar3,plVar8);
        if (iVar9 != 0) {
          uVar12 = GetRRDisplayString_rdb(lVar3,plVar7[6] + 4,lVar2);
          verbosedebugf_("CacheRecordRmv %p %s",plVar7,uVar12);
          plVar8[6] = 0;
          plVar8[7] = 0;
          if (*(int *)(plVar8 + 0x29) == 0) {
            iVar9 = *(int *)((long)plVar8 + 0x24);
            if (iVar9 != 0) goto LAB_002a3c58;
            uVar12 = DNSTypeName(*(undefined2 *)(plVar8 + 0x5a));
            lVar11 = plVar8[0x2a];
            if (lVar11 == 0) {
              lVar16 = 0;
              uVar5 = 0;
              uVar6 = 0;
            }
            else {
              uVar5 = *(undefined1 *)(lVar11 + 0x24);
              lVar16 = lVar11 + 0x10;
              uVar6 = *(undefined1 *)(lVar11 + 0x25);
            }
            LogMsgWithLevel(0,
                            "CacheRecordRmv ERROR!!: How can CurrentAnswers already be zero for %p %##s (%s) DNSServer %#a:%d"
                            ,plVar8,plVar8 + 0x3a,uVar12,lVar16,CONCAT11(uVar5,uVar6));
          }
          else {
            iVar9 = *(int *)((long)plVar8 + 0x24);
            if (iVar9 == 0) {
              if (mDNS_LoggingEnabled != 0) {
                uVar12 = DNSTypeName(*(undefined2 *)(plVar8 + 0x5a));
                lVar11 = plVar8[0x2a];
                if (lVar11 == 0) {
                  lVar16 = 0;
                  uVar5 = 0;
                  uVar6 = 0;
                }
                else {
                  uVar5 = *(undefined1 *)(lVar11 + 0x24);
                  lVar16 = lVar11 + 0x10;
                  uVar6 = *(undefined1 *)(lVar11 + 0x25);
                }
                LogMsgWithLevel(3,
                                "CacheRecordRmv: Question %p %##s (%s) deliverAddEvents set, DNSServer %#a:%d"
                                ,plVar8,plVar8 + 0x3a,uVar12,lVar16,CONCAT11(uVar5,uVar6));
              }
              goto LAB_002a3bcc;
            }
LAB_002a3c58:
            *(int *)((long)plVar8 + 0x24) = iVar9 + -1;
            if (0x400 < *(ushort *)((long)plVar7 + 0x14)) {
              *(int *)(plVar8 + 5) = *(int *)(plVar8 + 5) + -1;
            }
            if ((*(byte *)(plVar7 + 1) >> 4 & 1) != 0) {
              *(int *)((long)plVar8 + 0x2c) = *(int *)((long)plVar8 + 0x2c) + -1;
            }
          }
          if (*(short *)plVar7[6] != 0) {
            if (*(int *)((long)plVar8 + 0x24) == 0) {
              if (mDNS_LoggingEnabled != 0) {
                uVar12 = DNSTypeName(*(undefined2 *)(plVar8 + 0x5a));
                LogMsgWithLevel(3,
                                "CacheRecordRmv: Last answer for %##s (%s) expired from cache; will reconfirm antecedents"
                                ,plVar8 + 0x3a,uVar12);
              }
              FUN_00299910(param_1,plVar8 + 0x3a,*(undefined4 *)(plVar8 + 1),0);
            }
            AnswerCurrentQuestionWithResourceRecord(param_1,plVar7,0);
          }
        }
        plVar13 = *(long **)(param_1 + 0x150);
        if (*(long **)(param_1 + 0x150) == plVar8) {
LAB_002a3bcc:
          plVar13 = (long *)*plVar8;
          *(long **)(param_1 + 0x150) = plVar13;
        }
      }
      *(undefined8 *)(param_1 + 0x150) = 0;
      *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
    }
    FUN_00295f60(param_1,plVar7);
  } while( true );
}

