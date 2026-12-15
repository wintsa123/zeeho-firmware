// 功能：功能未能确认；可见对 SameDomainName、DNSTypeName 的调用。
// rea decompile_all
// name: FUN_002a2928
// address: 0x2a2928
// body: available
// range: 0x2a2928-0x2a2b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a2a54 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2928(long param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  
  lVar1 = param_2 + 0x1d0;
  iVar4 = SameDomainName(lVar1,*(long *)(param_3 + 0x28) + 4);
  uVar2 = *(uint *)(param_2 + 300);
  if (uVar2 < 10) {
    if (iVar4 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
        uVar5 = *(undefined4 *)(param_2 + 300);
        uVar7 = GetRRDisplayString_rdb(param_3,*(long *)(param_3 + 0x28) + 4,param_1 + 0x43);
        LogMsgWithLevel(3,
                        "AnswerQuestionByFollowingCNAME: %p %##s (%s) following CNAME referral %d for %s"
                        ,param_2,lVar1,uVar6,uVar5,uVar7);
      }
      mDNS_StopQuery_internal(param_1,param_2);
      uVar3 = DomainNameLengthLimit(*(long *)(param_3 + 0x28) + 4,*(long *)(param_3 + 0x28) + 0x104)
      ;
      if (uVar3 < 0x101) {
        mDNSPlatformMemCopy(lVar1,*(long *)(param_3 + 0x28) + 4);
      }
      else {
        *(undefined1 *)(param_2 + 0x1d0) = 0;
      }
      uVar5 = DomainNameHashValue(lVar1);
      *(undefined4 *)(param_2 + 8) = uVar5;
      if ((*(short *)(param_2 + 0x1ce) != 0) && (iVar4 = IsLocalDomain(lVar1), iVar4 != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
          uVar7 = GetRRDisplayString_rdb(param_3,*(long *)(param_3 + 0x28) + 4,param_1 + 0x43);
          LogMsgWithLevel(3,
                          "AnswerQuestionByFollowingCNAME: Resolving a .local CNAME %p %##s (%s) Record %s"
                          ,param_2,lVar1,uVar6,uVar7);
        }
        *(undefined8 *)(param_2 + 0x1b0) = 0xfffffffffffffffd;
      }
      mDNS_StartQuery_internal(param_1,param_2);
      *(uint *)(param_2 + 300) = uVar2 + 1;
      return;
    }
    pcVar8 = " (Self-Referential)";
    uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    uVar5 = *(undefined4 *)(param_2 + 300);
  }
  else {
    uVar6 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    uVar5 = *(undefined4 *)(param_2 + 300);
    if (iVar4 == 0) {
      pcVar8 = "";
    }
    else {
      pcVar8 = " (Self-Referential)";
    }
  }
  uVar7 = GetRRDisplayString_rdb(param_3,*(long *)(param_3 + 0x28) + 4,param_1 + 0x43);
  LogMsgWithLevel(0,
                  "AnswerQuestionByFollowingCNAME: %p %##s (%s) NOT following CNAME referral %d%s for %s"
                  ,param_2,lVar1,uVar6,uVar5,pcVar8,uVar7);
  return;
}

