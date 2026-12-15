// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_0029d098
// address: 0x29d098
// body: available
// range: 0x29d098-0x29d2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029d098(long param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar7 = *(long *)(param_1 + 0x3038);
  if (lVar7 != 0) {
    uVar8 = GetRRDisplayString_rdb(lVar7 + 8,*(long *)(lVar7 + 0x30) + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"ClearProxyRecords ERROR m->CurrentRecord already set %s",uVar8);
  }
  *(long **)(param_1 + 0x3038) = param_3;
  do {
    plVar6 = param_3;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if ((((*(long *)(param_1 + 0x9180) != plVar6[4]) ||
         (*(short *)(param_2 + 2) != *(short *)((long)plVar6 + 0x75))) ||
        (*(short *)(param_2 + 4) != *(short *)((long)plVar6 + 0x77))) ||
       (*(short *)(param_2 + 6) != *(short *)((long)plVar6 + 0x79))) goto LAB_0029d118;
    cVar4 = *(char *)(param_2 + 1);
    cVar5 = *(char *)((long)plVar6 + 0x74);
    if (((int)cVar4 == (int)cVar5) &&
       (*(int *)(param_1 + 0xe8) - *(int *)((long)plVar6 + 0x9c) <= mDNSPlatformOneSecond * 0x3c))
    goto LAB_0029d118;
    cVar2 = *(char *)(plVar6 + 1);
    if (mDNS_LoggingEnabled != 0) {
      uVar3 = *(undefined1 *)((long)plVar6 + 0xaa);
      uVar1 = *(undefined4 *)(param_1 + 0x4b68);
      uVar8 = GetRRDisplayString_rdb(plVar6 + 1,plVar6[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(2,"ClearProxyRecords: Removing %3d AC %2d %02X H-MAC %.6a I-MAC %.6a %d %d %s"
                      ,uVar1,uVar3,cVar2,(undefined4 *)((long)plVar6 + 0x75),(long)plVar6 + 0x7b,
                      (int)cVar5,(int)cVar4,uVar8);
      cVar2 = *(char *)(plVar6 + 1);
    }
    if (cVar2 == '\x01') {
      *(undefined1 *)(plVar6 + 1) = 8;
    }
    *(undefined4 *)((long)plVar6 + 0x75) = 0;
    *(undefined4 *)((long)plVar6 + 0x77) = 0;
    *(undefined1 *)((long)plVar6 + 0xab) = 0;
    mDNS_Deregister_internal(param_1,plVar6,0);
    lVar7 = *(long *)(param_1 + 0x9180);
    if ((*(long *)(param_1 + 0x3b20) != 0) && (*(long *)(param_1 + 0x3b20) != lVar7)) {
      mDNSPlatformUpdateProxyList(param_1);
      lVar7 = *(long *)(param_1 + 0x9180);
    }
    *(long *)(param_1 + 0x3b20) = lVar7;
    param_3 = *(long **)(param_1 + 0x3038);
    if (plVar6 == *(long **)(param_1 + 0x3038)) {
LAB_0029d118:
      param_3 = (long *)*plVar6;
      *(long **)(param_1 + 0x3038) = param_3;
    }
  } while( true );
}

