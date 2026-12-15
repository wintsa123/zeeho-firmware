// 功能：功能未能确认；可见对 debugf_、CountLabels 的调用。
// rea decompile_all
// name: GetServiceTarget
// address: 0x284278
// body: available
// range: 0x284278-0x2845ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * GetServiceTarget(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auStack_20 [32];
  
  debugf_("GetServiceTarget %##s",*(undefined8 *)(param_2 + 0x28));
  if (*(char *)(param_2 + 0x70) == '\0') {
    plVar11 = (long *)(*(long *)(param_2 + 0x30) + 10);
  }
  else {
    iVar1 = CountLabels(*(undefined8 *)(param_2 + 0x28));
    plVar11 = *(long **)(param_1 + 0x38e0);
    if (plVar11 != (long *)0x0) {
      iVar7 = 0;
      plVar10 = (long *)0x0;
      do {
        while ((*(int *)((long)plVar11 + 0x294) != 2 && *(int *)((long)plVar11 + 0x294) != 5 &&
               (*(int *)((long)plVar11 + 0x694) != 2 && *(int *)((long)plVar11 + 0x694) != 5))) {
LAB_002842f8:
          plVar11 = (long *)*plVar11;
          if (plVar11 == (long *)0x0) goto LAB_00284394;
        }
        iVar2 = CountLabels(plVar11 + 0xb);
        iVar8 = iVar1;
        if (iVar2 < iVar1) {
          iVar8 = iVar2;
        }
        if (iVar8 <= iVar7) goto LAB_002842f8;
        iVar9 = iVar1 - iVar8;
        do {
          uVar4 = SkipLeadingLabels(*(undefined8 *)(param_2 + 0x28),iVar9);
          uVar5 = SkipLeadingLabels(plVar11 + 0xb,(iVar2 - iVar1) + iVar9);
          iVar3 = SameDomainName(uVar4,uVar5);
          iVar9 = iVar9 + 1;
          if (iVar3 != 0) {
            plVar10 = plVar11;
            iVar7 = iVar8;
          }
          iVar8 = iVar8 + -1;
        } while (iVar7 < iVar8);
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
LAB_00284394:
      if (plVar10 != (long *)0x0) {
        return plVar10 + 0xb;
      }
    }
    if (*(char *)(param_1 + 0x36e0) == '\0') {
      if ((*(int *)(param_1 + 0x30d4) == -1) && (*(int *)(param_1 + 0x3090) != 0)) {
        mDNSPlatformMemZero(param_1 + 0x30c0,0x310);
        mDNS_snprintf(auStack_20,0x1e,"%d.%d.%d.%d.in-addr.arpa.",*(undefined1 *)(param_1 + 0x3093),
                      *(undefined1 *)(param_1 + 0x3092),*(undefined1 *)(param_1 + 0x3091),
                      *(undefined1 *)(param_1 + 0x3090));
        lVar6 = MakeDomainNameFromDNSNameString(param_1 + 0x3290,auStack_20);
        if (lVar6 == 0) {
          LogMsgWithLevel(0,"Error: GetStaticHostname - bad name %s",auStack_20);
        }
        else {
          *(undefined8 *)(param_1 + 0x3270) = 0;
          *(undefined8 *)(param_1 + 0x3278) = 0;
          *(undefined8 *)(param_1 + 0x3280) = 0;
          *(undefined4 *)(param_1 + 0x3288) = 0;
          iVar1 = mDNS_LoggingEnabled;
          *(undefined8 *)(param_1 + 0x3390) = 0x1000c;
          *(undefined8 *)(param_1 + 0x3398) = 0;
          *(undefined8 *)(param_1 + 0x33a0) = 1;
          *(undefined8 *)(param_1 + 0x33a8) = 0;
          *(undefined8 *)(param_1 + 0x33b8) = 0;
          *(code **)(param_1 + 0x33c0) = FUN_0027eed8;
          *(undefined8 *)(param_1 + 0x33c8) = 0;
          if (iVar1 != 0) {
            uVar4 = DNSTypeName(0xc);
            LogMsgWithLevel(3,"GetStaticHostname: %##s (%s)",param_1 + 0x3290,uVar4);
          }
          iVar1 = mDNS_StartQuery_internal(param_1,param_1 + 0x30c0);
          if (iVar1 != 0) {
            LogMsgWithLevel(0,"Error: GetStaticHostname - StartQuery returned error %d",iVar1);
          }
        }
      }
      if (mDNS_LoggingEnabled != 0) {
        uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"GetServiceTarget: Returning NULL for %s",uVar4);
      }
      plVar11 = (long *)0x0;
    }
    else {
      plVar11 = (long *)(param_1 + 0x36e0);
    }
  }
  return plVar11;
}

