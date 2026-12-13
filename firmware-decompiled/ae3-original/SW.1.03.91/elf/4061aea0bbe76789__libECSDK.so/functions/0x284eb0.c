// 功能：功能未能确认；可见对 GetAuthInfoForName_internal、DomainNameLengthLimit 的调用。
// rea decompile_all
// name: StartGetZoneData
// address: 0x284eb0
// body: available
// range: 0x284eb0-0x28521b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
StartGetZoneData(long param_1,long param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5)

{
  undefined1 *puVar1;
  long lVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 *puVar7;
  int iVar8;
  
  iVar8 = 0;
  lVar6 = GetAuthInfoForName_internal();
  if ((lVar6 != 0) && (*(long *)(lVar6 + 0x10) != 0)) {
    uVar4 = DomainNameLengthLimit(param_2,param_2 + 0x100);
    uVar5 = DomainNameLengthLimit(lVar6 + 0x1468,lVar6 + 0x1568);
    iVar8 = (uVar4 & 0xffff) - (uVar5 & 0xffff);
  }
  puVar7 = (undefined1 *)mDNSPlatformMemAllocate(0x650);
  if (puVar7 == (undefined1 *)0x0) {
    LogMsgWithLevel(0,"ERROR: StartGetZoneData - mDNSPlatformMemAllocate failed");
    return (undefined1 *)0x0;
  }
  mDNSPlatformMemZero(puVar7,0x650);
  uVar3 = DomainNameLengthLimit(param_2,param_2 + 0x100);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(puVar7,param_2);
  }
  else {
    *puVar7 = 0;
  }
  *(undefined4 *)(puVar7 + 0x100) = param_3;
  *(undefined1 **)(puVar7 + 0x108) = puVar7 + iVar8;
  puVar7[0x110] = 0;
  *(undefined2 *)(puVar7 + 0x210) = 0;
  puVar7[0x212] = 0;
  *(undefined2 *)(puVar7 + 0x312) = 0;
  *(undefined8 *)(puVar7 + 0x314) = 0;
  *(undefined8 *)(puVar7 + 0x31c) = 0;
  *(undefined4 *)(puVar7 + 0x324) = 0;
  if (lVar6 == 0) {
    *(undefined4 *)(puVar7 + 0x328) = 0;
    *(undefined8 *)(puVar7 + 0x330) = param_4;
    *(undefined8 *)(puVar7 + 0x338) = param_5;
    *(undefined1 **)(puVar7 + 0x648) = puVar7;
    iVar8 = *(int *)(param_1 + 0x3c) + 1;
    *(int *)(param_1 + 0x3c) = iVar8;
    if (*(int *)(param_1 + 0x38) != iVar8) {
      LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "StartGetZoneData");
    }
  }
  else {
    if (*(long *)(lVar6 + 0x10) == 0) {
      *(undefined4 *)(puVar7 + 0x328) = 0;
      *(undefined8 *)(puVar7 + 0x330) = param_4;
      *(undefined8 *)(puVar7 + 0x338) = param_5;
      *(undefined1 **)(puVar7 + 0x648) = puVar7;
      iVar8 = *(int *)(param_1 + 0x3c) + 1;
      *(int *)(param_1 + 0x3c) = iVar8;
      if (*(int *)(param_1 + 0x38) != iVar8) goto LAB_00284fc8;
    }
    else {
      *(undefined4 *)(puVar7 + 0x328) = 1;
      *(undefined8 *)(puVar7 + 0x330) = param_4;
      *(undefined8 *)(puVar7 + 0x338) = param_5;
      *(undefined1 **)(puVar7 + 0x648) = puVar7;
      iVar8 = *(int *)(param_1 + 0x3c) + 1;
      *(int *)(param_1 + 0x3c) = iVar8;
      if (iVar8 != *(int *)(param_1 + 0x38)) {
LAB_00284fc8:
        LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "StartGetZoneData");
      }
    }
    if (*(long *)(lVar6 + 0x10) != 0) {
      if (*(short *)(lVar6 + 0x1768) != 0) {
        lVar2 = lVar6 + 0x1468;
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"StartGetZoneData: Bypassing SOA, SRV query for %##s",lVar2);
        }
        uVar3 = DomainNameLengthLimit(lVar2,lVar6 + 0x1568);
        if (uVar3 < 0x101) {
          mDNSPlatformMemCopy(puVar7 + 0x110,lVar2);
        }
        else {
          puVar7[0x110] = 0;
        }
        *(undefined2 *)(puVar7 + 0x210) = 1;
        uVar3 = DomainNameLengthLimit(lVar6 + 0x1668,lVar6 + 0x1768);
        puVar1 = puVar7 + 0x212;
        if (uVar3 < 0x101) {
          mDNSPlatformMemCopy(puVar1,lVar6 + 0x1668);
        }
        else {
          puVar7[0x212] = 0;
        }
        *(undefined2 *)(puVar7 + 0x312) = *(undefined2 *)(lVar6 + 0x1768);
        uVar3 = DomainNameLengthLimit(puVar1,puVar7 + 0x312);
        if (uVar3 < 0x101) {
          mDNSPlatformMemCopy(puVar7 + 0x510,puVar1);
        }
        else {
          puVar7[0x510] = 0;
        }
        FUN_0027f890(param_1,puVar7,1);
        goto LAB_0028510c;
      }
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"StartGetZoneData: Not Bypassing SOA, SRV query for %##s",lVar6 + 0x1468);
      }
    }
  }
  uVar3 = DomainNameLengthLimit(*(long *)(puVar7 + 0x108),*(long *)(puVar7 + 0x108) + 0x100);
  if (uVar3 < 0x101) {
    mDNSPlatformMemCopy(puVar7 + 0x510,*(undefined8 *)(puVar7 + 0x108));
  }
  else {
    puVar7[0x510] = 0;
  }
  FUN_0027f890(param_1,puVar7,6);
LAB_0028510c:
  iVar8 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x38) != iVar8) {
    LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "StartGetZoneData");
    iVar8 = *(int *)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x3c) = iVar8 + -1;
  return puVar7;
}

