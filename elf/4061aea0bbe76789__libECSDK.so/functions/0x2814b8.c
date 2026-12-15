// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、debugf_ 的调用。
// rea decompile_all
// name: FUN_002814b8
// address: 0x2814b8
// body: available
// range: 0x2814b8-0x28195b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x281588 to 0x1e7960 debugf_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x281828 to 0x27f890 FUN_0027f890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002814b8(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  byte *pbVar2;
  short sVar3;
  ushort uVar4;
  undefined8 uVar5;
  long lVar6;
  code *UNRECOVERED_JUMPTABLE;
  long lVar7;
  
  lVar6 = param_1 + 0x43;
  lVar1 = *(long *)(param_3 + 0x28) + 4;
  if (param_4 == 0) {
    uVar5 = GetRRDisplayString_rdb(param_3,lVar1,lVar6);
    debugf_("GetZoneData_QuestionCallback: %s %s",&DAT_00403830,uVar5);
    return;
  }
  lVar7 = *(long *)(param_2 + 0x308);
  uVar5 = GetRRDisplayString_rdb(param_3,lVar1,lVar6);
  debugf_("GetZoneData_QuestionCallback: %s %s",&DAT_00403828,uVar5);
  if (((param_4 == 2) && (*(short *)(param_3 + 0xc) == 0)) ||
     (sVar3 = *(short *)(param_2 + 0x2d0), sVar3 != *(short *)(param_3 + 2))) {
    return;
  }
  if (sVar3 == 6) {
    uVar5 = GetRRDisplayString_rdb(param_3,*(long *)(param_3 + 0x28) + 4,lVar6);
    debugf_("GetZoneData GOT SOA %s",uVar5);
    mDNS_StopQuery(param_1,param_2);
    if (*(int *)(param_2 + 0x14) != -1) {
      uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(0,"GetZoneData_QuestionCallback: Question %##s (%s) ThisQInterval %d not -1",
                      param_2 + 0x1d0,uVar5,*(undefined4 *)(param_2 + 0x14));
    }
    if (*(short *)(param_3 + 0xc) != 0) {
      lVar6 = lVar7 + 0x110;
      uVar4 = DomainNameLengthLimit(*(long *)(param_3 + 0x20),*(long *)(param_3 + 0x20) + 0x100);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(lVar6,*(undefined8 *)(param_3 + 0x20));
      }
      else {
        *(undefined1 *)(lVar7 + 0x110) = 0;
      }
      *(undefined2 *)(lVar7 + 0x210) = *(undefined2 *)(param_3 + 4);
      uVar4 = DomainNameLengthLimit(lVar6,lVar7 + 0x210);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(lVar7 + 0x510,lVar6);
      }
      else {
        *(undefined1 *)(lVar7 + 0x510) = 0;
      }
      uVar5 = 0x21;
LAB_00281804:
      FUN_0027f890(param_1,lVar7,uVar5);
      return;
    }
    if (**(char **)(lVar7 + 0x108) == '\0') {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"GetZoneData recursed to root label of %##s without finding SOA",lVar7);
      }
    }
    else {
      lVar6 = GetAuthInfoForName(param_1);
      if ((lVar6 == 0) || (*(long *)(lVar6 + 0x10) == 0)) {
        pbVar2 = *(byte **)(lVar7 + 0x108) + (ulong)**(byte **)(lVar7 + 0x108) + 1;
        *(byte **)(lVar7 + 0x108) = pbVar2;
        uVar4 = DomainNameLengthLimit(pbVar2,pbVar2 + 0x100);
        if (uVar4 < 0x101) {
          mDNSPlatformMemCopy(lVar7 + 0x510,*(undefined8 *)(lVar7 + 0x108));
          uVar5 = 6;
        }
        else {
          *(undefined1 *)(lVar7 + 0x510) = 0;
          uVar5 = 6;
        }
        goto LAB_00281804;
      }
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"GetZoneData_QuestionCallback: not chopping labels for %##s",
                        *(undefined8 *)(lVar7 + 0x108));
      }
    }
    uVar5 = 0xfffefffe;
    UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x330);
  }
  else if (sVar3 == 0x21) {
    uVar5 = GetRRDisplayString_rdb(param_3,*(long *)(param_3 + 0x28) + 4,lVar6);
    debugf_("GetZoneData GOT SRV %s",uVar5);
    mDNS_StopQuery(param_1,param_2);
    if (*(int *)(param_2 + 0x14) != -1) {
      uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(0,"GetZoneData_QuestionCallback: Question %##s (%s) ThisQInterval %d not -1",
                      param_2 + 0x1d0,uVar5,*(undefined4 *)(param_2 + 0x14));
    }
    if (*(short *)(param_3 + 0xc) != 0) {
      lVar6 = lVar7 + 0x212;
      uVar4 = DomainNameLengthLimit
                        (*(long *)(param_3 + 0x28) + 10,*(long *)(param_3 + 0x28) + 0x10a);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(lVar6,*(long *)(param_3 + 0x28) + 10);
      }
      else {
        *(undefined1 *)(lVar7 + 0x212) = 0;
      }
      *(undefined2 *)(lVar7 + 0x312) = *(undefined2 *)(*(long *)(param_3 + 0x28) + 8);
      uVar4 = DomainNameLengthLimit(lVar6,lVar7 + 0x312);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(lVar7 + 0x510,lVar6);
        uVar5 = 1;
      }
      else {
        *(undefined1 *)(lVar7 + 0x510) = 0;
        uVar5 = 1;
      }
      goto LAB_00281804;
    }
    *(undefined1 *)(lVar7 + 0x212) = 0;
    uVar5 = 0;
    *(undefined4 *)(lVar7 + 0x328) = 0;
    *(undefined2 *)(lVar7 + 0x312) = 0;
    *(undefined8 *)(lVar7 + 0x314) = 0;
    *(undefined8 *)(lVar7 + 0x31c) = 0;
    *(undefined4 *)(lVar7 + 0x324) = 0;
    UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x330);
  }
  else {
    if (sVar3 != 1) {
      return;
    }
    uVar5 = GetRRDisplayString_rdb(param_3,*(long *)(param_3 + 0x28) + 4,lVar6);
    debugf_("GetZoneData GOT A %s",uVar5);
    mDNS_StopQuery(param_1,param_2);
    if (*(int *)(param_2 + 0x14) != -1) {
      uVar5 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(0,"GetZoneData_QuestionCallback: Question %##s (%s) ThisQInterval %d not -1",
                      param_2 + 0x1d0,uVar5,*(undefined4 *)(param_2 + 0x14));
    }
    *(undefined4 *)(lVar7 + 0x314) = 4;
    if (*(short *)(param_3 + 0xc) == 4) {
      *(undefined4 *)(lVar7 + 0x318) = *(undefined4 *)(*(long *)(param_3 + 0x28) + 4);
    }
    else {
      *(undefined4 *)(lVar7 + 0x318) = 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x330);
    uVar5 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00281660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar5,lVar7);
  return;
}

