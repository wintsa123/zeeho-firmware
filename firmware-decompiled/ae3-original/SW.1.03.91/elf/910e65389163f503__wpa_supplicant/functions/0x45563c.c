// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0045563c
// address: 0x45563c
// body: available
// range: 0x45563c-0x45571f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045563c(long param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_2f8 [16];
  char *local_2e8;
  void *local_2e0;
  void *local_2d8;
  
  FUN_004161dc(2,"WPS: Received WSC_ACK");
  iVar1 = FUN_00450e50(param_2,auStack_2f8);
  if (-1 < iVar1) {
    if (local_2e8 == (char *)0x0) {
      pcVar2 = "WPS: No Message Type attribute";
    }
    else {
      if (*local_2e8 != '\r') {
        FUN_004161dc(2,"WPS: Invalid Message Type %d");
        return 2;
      }
      if ((local_2d8 == (void *)0x0) ||
         (iVar1 = memcmp((void *)(param_1 + 0x4a),local_2d8,0x10), iVar1 != 0)) {
        pcVar2 = "WPS: Mismatch in registrar nonce";
      }
      else if ((local_2e0 == (void *)0x0) ||
              (iVar1 = memcmp((void *)(param_1 + 0x3a),local_2e0,0x10), iVar1 != 0)) {
        pcVar2 = "WPS: Mismatch in enrollee nonce";
      }
      else {
        if (*(int *)(param_1 + 0x10) != 0x17) {
          return 2;
        }
        pcVar2 = "WPS: No more registrars available - terminate negotiation";
      }
    }
    FUN_004161dc(2,pcVar2);
  }
  return 2;
}

