// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNS_Lock_ 的调用。
// rea decompile_all
// name: mDNS_SetPrimaryInterfaceInfo
// address: 0x2861d8
// body: available
// range: 0x2861d8-0x28674f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x286460 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x286484 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x286578 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x286644 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_SetPrimaryInterfaceInfo(long param_1,int *param_2,int *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  int local_8;
  
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c)) {
    LogMsgWithLevel(0,"mDNS_SetPrimaryInterfaceInfo: mDNS_busy (%ld) != mDNS_reentrancy (%ld)");
  }
  if ((param_2 != (int *)0x0) && (*param_2 != 4)) {
    LogMsgWithLevel(0,"mDNS_SetPrimaryInterfaceInfo v4 address - incorrect type.  Discarding. %#a",
                    param_2);
    return;
  }
  if ((param_3 != (int *)0x0) && (*param_3 != 6)) {
    LogMsgWithLevel(0,"mDNS_SetPrimaryInterfaceInfo v6 address - incorrect type.  Discarding. %#a",
                    param_3);
    return;
  }
  if ((param_4 != (int *)0x0) && (*param_4 != 4)) {
    LogMsgWithLevel(0,"mDNS_SetPrimaryInterfaceInfo passed non-v4 router.  Discarding. %#a",param_4)
    ;
    return;
  }
  mDNS_Lock_(param_1,"mDNS_SetPrimaryInterfaceInfo");
  iVar2 = *(int *)(param_1 + 0x3090);
  if (param_2 == (int *)0x0) {
    iVar15 = 0;
  }
  else {
    iVar15 = param_2[1];
  }
  bVar4 = iVar2 != iVar15;
  if (param_3 == (int *)0x0) {
    bVar6 = true;
    if (((*(int *)(param_1 + 0x30a4) != 0) || (*(int *)(param_1 + 0x30a8) != 0)) ||
       (*(int *)(param_1 + 0x30ac) != 0)) goto LAB_00286284;
    iVar7 = 0;
    iVar11 = *(int *)(param_1 + 0x30b0);
  }
  else {
    bVar6 = true;
    if (((*(int *)(param_1 + 0x30a4) != param_3[1]) || (param_3[2] != *(int *)(param_1 + 0x30a8)))
       || (param_3[3] != *(int *)(param_1 + 0x30ac))) goto LAB_00286284;
    iVar7 = param_3[4];
    iVar11 = *(int *)(param_1 + 0x30b0);
  }
  bVar6 = iVar7 != iVar11;
