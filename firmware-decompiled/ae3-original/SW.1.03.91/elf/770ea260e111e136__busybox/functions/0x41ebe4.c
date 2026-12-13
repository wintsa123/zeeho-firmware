// 功能：功能未能确认；可见对 signal、exit 的调用。
// rea decompile_all
// name: FUN_0041ebe4
// address: 0x41ebe4
// body: available
// range: 0x41ebe4-0x41eccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41ecbc to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ebe4(void)

{
  ulong uVar1;
  uint uVar2;
  ulong param1;
  
  signal(2,(__sighandler_t)&DAT_00000001);
  uVar1 = _DAT_004be098;
  printf("\n--- %s ping statistics ---\n%lu packets transmitted, %lu packets received, ",
         DAT_004be0e0,_DAT_004be090,_DAT_004be098);
  if (_DAT_004be0a0 != 0) {
    printf("%lu duplicates, ",_DAT_004be0a0);
  }
  param1 = 0;
  if (_DAT_004be090 != 0) {
    param1 = 0;
    if (_DAT_004be090 != 0) {
      param1 = ((_DAT_004be090 - uVar1) * 100) / _DAT_004be090;
    }
  }
  printf("%lu%% packet loss\n",param1);
  if (DAT_004be0ac != 0xffffffff) {
    uVar2 = 0;
    if (uVar1 + _DAT_004be0a0 != 0) {
      uVar2 = (uint)(DAT_004be0b8 / (uVar1 + _DAT_004be0a0));
    }
    printf("round-trip min/avg/max = %u.%03u/%u.%03u/%u.%03u ms\n",DAT_004be0ac / 1000,
           DAT_004be0ac % 1000,uVar2 / 1000,uVar2 % 1000,DAT_004be0b0 / 1000,DAT_004be0b0 % 1000);
  }
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  else if (DAT_004be0c4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(uVar1 < _DAT_004be084);
  }
                    /* WARNING: Subroutine does not return */
  exit(uVar2);
}

