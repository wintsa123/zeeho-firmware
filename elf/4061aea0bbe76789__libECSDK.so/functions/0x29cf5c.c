// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_0029cf5c
// address: 0x29cf5c
// body: available
// range: 0x29cf5c-0x29cf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029cf5c(long param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  
  *(long **)(param_1 + 0x3038) = param_2;
  do {
    plVar4 = param_2;
    if (plVar4 == (long *)0x0) {
      return;
    }
    if ((*(char *)(plVar4 + 1) == '\x01') || (*(int *)((long)plVar4 + 0x75) == 0))
    goto LAB_0029cfb0;
    if ((*(long *)(param_1 + 0x3b28) != 0) &&
       (iVar1 = *(int *)(plVar4 + 0x14), *(int *)(param_1 + 0xe8) - iVar1 < 0)) {
      if (0 < *(int *)(param_1 + 0x110) - iVar1) {
        *(int *)(param_1 + 0x110) = iVar1;
      }
      goto LAB_0029cfb0;
    }
    if (mDNS_LoggingEnabled != 0) {
      cVar3 = *(char *)((long)plVar4 + 0x74);
      uVar2 = *(undefined4 *)(param_1 + 0x4b68);
      uVar6 = GetRRDisplayString_rdb(plVar4 + 1,plVar4[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(2,"CheckProxyRecords: Removing %d H-MAC %.6a I-MAC %.6a %d %s",uVar2,
                      (long)plVar4 + 0x75,(long)plVar4 + 0x7b,(int)cVar3,uVar6);
    }
    lVar5 = plVar4[4];
    if ((*(long *)(param_1 + 0x3b20) != 0) && (*(long *)(param_1 + 0x3b20) != lVar5)) {
      mDNSPlatformUpdateProxyList(param_1);
      lVar5 = plVar4[4];
    }
    *(long *)(param_1 + 0x3b20) = lVar5;
    mDNS_Deregister_internal(param_1,plVar4,0);
    param_2 = *(long **)(param_1 + 0x3038);
    if (*(long **)(param_1 + 0x3038) == plVar4) {
LAB_0029cfb0:
      param_2 = (long *)*plVar4;
      *(long **)(param_1 + 0x3038) = param_2;
    }
  } while( true );
}

