// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_004027d8
// address: 0x4027d8
// body: available
// range: 0x4027d8-0x40292f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004027d8(long param_1)

{
  uint uVar1;
  char *__s;
  ulong uVar2;
  undefined4 local_200 [128];
  
  fputs("\tEEE status: ",stdout);
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = fputs("not supported\n",stdout);
    uVar2 = (ulong)uVar1;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      __s = "disabled\n";
    }
    else {
      fputs("enabled - ",stdout);
      if (*(int *)(param_1 + 0x10) == 0) {
        __s = "inactive\n";
      }
      else {
        __s = "active\n";
      }
    }
    fputs(__s,stdout);
    fputs("\tTx LPI:",stdout);
    if (*(int *)(param_1 + 0x18) == 0) {
      fputs(" disabled\n",stdout);
    }
    else {
      fprintf(stdout," %d (us)\n",*(int *)(param_1 + 0x1c));
    }
    FUN_004019f4(local_200);
    local_200[0] = *(undefined4 *)(param_1 + 4);
    FUN_00402538("Supported EEE",&DAT_0041aa5b,local_200,1);
    local_200[0] = *(undefined4 *)(param_1 + 8);
    FUN_00402538("Advertised EEE",&DAT_0041aa5b,local_200,1);
    local_200[0] = *(undefined4 *)(param_1 + 0xc);
    uVar2 = FUN_00402538("Link partner advertised EEE",&DAT_0041aa5b,local_200,1);
  }
  return uVar2;
}

