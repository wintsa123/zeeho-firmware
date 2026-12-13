// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: PutResourceRecordTTLWithLimit
// address: 0x28f1c0
// body: available
// range: 0x28f1c0-0x28f3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long PutResourceRecordTTLWithLimit
               (short *param_1,long param_2,short *param_3,char *param_4,ulong param_5,char *param_6
               )

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  short *psVar6;
  
  param_5 = param_5 & 0xffffffff;
  psVar6 = param_1;
  if (((*param_1 != 0) && ((*(byte *)(param_1 + 1) & 0x78) == 0x28)) &&
     (*(short *)(param_4 + 2) == 0x21)) {
    psVar6 = (short *)0x0;
  }
  if (*param_4 == '\0') {
    uVar5 = *(undefined8 *)(param_4 + 0x20);
    uVar4 = DNSTypeName(*(undefined2 *)(param_4 + 2));
    LogMsgWithLevel(0,"PutResourceRecord ERROR! Attempt to put kDNSRecordTypeUnregistered %##s (%s)"
                    ,uVar5,uVar4);
    return param_2;
  }
  if (param_2 == 0) {
    lVar3 = 0;
    LogMsgWithLevel(0,"PutResourceRecordTTLWithLimit ptr is null");
  }
  else {
    pcVar2 = (char *)putDomainNameAsLabels(param_1,param_2,param_6,*(undefined8 *)(param_4 + 0x20));
    if ((pcVar2 == (char *)0x0) || (param_6 <= pcVar2 + 10)) {
      return 0;
    }
    *pcVar2 = param_4[3];
    pcVar2[1] = (char)*(undefined2 *)(param_4 + 2);
    pcVar2[2] = param_4[5];
    pcVar2[3] = (char)*(undefined2 *)(param_4 + 4);
    pcVar2[4] = (char)(param_5 >> 0x18);
    pcVar2[5] = (char)(param_5 >> 0x10);
    pcVar2[6] = (char)(param_5 >> 8);
    pcVar2[7] = (char)param_5;
    lVar3 = putRData(psVar6,pcVar2 + 10,param_6,param_4);
    if (lVar3 == 0) {
      uVar5 = *(undefined8 *)(param_4 + 0x20);
      uVar4 = DNSTypeName(*(undefined2 *)(param_4 + 2));
      verbosedebugf_("Ran out of space in PutResourceRecord for %##s (%s)",uVar5,uVar4);
    }
    else {
      uVar1 = ((int)lVar3 - (int)pcVar2) - 10U & 0xffff;
      pcVar2[9] = (char)uVar1;
      pcVar2[8] = (char)(uVar1 >> 8);
      if (param_3 == (short *)0x0) {
        uVar5 = *(undefined8 *)(param_4 + 0x20);
        uVar4 = DNSTypeName(*(undefined2 *)(param_4 + 2));
        LogMsgWithLevel(0,"PutResourceRecordTTL: ERROR: No target count to update for %##s (%s)",
                        uVar5,uVar4);
        return lVar3;
      }
      *param_3 = *param_3 + 1;
    }
  }
  return lVar3;
}

