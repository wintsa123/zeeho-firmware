// 功能：功能未能确认；可见对 getpid、__errno_location 的调用。
// rea decompile_all
// name: FUN_004734ec
// address: 0x4734ec
// body: available
// range: 0x4734ec-0x473687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x004d3400 : 0x00473664 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 * FUN_004734ec(void)

{
  ulong uVar1;
  int *piVar2;
  int local_20;
  int local_1c;
  int local_14;
  long local_10;
  __pid_t local_4;
  
  if (DAT_004d33f8 == (undefined4 *)0x0) {
    local_4 = getpid();
    local_10 = FUN_00472924(1);
    if (local_10 == 0) {
      return (undefined4 *)0x0;
    }
    uVar1 = FUN_00411e88(1,1,0,&local_20);
    if ((uVar1 >> 0x1f & 1) != 0) {
      return (undefined4 *)0x0;
    }
    DAT_004d3400 = FUN_00472860();
    if (DAT_004d3400 < 0) {
      piVar2 = __errno_location();
      local_14 = *piVar2;
      close(local_20);
      close(local_1c);
      piVar2 = __errno_location();
      *piVar2 = local_14;
      return (undefined4 *)0x0;
    }
    if (DAT_004d3400 == 0) {
      close(local_20);
      DAT_004d33f0 = local_4;
      DAT_004d23e8 = 0;
      FUN_004732c4(local_1c);
    }
    close(local_1c);
    DAT_004d33f8 = &DAT_004d3400;
    DAT_004d3404 = local_20;
    DAT_004d3408 = *(undefined8 *)(local_10 + 0x10);
    if (DAT_004d23e8 != 0) {
      FUN_0040b5b8("Started mount namespace helper process %d\n",DAT_004d3400);
    }
  }
  return DAT_004d33f8;
}