LAB_00286284:
  iVar7 = *(int *)(param_1 + 0x307c);
  if (param_4 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = param_4[1];
  }
  bVar5 = iVar7 != local_8;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3090) = 0;
  }
  else {
    if (bVar5 || bVar4) {
      debugf_("mDNS_SetPrimaryInterfaceInfo: address changed from %#a to %#a",param_1 + 0x308c,
              param_2);
    }
    uVar8 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x308c) = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x3094) = uVar8;
    *(int *)(param_1 + 0x309c) = param_2[4];
  }
  if (param_3 == (int *)0x0) {
    *(undefined8 *)(param_1 + 0x30a4) = 0;
    *(undefined8 *)(param_1 + 0x30ac) = 0;
  }
  else {
    uVar8 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(param_1 + 0x30a0) = *(undefined8 *)param_3;
    *(undefined8 *)(param_1 + 0x30a8) = uVar8;
    *(int *)(param_1 + 0x30b0) = param_3[4];
  }
  if (param_4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x307c) = 0;
  }
  else {
    uVar8 = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)(param_1 + 0x3078) = *(undefined8 *)param_4;
    *(undefined8 *)(param_1 + 0x3080) = uVar8;
    *(int *)(param_1 + 0x3088) = param_4[4];
  }
  if ((bVar5 || bVar4) || bVar6) {
    if (mDNS_LoggingEnabled != 0) {
      pcVar12 = "";
      if (iVar2 != iVar15) {
        pcVar12 = "v4Changed ";
      }
      pcVar13 = "";
      if (iVar7 != local_8) {
        pcVar13 = "RouterChanged ";
      }
      pcVar1 = "";
      if (bVar6) {
        pcVar1 = "v6Changed ";
      }
      LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo: %s%s%s%#a %#a %#a",pcVar12,pcVar13,pcVar1,
                      param_2,param_3,param_4);
    }
    iVar11 = mDNSPlatformOneSecond;
    for (plVar16 = *(long **)(param_1 + 0x38e0); mDNSPlatformOneSecond = iVar11,
        plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo updating host name registrations for %##s",
                        plVar16 + 0xb);
      }
      if ((1 < *(byte *)(plVar16 + 0x2c)) &&
         (*(int *)(plVar16[0x31] + 4) != *(int *)(param_1 + 0x3090))) {
        if (mDNS_LoggingEnabled != 0) {
          uVar8 = GetRRDisplayString_rdb(plVar16 + 0x2c,plVar16[0x31] + 4,param_1 + 0x43);
          LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo deregistering %s",uVar8);
        }
        mDNS_Deregister_internal(param_1,plVar16 + 0x2b,0);
      }
      if ((1 < *(byte *)(plVar16 + 0xac)) &&
         ((((lVar9 = plVar16[0xb1], *(int *)(lVar9 + 4) != *(int *)(param_1 + 0x30a4) ||
            (*(int *)(lVar9 + 8) != *(int *)(param_1 + 0x30a8))) ||
           (*(int *)(lVar9 + 0xc) != *(int *)(param_1 + 0x30ac))) ||
          (*(int *)(lVar9 + 0x10) != *(int *)(param_1 + 0x30b0))))) {
        if (mDNS_LoggingEnabled != 0) {
          uVar8 = GetRRDisplayString_rdb(plVar16 + 0xac,lVar9 + 4,param_1 + 0x43);
          LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo deregistering %s",uVar8);
        }
        mDNS_Deregister_internal(param_1,plVar16 + 0xab,0);
      }
      FUN_00282208(param_1,plVar16);
      iVar11 = mDNSPlatformOneSecond;
    }
    if (bVar5 || bVar4) {
      iVar3 = *(int *)(param_1 + 0xe8);
      iVar14 = 0;
      *(undefined4 *)(param_1 + 0x39d0) = 0;
      iVar10 = iVar11 + 3;
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      *(int *)(param_1 + 0x39c8) = iVar10 >> 2;
      iVar10 = iVar3;
      if (param_2 == (int *)0x0) {
        iVar14 = iVar11 * 5;
        iVar10 = iVar3 + iVar14;
      }
      *(int *)(param_1 + 0x10c) = iVar3;
      *(int *)(param_1 + 0x39cc) = iVar10;
      *(undefined2 *)(param_1 + 0x39e8) = 0;
      if (mDNS_LoggingEnabled != 0) {
        if (iVar2 == iVar15) {
          pcVar12 = "";
          pcVar13 = " RouterChanged";
        }
        else if (iVar7 == local_8) {
          pcVar12 = " v4Changed";
          pcVar13 = "";
        }
        else {
          pcVar12 = " v4Changed";
          pcVar13 = " RouterChanged";
        }
        LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo:%s%s: retryGetAddr in %d %d",pcVar12,pcVar13
                        ,iVar14);
      }
    }
    if (*(int *)(param_1 + 0x30d4) != -1) {
      mDNS_StopQuery_internal(param_1,param_1 + 0x30c0);
    }
    *(undefined1 *)(param_1 + 0x36e0) = 0;
    iVar2 = *(int *)(param_1 + 0xe8);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x3060) = iVar2;
  }
  mDNS_Unlock_(param_1,"mDNS_SetPrimaryInterfaceInfo");
  return;
}

