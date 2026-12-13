// 功能：功能未能确认；可见对 LogMsgWithLevel、SameDomainName 的调用。
// rea decompile_all
// name: FUN_0027eed8
// address: 0x27eed8
// body: available
// range: 0x27eed8-0x27f0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27f004 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27f0d0 to 0x1e7960 debugf_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027eed8(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  ushort uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  
  puVar2 = (undefined1 *)(param_1 + 0x36e0);
  lVar7 = *(long *)(param_3 + 0x28);
  plVar6 = *(long **)(param_1 + 0x38e0);
  lVar1 = lVar7 + 4;
  if (*(short *)(param_3 + 0xc) == 0) {
    if (mDNS_LoggingEnabled == 0) {
      if (param_4 != 0) {
        return;
      }
    }
    else {
      puVar3 = &DAT_00403288;
      if (param_4 != 0) {
        puVar3 = &DAT_00403280;
      }
      LogMsgWithLevel(3,"FoundStaticHostname: question %##s -> answer NULL (%s)",param_2 + 0x1d0,
                      puVar3);
      if (param_4 != 0) goto LAB_0027ef5c;
    }
LAB_0027efb0:
    iVar5 = SameDomainName(lVar1,puVar2);
    if (iVar5 != 0) {
      mDNS_Lock_(param_1,"FoundStaticHostname");
      *puVar2 = 0;
      iVar5 = *(int *)(param_1 + 0xe8);
      goto LAB_0027efe4;
    }
  }
  else {
    if (mDNS_LoggingEnabled == 0) {
      if (param_4 == 0) goto LAB_0027efb0;
    }
    else {
      puVar3 = &DAT_00403288;
      if (param_4 != 0) {
        puVar3 = &DAT_00403280;
      }
      LogMsgWithLevel(3,"FoundStaticHostname: question %##s -> answer %##s (%s)",param_2 + 0x1d0,
                      lVar1,puVar3);
      if (param_4 == 0) goto LAB_0027efb0;
LAB_0027ef5c:
      if (*(short *)(param_3 + 0xc) == 0) {
        return;
      }
    }
    iVar5 = SameDomainName(lVar1,puVar2);
    if (iVar5 == 0) {
      uVar4 = DomainNameLengthLimit(lVar1,lVar7 + 0x104);
      if (uVar4 < 0x101) {
        mDNSPlatformMemCopy(puVar2,lVar1);
      }
      else {
        *puVar2 = 0;
      }
      for (; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        if ((*(int *)((long)plVar6 + 0x294) == 1 || *(int *)((long)plVar6 + 0x294) == 6) ||
           (*(int *)((long)plVar6 + 0x694) == 1)) {
          iVar5 = mDNSPlatformOneSecond * 5 + *(int *)(param_1 + 0xe8);
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          *(int *)(param_1 + 0x3060) = iVar5;
          debugf_("FoundStaticHostname: NextSRVUpdate in %d %d",iVar5 - *(int *)(param_1 + 0xe8));
          return;
        }
      }
      mDNS_Lock_(param_1,"FoundStaticHostname");
      iVar5 = *(int *)(param_1 + 0xe8);
LAB_0027efe4:
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      *(int *)(param_1 + 0x3060) = iVar5;
      mDNS_Unlock_(param_1,"FoundStaticHostname");
      return;
    }
  }
  return;
}

