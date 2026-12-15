// 功能：功能未能确认；可见对 DeconstructServiceName、mDNSPlatformMemSame 的调用。
// rea decompile_all
// name: mDNS_ConfigChanged
// address: 0x2ae7d0
// body: available
// range: 0x2ae7d0-0x2ae8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_ConfigChanged(long param_1)

{
  int iVar1;
  char local_280;
  undefined1 auStack_27f [63];
  char local_240;
  undefined1 auStack_23f [63];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  if (*(char *)(param_1 + 0x3b1c) == '\x01') {
    DeconstructServiceName(*(undefined8 *)(param_1 + 0x4388),&local_280,auStack_200,auStack_100);
    FUN_00297a18(param_1,&local_240);
    if ((local_240 != local_280) ||
       (iVar1 = mDNSPlatformMemSame(auStack_27f,auStack_23f), iVar1 == 0)) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,&DAT_00413380,&local_280,&local_240);
      }
      *(undefined1 *)(param_1 + 0x3b1c) = 2;
      mDNS_DeregisterService_drt(param_1,param_1 + 0x3b30,1);
    }
  }
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
    (**(code **)(param_1 + 0x28))(param_1,0xfffeff01);
  }
  return;
}

