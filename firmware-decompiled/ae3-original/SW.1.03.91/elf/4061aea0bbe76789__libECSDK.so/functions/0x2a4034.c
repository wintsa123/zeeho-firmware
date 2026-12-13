// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002a4034
// address: 0x2a4034
// body: available
// range: 0x2a4034-0x2a4037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a4034(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  
  lVar7 = *(long *)(param_1 + 0x150);
  if (lVar7 != 0) {
    uVar3 = DNSTypeName(*(undefined2 *)(lVar7 + 0x2d0));
    LogMsgWithLevel(0,
                    "CacheRecordRmvEventsForQuestion: ERROR m->CurrentQuestion already set: %##s (%s)"
                    ,lVar7 + 0x1d0,uVar3);
  }
  for (plVar4 = *(long **)(param_1 + 0x148); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    if ((long *)param_2 == plVar4) goto LAB_002a40a4;
  }
  if (*(char *)(param_2 + 0x134) == '\0') {
    lVar7 = param_2 + 0x1d0;
    *(long *)(param_1 + 0x150) = param_2;
    uVar1 = DomainNameHashValue(lVar7);
    lVar5 = CacheGroupForName(param_1,uVar1 % 499,*(undefined4 *)(param_2 + 8),lVar7);
    if (lVar5 != 0) {
      for (plVar4 = *(long **)(lVar5 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        if (*(char *)(plVar4 + 1) == -0x10) {
          if (mDNS_LoggingEnabled != 0) {
            uVar3 = GetRRDisplayString_rdb(plVar4 + 1,plVar4[6] + 4,param_1 + 0x43);
            uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
            LogMsgWithLevel(3,
                            "CacheRecordRmvEventsForCurrentQuestion: CacheRecord %s Suppressing RMV events for question %p %##s (%s), CRActiveQuestion %p, CurrentAnswers %d"
                            ,uVar3,param_2,lVar7,uVar6,plVar4[0xb],*(undefined4 *)(param_2 + 0x24));
          }
        }
        else {
          lVar5 = (long)(plVar4 + 1);
          iVar2 = SameNameRecordAnswersQuestion(lVar5,param_2);
          if (iVar2 != 0) {
            if (mDNS_LoggingEnabled != 0) {
              uVar3 = GetRRDisplayString_rdb(lVar5,plVar4[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(3,
                              "CacheRecordRmvEventsForCurrentQuestion: Calling AnswerCurrentQuestionWithResourceRecord (RMV) for question %##s using resource record %s LocalAnswers %d"
                              ,lVar7,uVar3,*(undefined1 *)(param_2 + 0x134));
            }
            *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -1;
            if (0x400 < *(ushort *)((long)plVar4 + 0x14)) {
              *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + -1;
            }
            if ((*(byte *)(plVar4 + 1) >> 4 & 1) != 0) {
              *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + -1;
            }
            if (param_2 == plVar4[0xb]) {
              for (plVar8 = *(long **)(param_1 + 0x140); plVar8 != (long *)0x0;
                  plVar8 = (long *)*plVar8) {
                if (((((long *)param_2 != plVar8) && (0 < *(int *)((long)plVar8 + 0x14))) &&
                    (plVar8[9] == 0)) &&
                   (iVar2 = ResourceRecordAnswersQuestion(lVar5,plVar8), iVar2 != 0)) {
                  if (mDNS_LoggingEnabled == 0) {
                    plVar4[0xb] = (long)plVar8;
                  }
                  else {
                    uVar3 = GetRRDisplayString_rdb(lVar5,plVar4[6] + 4,param_1 + 0x43);
                    LogMsgWithLevel(3,
                                    "CacheRecordRmvEventsForCurrentQuestion: Updating CRActiveQuestion to %p for cache record %s, Original question CurrentAnswers %d, new question CurrentAnswers %d, SuppressUnusable %d, SuppressQuery %d"
                                    ,plVar8,uVar3,*(undefined4 *)(param_2 + 0x24),
                                    *(undefined4 *)((long)plVar8 + 0x24),
                                    *(undefined4 *)((long)plVar8 + 0x2e4),
                                    *(undefined4 *)(plVar8 + 0x26));
                    plVar4[0xb] = (long)plVar8;
                  }
                  goto LAB_002a41c4;
                }
              }
              plVar4[0xb] = 0;
              *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
            }
LAB_002a41c4:
            AnswerCurrentQuestionWithResourceRecord(param_1,plVar4,0);
            if (param_2 != *(long *)(param_1 + 0x150)) goto LAB_002a429c;
          }
        }
      }
    }
    if (*(long *)(param_1 + 0x150) != param_2) {
LAB_002a429c:
      *(undefined8 *)(param_1 + 0x150) = 0;
      return 0;
    }
    *(undefined8 *)(param_1 + 0x150) = 0;
  }
  else {
LAB_002a40a4:
    if (mDNS_LoggingEnabled != 0) {
      uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(3,"CacheRecordRmvEventsForQuestion: Question %p %##s (%s) is a new question",
                      param_2,param_2 + 0x1d0,uVar3);
    }
  }
  return 1;
}

