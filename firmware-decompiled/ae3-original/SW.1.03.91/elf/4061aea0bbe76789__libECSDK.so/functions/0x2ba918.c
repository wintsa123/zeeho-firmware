// 功能：功能未能确认；可见对 snprintf、strlen 的调用。
// rea decompile_all
// name: sdkCoreForward
// address: 0x2ba918
// body: available
// range: 0x2ba918-0x2baa17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sdkCoreForward(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined1 *local_108 [2];
  undefined1 auStack_f8 [16];
  undefined1 *local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [16];
  char acStack_c8 [200];
  
  if (param_3 < 2) {
    snprintf(acStack_c8,200,"forward tcp:%d tcp:%d",param_1 & 0xffff,param_2 & 0xffff);
    local_108[0] = auStack_f8;
    uVar1 = 0;
    sVar2 = strlen(acStack_c8);
    FUN_002b9280(local_108,acStack_c8,acStack_c8 + sVar2);
    local_e8 = local_d8;
    uStack_e0 = 0;
    local_d8[0] = 0;
    if (DAT_0053f3b1 == '\0') {
                    /* try { // try from 002ba9f0 to 002ba9f3 has its CatchHandler @ 002baa18 */
      uVar1 = sdkCoreCommand(local_108,&local_e8,param_3,0);
      if (local_e8 != local_d8) {
        operator_delete(local_e8);
      }
    }
    if (local_108[0] == auStack_f8) {
      return uVar1;
    }
    operator_delete(local_108[0]);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

