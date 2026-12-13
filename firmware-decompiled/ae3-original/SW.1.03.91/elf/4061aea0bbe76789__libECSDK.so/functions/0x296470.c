// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_00296470
// address: 0x296470
// body: available
// range: 0x296470-0x2967fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00296470(long param_1,undefined8 param_2,short param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  
  if (param_3 == 1) {
    iVar6 = 4;
  }
  else {
    if (param_3 != 0x1c) {
      if (mDNS_LoggingEnabled == 0) {
        return 0;
      }
      uVar4 = DNSTypeName(param_3);
      LogMsgWithLevel(3,
                      "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, not A/AAAA type"
                      ,param_2,uVar4);
      return 0;
    }
    iVar6 = 6;
  }
  if ((param_4 == -3) || (iVar2 = IsLocalDomain(param_2), iVar2 == 0)) {
    lVar3 = GetAuthInfoForName_internal(param_1,param_2);
    if ((lVar3 == 0) || ((*(int *)(lVar3 + 8) != 0 || (*(long *)(lVar3 + 0x10) == 0)))) {
      plVar5 = *(long **)(param_1 + 0x3048);
      if (plVar5 != (long *)0x0) {
        do {
          iVar2 = (int)plVar5[0x315];
          if ((iVar2 == iVar6) &&
             ((((param_4 == 0 || (param_4 == -2)) || (param_4 == -3 || param_4 == -4)) ||
              (plVar5[0x314] == param_4)))) {
            if (iVar2 == 4) {
              if ((*(int *)((long)plVar5 + 0x18ac) != 0x100007f) &&
                 (*(short *)((long)plVar5 + 0x18ac) != -0x157)) {
                if (mDNS_LoggingEnabled == 0) {
                  return 0;
                }
                uVar4 = DNSTypeName(param_3);
                LogMsgWithLevel(3,
                                "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Local Address %.4a found"
                                ,param_2,uVar4,(long)plVar5 + 0x18ac);
                return 0;
              }
            }
            else if (iVar2 == 6) {
              iVar2 = *(int *)((long)plVar5 + 0x18ac);
              if (((iVar2 != 0 || (int)plVar5[0x316] != 0) || *(int *)((long)plVar5 + 0x18b4) != 0)
                 || ((int)plVar5[0x317] != 0x1000000)) {
                if (*(char *)((long)plVar5 + 0x18ac) == -2) {
                  if ((*(byte *)((long)plVar5 + 0x18ad) & 0xc0) == 0x80) goto LAB_00296578;
                  iVar1 = *(int *)(param_1 + 0x38e8);
                }
                else {
                  iVar1 = *(int *)(param_1 + 0x38e8);
                }
                if (((((iVar2 != iVar1) || ((int)plVar5[0x316] != *(int *)(param_1 + 0x38ec))) ||
                     (*(int *)((long)plVar5 + 0x18b4) != *(int *)(param_1 + 0x38f0))) ||
                    ((int)plVar5[0x317] != *(int *)(param_1 + 0x38f4))) &&
                   (((iVar2 != *(int *)(param_1 + 0x390c) ||
                     (plVar5[0x316] != *(long *)(param_1 + 0x3910))) ||
                    ((int)plVar5[0x317] != *(int *)(param_1 + 0x3918))))) {
                  if (mDNS_LoggingEnabled == 0) {
                    return 0;
                  }
                  uVar4 = DNSTypeName(param_3);
                  LogMsgWithLevel(3,
                                  "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Local Address %.16a found"
                                  ,param_2,uVar4,(long)plVar5 + 0x18ac);
                  return 0;
                }
              }
            }
          }
LAB_00296578:
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      if (mDNS_LoggingEnabled == 0) {
        return 1;
      }
      uVar4 = DNSTypeName(param_3);
      LogMsgWithLevel(3,
                      "ShouldSuppressQuery: Query suppressed for %##s, qtype %s, because no matching interface found"
                      ,param_2,uVar4);
      return 1;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = DNSTypeName(param_3);
      LogMsgWithLevel(3,
                      "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Private Domain"
                      ,param_2,uVar4);
      return 0;
    }
  }
  else if (mDNS_LoggingEnabled != 0) {
    uVar4 = DNSTypeName(param_3);
    LogMsgWithLevel(3,"ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Local question"
                    ,param_2,uVar4);
    return 0;
  }
  return 0;
}

