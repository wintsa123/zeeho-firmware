// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNS_RegisterService 的调用。
// rea decompile_all
// name: FUN_002a1b30
// address: 0x2a1b30
// body: available
// range: 0x2a1b30-0x2a1c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a1b30(long param_1,long param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_40 [64];
  
  *(bool *)(param_1 + 0x3b1c) = *(long *)(param_1 + 0x3b28) != 0;
  if (*(long *)(param_1 + 0x3b28) == 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = *(undefined8 *)(param_2 + 0x858);
      pcVar2 = "stopped";
LAB_002a1b88:
      LogMsgWithLevel(2,"Sleep Proxy Server %#s %s",uVar1,pcVar2);
      return;
    }
  }
  else {
    FUN_00297a18(param_1,auStack_40);
    mDNS_RegisterService
              (param_1,param_2,auStack_40,&DAT_0040f148,&DAT_00408548,0,
               **(undefined2 **)(param_1 + 0x3b28),"",1,0,0,0,&LAB_002a1c78,0,0);
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = *(undefined8 *)(param_2 + 0x858);
      if (*(char *)(param_1 + 0x3b1c) == '\0') {
        pcVar2 = "stopped";
      }
      else {
        pcVar2 = "started";
      }
      goto LAB_002a1b88;
    }
  }
  return;
}

