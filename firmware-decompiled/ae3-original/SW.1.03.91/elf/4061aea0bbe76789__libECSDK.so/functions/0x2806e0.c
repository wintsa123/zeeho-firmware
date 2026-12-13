// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002806e0
// address: 0x2806e0
// body: available
// range: 0x2806e0-0x2809b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28087c to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28091c to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002806e0(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  if (*(short *)(param_2 + 10) != 0x21) {
    uVar3 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"UpdateAllServiceRecords:ERROR!! ResourceRecord not a service record %s",uVar3
                   );
    return;
  }
  if ((param_3 != 0) && (*(int *)(param_2 + 0x13c) == 8)) {
    uVar3 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,
                    "UpdateAllServiceRecords:ERROR!! SRV record %s in noTarget state during registration"
                    ,uVar3);
    return;
  }
  if (mDNS_LoggingEnabled == 0) {
    plVar4 = *(long **)(param_1 + 0x3020);
  }
  else {
    uVar3 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"UpdateAllServiceRecords: ResourceRecord %s",uVar3);
    plVar4 = *(long **)(param_1 + 0x3020);
  }
  do {
    if (plVar4 == (long *)0x0) {
      return;
    }
    if (((plVar4[4] == 0) && (*(char *)((long)plVar4 + 0x72) == '\0')) &&
       (iVar2 = IsLocalDomain(plVar4[5]), iVar2 == 0)) {
      if (*(short *)((long)plVar4 + 10) == 0xc) {
        lVar5 = plVar4[8];
      }
      else {
        if (*(short *)((long)plVar4 + 10) != 0x10) goto LAB_0028076c;
        lVar5 = plVar4[10];
      }
      if (lVar5 != 0) {
        if (*(short *)(lVar5 + 10) != 0x21) {
          uVar3 = GetRRDisplayString_rdb(lVar5 + 8,*(long *)(lVar5 + 0x30) + 4,param_1 + 0x43);
          LogMsgWithLevel(0,
                          "UpdateAllServiceRecords: ERROR!! Resource record %s wrong, expecting SRV type"
                          ,uVar3);
        }
        iVar2 = mDNS_LoggingEnabled;
        if (param_2 == lVar5) {
          if (param_3 == 0) {
            if (mDNS_LoggingEnabled != 0) {
              uVar3 = GetRRDisplayString_rdb(plVar4 + 1,plVar4[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(3,"UpdateAllServiceRecords: deregistering %s",uVar3);
            }
            *(undefined4 *)(plVar4 + 0x37) = 1;
            iVar1 = mDNSPlatformOneSecond;
            *(int *)(plVar4 + 0x20) = mDNSPlatformOneSecond;
            iVar2 = *(int *)(param_1 + 0xe8);
            *(undefined4 *)((long)plVar4 + 0x13c) = 3;
            *(int *)((long)plVar4 + 0x104) = iVar2 - iVar1;
          }
          else {
            *(undefined4 *)(plVar4 + 0x37) = 0;
            if ((*(int *)((long)plVar4 + 0x13c) == 2) ||
               (((*(int *)((long)plVar4 + 0x13c) == 1 && (plVar4[0x2b] != 0)) &&
                (*(int *)(plVar4[0x2b] + 0x318) != 0)))) {
              if (iVar2 != 0) {
                uVar3 = GetRRDisplayString_rdb(plVar4 + 1,plVar4[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(3,"UpdateAllServiceRecords: not registering %s, state %d",uVar3,
                                *(undefined4 *)((long)plVar4 + 0x13c));
              }
            }
            else {
              if (iVar2 != 0) {
                uVar3 = GetRRDisplayString_rdb(plVar4 + 1,plVar4[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(3,"UpdateAllServiceRecords: registering %s, state %d",uVar3,
                                *(undefined4 *)((long)plVar4 + 0x13c));
              }
              ActivateUnicastRegistration(param_1,plVar4);
            }
          }
        }
      }
    }
LAB_0028076c:
    plVar4 = (long *)*plVar4;
  } while( true );
}

