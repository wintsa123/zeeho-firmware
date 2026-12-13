// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、verbosedebugf_ 的调用。
// rea decompile_all
// name: AnswerCurrentQuestionWithResourceRecord
// address: 0x2a3478
// body: available
// range: 0x2a3478-0x2a38ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AnswerCurrentQuestionWithResourceRecord(long param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [176];
  
  lVar10 = *(long *)(param_1 + 0x150);
  uVar3 = *(undefined4 *)(lVar10 + 0x24);
  if (param_3 == 0) {
    puVar11 = &DAT_00403830;
    bVar6 = false;
  }
  else if (*(short *)(lVar10 + 0x2d0) == 5) {
    bVar6 = false;
    puVar11 = &DAT_00403828;
  }
  else if (*(char *)(param_2 + 8) == -0x10) {
    bVar6 = false;
    puVar11 = &DAT_00403828;
  }
  else {
    puVar11 = &DAT_00403828;
    bVar6 = *(short *)(param_2 + 10) == 5;
  }
  lVar1 = param_2 + 8;
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  lVar2 = param_1 + 0x43;
  uVar8 = GetRRDisplayString_rdb(lVar1,*(long *)(param_2 + 0x30) + 4,lVar2);
  verbosedebugf_("AnswerCurrentQuestionWithResourceRecord:%4lu %s TTL %d %s",uVar3,puVar11,uVar4,
                 uVar8);
  if (*(char *)(lVar10 + 0x134) != '\0') {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    uVar8 = DNSTypeName(*(undefined2 *)(lVar10 + 0x2d0));
    uVar9 = GetRRDisplayString_rdb(lVar1,*(long *)(param_2 + 0x30) + 4,lVar2);
    LogMsgWithLevel(3,
                    "AnswerCurrentQuestionWithResourceRecord: Question %p %##s (%s) not answering with record %s due to LOAddressAnswers %d"
                    ,lVar10,lVar10 + 0x1d0,uVar8,uVar9,*(undefined1 *)(lVar10 + 0x134));
    return;
  }
  if ((*(int *)(lVar10 + 0x2e4) == 0) || (*(int *)(lVar10 + 0x130) == 0)) {
    iVar7 = *(int *)(param_1 + 0xe8);
  }
  else {
    if (*(char *)(lVar10 + 0x2ec) == '\0') {
      return;
    }
    if (*(char *)(param_2 + 8) != -0x10) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0xe8);
    if (iVar7 - *(int *)(lVar10 + 0x138) < 0) {
      return;
    }
  }
  *(int *)(param_2 + 0x54) = iVar7;
  if (param_3 == 1) {
    if ((*(long *)(lVar10 + 0x48) == 0) && (lVar12 = *(long *)(param_2 + 0x58), lVar12 != lVar10)) {
      if (lVar12 == 0) {
        *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
        lVar12 = *(long *)(param_2 + 0x58);
      }
      uVar8 = GetRRDisplayString_rdb(lVar1,*(long *)(param_2 + 0x30) + 4,lVar2);
      debugf_("AnswerCurrentQuestionWithResourceRecord: Updating CRActiveQuestion from %p to %p for cache record %s, CurrentAnswer %d"
              ,lVar12,lVar10,uVar8,*(undefined4 *)(lVar10 + 0x24));
      *(long *)(param_2 + 0x58) = lVar10;
      FUN_002995a8(param_1,param_2);
    }
    if ((*(int *)(lVar10 + 0x2d8) != 0) || ((*(byte *)(param_2 + 8) >> 4 & 1) != 0))
    goto LAB_002a3588;
  }
  else if ((param_3 == 2) && (*(int *)(lVar10 + 0x124) == 0)) {
LAB_002a3588:
    if (((0 < *(int *)(lVar10 + 0x14)) && (*(long *)(lVar10 + 0x48) == 0)) &&
       ((*(short *)(lVar10 + 0x1ce) == 0 || (*(int *)(lVar10 + 0x2d4) == 0)))) {
      *(undefined4 *)(lVar10 + 0x10) = *(undefined4 *)(param_1 + 0xe8);
      uVar3 = *(undefined4 *)(param_1 + 0xe8);
      *(undefined4 *)(lVar10 + 0x20) = 0;
      iVar7 = mDNSPlatformOneSecond;
      *(undefined4 *)(lVar10 + 0x124) = 0;
      *(undefined4 *)(lVar10 + 0x128) = uVar3;
      *(int *)(lVar10 + 0x14) = iVar7 * 0xe10;
      uVar8 = DNSTypeName(*(undefined2 *)(lVar10 + 0x2d0));
      debugf_("AnswerCurrentQuestionWithResourceRecord: Set MaxQuestionInterval for %##s (%s)",
              lVar10 + 0x1d0,uVar8);
    }
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    return;
  }
  if ((*(char *)(param_2 + 8) == -0x10) ||
     (((uVar5 = *(ushort *)(lVar10 + 0x2d0), uVar5 != 0x2f &&
       (*(short *)(param_2 + 10) == 0x2f && uVar5 < 0xff)) &&
      (((uint)*(byte *)(*(long *)(param_2 + 0x30) + (ulong)(uVar5 >> 3) + 4) & 0x80 >> (uVar5 & 7))
       == 0)))) {
    if (param_3 == 0) {
      return;
    }
    if (*(int *)(lVar10 + 0x2e0) == 0) {
      return;
    }
  }
  if ((*(long *)(lVar10 + 0x300) != 0) && (*(char *)(lVar10 + 0x192) == '\0')) {
    if ((bVar6) && (*(int *)(lVar10 + 0x2e0) == 0)) goto LAB_002a3674;
    iVar7 = *(int *)(param_1 + 0x3c) + 1;
    *(int *)(param_1 + 0x3c) = iVar7;
    if (iVar7 != *(int *)(param_1 + 0x38)) {
      LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "AnswerCurrentQuestionWithResourceRecord");
    }
    uVar5 = *(ushort *)(lVar10 + 0x2d0);
    if (((uVar5 == 0x2f) || (*(short *)(param_2 + 10) != 0x2f || 0xfe < uVar5)) ||
       (((uint)*(byte *)(*(long *)(param_2 + 0x30) + (ulong)(uVar5 >> 3) + 4) & 0x80 >> (uVar5 & 7))
        != 0)) {
      (**(code **)(lVar10 + 0x300))(param_1,lVar10,lVar1,param_3);
    }
    else {
      MakeNegativeCacheRecord
                (param_1,auStack_b8,lVar10 + 0x1d0,*(undefined4 *)(lVar10 + 8),uVar5,
                 *(undefined2 *)(lVar10 + 0x2d2),1,*(undefined8 *)(param_2 + 0x20),
                 *(undefined8 *)(lVar10 + 0x150));
      (**(code **)(lVar10 + 0x300))(param_1,lVar10,auStack_b0,param_3);
    }
    iVar7 = *(int *)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x38) != iVar7) {
      LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "AnswerCurrentQuestionWithResourceRecord");
      iVar7 = *(int *)(param_1 + 0x3c);
    }
    *(int *)(param_1 + 0x3c) = iVar7 + -1;
  }
  if (!bVar6) {
    return;
  }
LAB_002a3674:
  if (*(long *)(param_1 + 0x150) == lVar10) {
    FUN_002a2928(param_1,lVar10,lVar1);
  }
  return;
}

