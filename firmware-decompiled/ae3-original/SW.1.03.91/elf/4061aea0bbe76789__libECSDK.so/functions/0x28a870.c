// 功能：功能未能确认；可见对 mDNS_Lock_、mDNSPlatformSetDNSConfig 的调用。
// rea decompile_all
// name: uDNS_SetupSearchDomains
// address: 0x28a870
// body: available
// range: 0x28a870-0x28abc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 uDNS_SetupSearchDomains(long param_1,uint param_2)

{
  uint uVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  
  for (plVar8 = (long *)SearchList; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    *(uint *)(plVar8 + 0x21) = *(uint *)(plVar8 + 0x21) | 1;
  }
  mDNS_Lock_(param_1,"uDNS_SetupSearchDomains");
  mDNSPlatformSetDNSConfig(param_1,0,1,0,0,0);
  mDNS_Unlock_(param_1,"uDNS_SetupSearchDomains");
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x395c) = 1;
  }
  puVar10 = &SearchList;
  do {
    puVar2 = (undefined8 *)*puVar10;
    while( true ) {
      __ptr = puVar2;
      if (__ptr == (undefined8 *)0x0) {
        return 0;
      }
      uVar1 = *(uint *)(__ptr + 0x21);
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,
                        "uDNS_SetupSearchDomains:action %d: Flags %d,  AuthRecs %p, InterfaceID %p %##s"
                        ,param_2,uVar1,__ptr[0x20e],__ptr[0x22],__ptr + 1);
        uVar1 = *(uint *)(__ptr + 0x21);
      }
      if ((uVar1 & 1) != 0) break;
      if (((param_2 & 1) != 0) && ((uVar1 >> 1 & 1) == 0)) {
        puVar10 = __ptr + 1;
        iVar3 = SameDomainName(puVar10,&DAT_00408548);
        if ((iVar3 == 0) && (__ptr[0x22] == 0)) {
          iVar3 = mDNS_GetDomains(param_1,__ptr + 0x23,0,puVar10,0,&LAB_002800e8,__ptr);
          iVar4 = mDNS_GetDomains(param_1,__ptr + 0x85,1,puVar10,__ptr[0x22],&LAB_002800e8,__ptr);
          iVar5 = mDNS_GetDomains(param_1,__ptr + 0x149,3,puVar10,__ptr[0x22],&LAB_002800e8,__ptr);
          iVar6 = mDNS_GetDomains(param_1,__ptr + 0x1ab,4,puVar10,__ptr[0x22],&LAB_002800e8,__ptr);
          iVar7 = mDNS_GetDomains(param_1,__ptr + 0xe7,2,puVar10,__ptr[0x22],&LAB_002800e8,__ptr);
          if (iVar7 != 0 || ((iVar5 != 0 || iVar6 != 0) || (iVar3 != 0 || iVar4 != 0))) {
            LogMsgWithLevel(0,
                            "uDNS_SetupSearchDomains: GetDomains for domain %##s returned error(s):\n%d (mDNS_DomainTypeBrowse)\n%d (mDNS_DomainTypeBrowseDefault)\n%d (mDNS_DomainTypeRegistration)\n%d (mDNS_DomainTypeRegistrationDefault)%d (mDNS_DomainTypeBrowseAutomatic)\n"
                            ,puVar10,iVar3,iVar4,iVar5,iVar6,iVar7);
          }
          *(uint *)(__ptr + 0x21) = *(uint *)(__ptr + 0x21) | 2;
        }
      }
      puVar2 = (undefined8 *)*__ptr;
      puVar10 = __ptr;
    }
    plVar8 = (long *)__ptr[0x20e];
    __ptr[0x20e] = 0;
    *puVar10 = *__ptr;
    if ((((*(uint *)(__ptr + 0x21) >> 1 & 1) != 0) &&
        (iVar3 = SameDomainName(__ptr + 1,&DAT_00408548), iVar3 == 0)) && (__ptr[0x22] == 0)) {
      mDNS_StopQuery(param_1,__ptr + 0x23);
      mDNS_StopQuery(param_1,__ptr + 0x149);
      mDNS_StopQuery(param_1,__ptr + 0x85);
      mDNS_StopQuery(param_1,__ptr + 0x1ab);
      mDNS_StopQuery(param_1,__ptr + 0xe7);
    }
    mDNSPlatformMemFree(__ptr);
    while (plVar8 != (long *)0x0) {
      plVar9 = (long *)*plVar8;
      debugf_("Deregistering PTR %##s -> %##s",plVar8[6],plVar8[7] + 4);
      iVar3 = mDNS_Deregister(param_1,plVar8 + 1);
      plVar8 = plVar9;
      if (iVar3 != 0) {
        LogMsgWithLevel(0,"uDNS_SetupSearchDomains:: ERROR!! mDNS_Deregister returned %d",iVar3);
      }
    }
  } while( true );
}

