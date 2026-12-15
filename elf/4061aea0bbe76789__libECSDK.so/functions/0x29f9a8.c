// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_0029f9a8
// address: 0x29f9a8
// body: available
// range: 0x29f9a8-0x29faaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029f9a8(long param_1,long *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  
  *(long **)(param_1 + 0x3038) = param_2;
  do {
    if (param_2 == (long *)0x0) {
      return;
    }
    cVar2 = *(char *)(param_2 + 1);
    pcVar1 = "Accelerating";
    if (cVar2 != '\x01') {
      pcVar1 = "Initiating  ";
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar3 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"DeregLoop: %s deregistration for %p %02X %s",pcVar1,param_2,cVar2,uVar3);
      cVar2 = *(char *)(param_2 + 1);
    }
    if (cVar2 == '\x01') {
      if (*(byte *)((long)param_2 + 0xaa) < 2) goto LAB_0029f9ec;
      *(undefined1 *)((long)param_2 + 0xaa) = 1;
      *(int *)((long)param_2 + 0x104) = *(int *)(param_1 + 0xe8) - *(int *)(param_2 + 0x20);
      lVar4 = *(long *)(param_1 + 0x3038);
    }
    else {
      mDNS_Deregister_internal(param_1,param_2);
LAB_0029f9ec:
      lVar4 = *(long *)(param_1 + 0x3038);
    }
    if ((long *)lVar4 == param_2) {
      param_2 = (long *)*param_2;
      *(long **)(param_1 + 0x3038) = param_2;
    }
    else {
      param_2 = (long *)lVar4;
    }
  } while( true );
}

