// 功能：功能未能确认；可见对 CountLabels、DNSTypeName 的调用。
// rea decompile_all
// name: SetValidDNSServers
// address: 0x29a600
// body: available
// range: 0x29a600-0x29a893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SetValidDNSServers(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined4 uVar11;
  long *plVar12;
  
  lVar1 = param_2 + 0x1d0;
  uVar4 = CountLabels(lVar1);
  *(undefined8 *)(param_2 + 0x158) = 0;
  plVar12 = *(long **)(param_1 + 0x3068);
  if (plVar12 == (long *)0x0) {
    *(undefined2 *)(param_2 + 0x160) = 0;
    uVar4 = *(undefined4 *)(param_2 + 0x158);
    uVar11 = *(undefined4 *)(param_2 + 0x15c);
    uVar9 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
    debugf_("SetValidDNSServers: ValidDNSServer bits  0x%x%x for question %p %##s (%s)",uVar11,uVar4
            ,param_2,lVar1,uVar9);
    return 0x1e;
  }
  iVar6 = 0;
  uVar10 = 0;
  uVar11 = 0xffffffff;
  do {
    plVar2 = plVar12 + 2;
    lVar3 = (long)plVar12 + 0x34;
    debugf_("SetValidDNSServers: Parsing DNS server Address %#a (Domain %##s), Scope: %d",plVar2,
            lVar3,(int)plVar12[0x27]);
    if ((*(uint *)(plVar12 + 5) & 1) == 0) {
      if (((int)plVar12[0x27] == 0) || (plVar12[1] != 0)) {
        uVar5 = CountLabels(lVar3);
        if ((int)plVar12[0x27] == 0) {
          lVar8 = *(long *)(param_2 + 0x1b0);
          if ((lVar8 != 0) && (lVar8 != -3)) goto LAB_0029a6d4;
LAB_0029a76c:
          uVar7 = FUN_00297ae8(lVar1,uVar4,lVar3,uVar5,uVar11);
          if (uVar7 < 2) {
            if (uVar7 != 0) {
              iVar6 = 0;
              debugf_("SetValidDNSServers: Resetting all the bits");
              *(undefined8 *)(param_2 + 0x158) = 0;
            }
            debugf_("SetValidDNSServers: question %##s Setting the bit for DNS server Address %#a (Domain %##s), Scoped:%d index %d, Timeout %d, interface %p"
                    ,lVar1,plVar2,lVar3,(int)plVar12[0x27],uVar10,
                    *(undefined4 *)((long)plVar12 + 0x13c),plVar12[1]);
            lVar3 = param_2 + ((long)((ulong)uVar10 << 0x20) >> 0x23 & 0x1ffffffffffffffcU);
            iVar6 = iVar6 + *(int *)((long)plVar12 + 0x13c);
            *(uint *)(lVar3 + 0x158) = *(uint *)(lVar3 + 0x158) | 1 << (ulong)(uVar10 & 0x1f);
            uVar11 = uVar5;
          }
        }
        else {
          lVar8 = *(long *)(param_2 + 0x1b0);
LAB_0029a6d4:
          if (plVar12[1] == lVar8) goto LAB_0029a76c;
        }
        uVar10 = uVar10 + 1;
      }
      else {
        debugf_("SetValidDNSServers: Scoped DNS server %#a (Domain %##s) with Interface Any",plVar2,
                lVar3);
      }
    }
    else {
      debugf_("SetValidDNSServers: Delete set for index %d, DNS server %#a (Domain %##s), scoped %d"
              ,uVar10,plVar2,lVar3,(int)plVar12[0x27]);
    }
    plVar12 = (long *)*plVar12;
    if (plVar12 == (long *)0x0) {
      *(undefined2 *)(param_2 + 0x160) = 0;
      uVar4 = *(undefined4 *)(param_2 + 0x158);
      uVar11 = *(undefined4 *)(param_2 + 0x15c);
      uVar9 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      debugf_("SetValidDNSServers: ValidDNSServer bits  0x%x%x for question %p %##s (%s)",uVar11,
              uVar4,param_2,lVar1,uVar9);
      if (iVar6 == 0) {
        iVar6 = 0x1e;
      }
      return iVar6;
    }
  } while( true );
}

