// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSPlatformMemAllocate 的调用。
// rea decompile_all
// name: mDNS_AddDNSServer
// address: 0x2809b8
// body: available
// range: 0x2809b8-0x280cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long mDNS_AddDNSServer(long param_1,char *param_2,long param_3,undefined8 *param_4,ulong param_5,
                      int param_6,undefined4 param_7)

{
  char *pcVar1;
  undefined8 uVar2;
  long *plVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  
  if (0x3f < NumUnicastDNSServers) {
    LogMsgWithLevel(0,"mDNS_AddDNSServer: DNS server limit of %d reached, not adding this server",
                    0x40);
    return 0;
  }
  plVar9 = (long *)(param_1 + 0x3068);
  pcVar1 = "";
  if (param_2 != (char *)0x0) {
    pcVar1 = param_2;
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_AddDNSServer: Adding %#a for %##s, InterfaceID %p, scoped %d",param_4,
                    pcVar1,param_3);
  }
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
    LogMsgWithLevel(0,"mDNS_AddDNSServer: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)");
  }
  plVar10 = (long *)0x0;
LAB_00280a58:
  plVar3 = (long *)*plVar9;
  do {
    plVar7 = plVar3;
    if (plVar7 == (long *)0x0) {
      if (plVar10 == (long *)0x0) {
        lVar8 = mDNSPlatformMemAllocate(0x140);
        *plVar9 = lVar8;
        if (lVar8 == 0) {
          LogMsgWithLevel(0,"Error: mDNS_AddDNSServer - malloc");
          plVar10 = (long *)*plVar9;
        }
        else {
          NumUnicastDNSServers = NumUnicastDNSServers + 1;
          iVar5 = mDNSPlatformOneSecond * -3;
          *(int *)(*plVar9 + 0x138) = param_6;
          *(long *)(*plVar9 + 8) = param_3;
          lVar8 = *plVar9;
          uVar2 = param_4[1];
          *(undefined8 *)(lVar8 + 0x10) = *param_4;
          *(undefined8 *)(lVar8 + 0x18) = uVar2;
          *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(param_4 + 2);
          *(short *)(*plVar9 + 0x24) = (short)(param_5 & 0xffffffff);
          *(undefined4 *)(*plVar9 + 0x28) = 2;
          *(undefined4 *)(*plVar9 + 0x2c) = 1;
          *(int *)(*plVar9 + 0x30) = iVar5 + *(int *)(param_1 + 0xe8);
          *(undefined4 *)(*plVar9 + 0x13c) = param_7;
          uVar4 = DomainNameLengthLimit(pcVar1,pcVar1 + 0x100);
          if (uVar4 < 0x101) {
            mDNSPlatformMemCopy(*plVar9 + 0x34,pcVar1);
          }
          else {
            *(undefined1 *)(*plVar9 + 0x34) = 0;
          }
          *(undefined8 *)*plVar9 = 0;
          plVar10 = (long *)*plVar9;
        }
      }
      else {
        *plVar9 = (long)plVar10;
      }
      *(undefined4 *)((long)plVar10 + 0x134) = 0;
      return *plVar9;
    }
    if ((((int)plVar7[0x27] == param_6) && (plVar7[1] == param_3)) &&
       (*(int *)((long)plVar7 + 0x2c) != 3)) {
      iVar5 = mDNSSameAddress(plVar7 + 2,param_4);
      if (iVar5 != 0) {
        plVar7 = (long *)*plVar9;
        if ((uint)*(ushort *)((long)plVar7 + 0x24) != ((uint)param_5 & 0xffff)) goto LAB_00280a70;
        iVar5 = SameDomainName((long)plVar7 + 0x34,pcVar1);
        if (iVar5 != 0) break;
      }
      plVar7 = (long *)*plVar9;
    }
LAB_00280a70:
    plVar3 = (long *)*plVar7;
    plVar9 = plVar7;
  } while( true );
  lVar8 = *plVar9;
  uVar6 = *(uint *)(lVar8 + 0x28);
  if ((uVar6 & 1) == 0) {
    debugf_("Note: DNS Server %#a:%d for domain %##s (%p) registered more than once",param_4,
            ((uint)param_5 & 0xff) << 8 | (uint)((param_5 & 0xffffffff) >> 8) & 0xff,pcVar1,param_3)
    ;
    lVar8 = *plVar9;
    uVar6 = *(uint *)(lVar8 + 0x28);
  }
  *(uint *)(lVar8 + 0x28) = uVar6 & 0xfffffffe;
  plVar10 = (long *)*plVar9;
  *plVar9 = *plVar10;
  *plVar10 = 0;
  goto LAB_00280a58;
}

