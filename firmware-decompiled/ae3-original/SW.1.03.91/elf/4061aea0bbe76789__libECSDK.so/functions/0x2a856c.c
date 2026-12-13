// 功能：功能未能确认；可见对 DomainNameLengthLimit、mDNSPlatformMemCopy 的调用。
// rea decompile_all
// name: FUN_002a856c
// address: 0x2a856c
// body: available
// range: 0x2a856c-0x2a8873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a86c8 to 0x1e8840 mDNS_StartQuery (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a856c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_2 + 0x308);
  sVar2 = *(short *)(*(long *)(param_3 + 0x28) + 8);
  sVar3 = *(short *)(*(long *)(lVar9 + 0xc48) + 0x11c);
  *(short *)(*(long *)(lVar9 + 0xc48) + 0x11c) = sVar2;
  if (*(char *)(lVar9 + 0xc40) == '\0') {
    *(undefined1 *)(lVar9 + 0xc40) = 1;
    *(undefined8 *)(lVar9 + 2000) = *(undefined8 *)(param_3 + 0x18);
    uVar4 = DomainNameLengthLimit(*(long *)(param_3 + 0x28) + 10,*(long *)(param_3 + 0x28) + 0x10a);
    if (uVar4 < 0x101) {
      mDNSPlatformMemCopy(lVar9 + 0x7f0,*(long *)(param_3 + 0x28) + 10);
    }
    else {
      *(undefined1 *)(lVar9 + 0x7f0) = 0;
    }
    *(undefined8 *)(lVar9 + 0xae0) = *(undefined8 *)(param_3 + 0x18);
    uVar4 = DomainNameLengthLimit(*(long *)(param_3 + 0x28) + 10,*(long *)(param_3 + 0x28) + 0x10a);
    if (uVar4 < 0x101) {
      mDNSPlatformMemCopy(lVar9 + 0xb00,*(long *)(param_3 + 0x28) + 10);
    }
    else {
      *(undefined1 *)(lVar9 + 0xb00) = 0;
    }
    mDNS_StartQuery(param_1,lVar9 + 0x620);
    for (plVar7 = *(long **)(param_1 + 0x3048); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      if (*(int *)(plVar7 + 0x315) == 6) goto LAB_002a86b8;
    }
  }
  else {
    lVar8 = lVar9 + 0x7f0;
    if (((*(long *)(lVar9 + 2000) == *(long *)(lVar9 + 0x1b0)) ||
        (*(long *)(lVar9 + 2000) == *(long *)(param_3 + 0x18))) &&
       (iVar5 = SameDomainName(lVar8,*(long *)(param_3 + 0x28) + 10), iVar5 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0xc50);
      if (((UNRECOVERED_JUMPTABLE != (code *)0x0) && (*(char *)(lVar9 + 0xc42) != '\0')) &&
         (*(char *)(lVar9 + 0xc41) != '\0' && sVar3 != sVar2)) {
        uVar1 = *(int *)(lVar9 + 0xc44) + 1;
        *(uint *)(lVar9 + 0xc44) = uVar1;
        if (99 < uVar1) {
          lVar8 = *(long *)(param_3 + 0x28);
          debugf_("**** WARNING **** Have given %lu answers for %##s (SRV) %##s %u",uVar1,
                  lVar9 + 0x1d0,lVar8 + 10,
                  CONCAT11(*(undefined1 *)(lVar8 + 8),*(undefined1 *)(lVar8 + 9)));
          UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0xc50);
        }
                    /* WARNING: Could not recover jumptable at 0x002a87f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,lVar9);
        return;
      }
    }
    else {
      mDNS_StopQuery(param_1,lVar9 + 0x620);
      if (-1 < *(int *)(lVar9 + 0x944)) {
        mDNS_StopQuery(param_1,lVar9 + 0x930);
      }
      iVar5 = SameDomainName(lVar8,*(long *)(param_3 + 0x28) + 10);
      if (iVar5 == 0 || sVar3 != sVar2) {
        *(undefined8 *)(lVar9 + 2000) = *(undefined8 *)(param_3 + 0x18);
        uVar4 = DomainNameLengthLimit
                          (*(long *)(param_3 + 0x28) + 10,*(long *)(param_3 + 0x28) + 0x10a);
        if (uVar4 < 0x101) {
          mDNSPlatformMemCopy(lVar8,*(long *)(param_3 + 0x28) + 10);
        }
        else {
          *(undefined1 *)(lVar9 + 0x7f0) = 0;
        }
        *(undefined8 *)(lVar9 + 0xae0) = *(undefined8 *)(param_3 + 0x18);
        uVar4 = DomainNameLengthLimit
                          (*(long *)(param_3 + 0x28) + 10,*(long *)(param_3 + 0x28) + 0x10a);
        if (uVar4 < 0x101) {
          mDNSPlatformMemCopy(lVar9 + 0xb00,*(long *)(param_3 + 0x28) + 10);
        }
        else {
          *(undefined1 *)(lVar9 + 0xb00) = 0;
        }
      }
      else {
        *(undefined8 *)(lVar9 + 2000) = *(undefined8 *)(lVar9 + 0x1b0);
        *(undefined8 *)(lVar9 + 0xae0) = *(undefined8 *)(lVar9 + 0x1b0);
      }
      uVar6 = DNSTypeName(*(undefined2 *)(lVar9 + 0x8f0));
      debugf_("FoundServiceInfoSRV: Restarting address queries for %##s (%s)",lVar8,uVar6);
      mDNS_StartQuery(param_1,lVar9 + 0x620);
      for (plVar7 = *(long **)(param_1 + 0x3048); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
        if (*(int *)(plVar7 + 0x315) == 6) {
LAB_002a86b8:
          mDNS_StartQuery(param_1,lVar9 + 0x930);
          return;
        }
      }
    }
  }
  return;
}

