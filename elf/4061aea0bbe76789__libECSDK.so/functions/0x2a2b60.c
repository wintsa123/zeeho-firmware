// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002a2b60
// address: 0x2a2b60
// body: available
// range: 0x2a2b60-0x2a2e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a2be4 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2d34 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2dc8 to 0x2a2928 FUN_002a2928 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2b60(long param_1,long param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  long lVar8;
  undefined *puVar9;
  
  lVar8 = *(long *)(param_1 + 0x150);
  if (lVar8 == 0) {
    uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,
                    "AnswerLocalQuestionWithLocalAuthRecord: ERROR!! CurrentQuestion NULL while answering with %s"
                    ,uVar4);
    return;
  }
  bVar1 = *(byte *)(param_2 + 8);
  if (param_3 == 0) {
    if ((bVar1 & 0x3c) == 0) {
      puVar9 = &DAT_00403830;
      goto LAB_002a2ba4;
    }
    bVar2 = false;
  }
  else {
    if (*(short *)(lVar8 + 0x2d0) == 5) {
LAB_002a2c0c:
      puVar9 = &DAT_00403828;
      if ((bVar1 & 0x3c) == 0) {
LAB_002a2ba4:
        uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        LogMsgWithLevel(0,
                        "AnswerLocalQuestionWithLocalAuthRecord: *NOT* delivering %s event for local record type %X %s"
                        ,puVar9,bVar1,uVar4);
        return;
      }
LAB_002a2c18:
      bVar2 = false;
    }
    else {
      if (bVar1 == 0xf0) goto LAB_002a2c18;
      if (*(short *)(param_2 + 10) != 5) goto LAB_002a2c0c;
      if ((bVar1 & 0x3c) == 0) {
        puVar9 = &DAT_00403828;
        goto LAB_002a2ba4;
      }
      bVar2 = true;
    }
    *(undefined1 *)(param_2 + 0xac) = 1;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x3c) + 1;
  *(int *)(param_1 + 0x3c) = iVar3;
  if (iVar3 == iVar6) {
    pcVar7 = *(code **)(lVar8 + 0x300);
    if (pcVar7 == (code *)0x0) goto LAB_002a2cd0;
LAB_002a2c5c:
    if (*(char *)(lVar8 + 0x192) == '\0') {
      iVar3 = -1;
      if (param_3 != 0) {
        iVar3 = 1;
      }
      *(int *)(lVar8 + 0x24) = *(int *)(lVar8 + 0x24) + iVar3;
      if (((*(int *)(param_2 + 0xa4) == 2) && ((*(byte *)(param_2 + 8) & 0x32) != 0)) &&
         ((*(ushort *)(param_2 + 10) & 0xfffb) == 1 || *(ushort *)(param_2 + 10) == 0x1c)) {
        if ((bVar2) && (*(int *)(lVar8 + 0x2e0) == 0)) {
          if (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x3c)) {
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x38) + -1;
            goto LAB_002a2d9c;
          }
LAB_002a2e08:
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "AnswerLocalQuestionWithLocalAuthRecord");
          iVar3 = *(int *)(param_1 + 0x3c);
        }
        else {
          cVar5 = -1;
          if (param_3 != 0) {
            cVar5 = '\x01';
          }
          *(undefined4 *)(lVar8 + 0x14) = 0;
          *(char *)(lVar8 + 0x134) = *(char *)(lVar8 + 0x134) + cVar5;
          (*pcVar7)(param_1,lVar8,param_2 + 8,param_3);
          iVar3 = *(int *)(param_1 + 0x3c);
          if (*(int *)(param_1 + 0x38) != iVar3) goto LAB_002a2e08;
        }
        *(int *)(param_1 + 0x3c) = iVar3 + -1;
        if (!bVar2) {
          return;
        }
LAB_002a2d9c:
        if (*(long *)(param_1 + 0x150) == lVar8) {
          FUN_002a2928(param_1,lVar8,param_2 + 8);
          return;
        }
        return;
      }
      (*pcVar7)(param_1,lVar8,param_2 + 8,param_3);
    }
  }
  else {
    LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "AnswerLocalQuestionWithLocalAuthRecord");
    pcVar7 = *(code **)(lVar8 + 0x300);
    if (pcVar7 != (code *)0x0) goto LAB_002a2c5c;
  }
  iVar6 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x38) != iVar6) {
    LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "AnswerLocalQuestionWithLocalAuthRecord",*(int *)(param_1 + 0x38),iVar6);
    iVar6 = *(int *)(param_1 + 0x3c);
  }
LAB_002a2cd0:
  *(int *)(param_1 + 0x3c) = iVar6 + -1;
  return;
}

