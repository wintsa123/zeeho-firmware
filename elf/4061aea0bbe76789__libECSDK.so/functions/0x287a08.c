// 功能：功能未能确认；可见对 CompleteDeregistration、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: uDNS_DeregisterRecord
// address: 0x287a08
// body: available
// range: 0x287a08-0x287d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 uDNS_DeregisterRecord(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  
  if (mDNS_LoggingEnabled == 0) {
    uVar1 = *(uint *)(param_2 + 0x13c);
    if (uVar1 != 5) {
      if (uVar1 < 6) {
        if (2 < uVar1 - 1) goto LAB_00287a48;
      }
      else if (uVar1 != 7) {
LAB_00287a48:
        cVar2 = *(char *)(param_2 + 8);
joined_r0x00287c3c:
        if (cVar2 == '\x01') {
          CompleteDeregistration(param_1,param_2);
          return 0;
        }
        return 0;
      }
    }
  }
  else {
    uVar7 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(3,"uDNS_DeregisterRecord: Resource Record %s, state %d",uVar7,
                    *(undefined4 *)(param_2 + 0x13c));
    uVar1 = *(uint *)(param_2 + 0x13c);
    if (uVar1 != 5) {
      if (uVar1 < 6) {
        if (2 < uVar1 - 1) {
LAB_00287bfc:
          if (mDNS_LoggingEnabled != 0) {
            uVar9 = *(undefined8 *)(param_2 + 0x28);
            uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 10));
            LogMsgWithLevel(3,"uDNS_DeregisterRecord: State %d for %##s type %s",uVar1,uVar9,uVar7);
            cVar2 = *(char *)(param_2 + 8);
            goto joined_r0x00287c3c;
          }
          goto LAB_00287a48;
        }
      }
      else if (uVar1 != 7) goto LAB_00287bfc;
    }
  }
  if (*(short *)(param_2 + 0x14c) != 0) {
    plVar8 = *(long **)(param_1 + 0x3020);
    if (plVar8 != (long *)0x0) {
      bVar4 = false;
      do {
        if ((((*(long *)(param_2 + 0x20) == 0) && (*(char *)(param_2 + 0x72) == '\0')) &&
            (iVar5 = IsLocalDomain(*(undefined8 *)(param_2 + 0x28)), iVar5 == 0)) &&
           ((*(short *)((long)plVar8 + 0x14c) == *(short *)(param_2 + 0x14c) && (plVar8[0x2c] != 0))
           )) {
          if (mDNS_LoggingEnabled != 0) {
            uVar7 = GetRRDisplayString_rdb(plVar8 + 1,plVar8[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(3,"uDNS_DeregisterRecord: Found Anchor RR %s terminated",uVar7);
          }
          if (bVar4) {
            uVar7 = GetRRDisplayString_rdb(plVar8 + 1,plVar8[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(0,"uDNS_DeregisterRecord: ERROR: Another anchorRR %s found",uVar7);
          }
          bVar4 = true;
          DisposeTCPConn(plVar8[0x2c]);
          plVar8[0x2c] = 0;
        }
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)0x0);
      if (bVar4) goto LAB_00287b2c;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar7 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,
                      "uDNSDeregisterRecord: Cannot find the anchor Resource Record for %s, not an error"
                      ,uVar7);
    }
  }
LAB_00287b2c:
  *(undefined4 *)(param_2 + 0x13c) = 3;
  iVar5 = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0x100) = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0x104) = *(int *)(param_1 + 0xe8) - iVar5;
  lVar6 = GetAuthInfoForName_internal(param_1,*(undefined8 *)(param_2 + 0x28));
  iVar5 = FUN_00281198(param_1,param_2,*(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_2 + 0x104);
  }
  else {
    if ((lVar6 == 0) || (*(int *)(lVar6 + 8) == 0)) {
      iVar5 = mDNSPlatformOneSecond + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x104) = iVar5;
      iVar5 = iVar5 + *(int *)(param_2 + 0x100);
      iVar3 = *(int *)(param_1 + 0x305c) - iVar5;
      goto joined_r0x00287ce0;
    }
    iVar5 = *(int *)(param_2 + 0x104) + mDNSPlatformOneSecond * 2;
    *(int *)(param_2 + 0x104) = iVar5;
  }
  iVar5 = iVar5 + *(int *)(param_2 + 0x100);
  iVar3 = *(int *)(param_1 + 0x305c) - iVar5;
joined_r0x00287ce0:
  if (iVar3 < 0) {
    return 0;
  }
  *(int *)(param_1 + 0x305c) = iVar5;
  return 0;
}

