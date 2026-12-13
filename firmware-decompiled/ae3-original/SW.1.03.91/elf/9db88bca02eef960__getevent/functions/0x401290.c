// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: FUN_00401290
// address: 0x401290
// body: available
// range: 0x401290-0x4013df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401290(int param_1)

{
  undefined8 uVar1;
  byte abStack_20 [8];
  char *local_18;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  puts("  input props:");
  local_10 = ioctl(param_1,0x80044509,abStack_20);
  if (local_10 < 0) {
    puts("    <not available");
    uVar1 = 1;
  }
  else {
    local_c = 0;
    for (local_4 = 0; local_4 < local_10; local_4 = local_4 + 1) {
      for (local_8 = 0; (int)local_8 < 8; local_8 = local_8 + 1) {
        if (((int)(uint)abStack_20[local_4] >> (local_8 & 0x1f) & 1U) != 0) {
          local_18 = (char *)FUN_00401240(&DAT_00416398,local_4 * 8 + local_8);
          if (local_18 == (char *)0x0) {
            printf("    %04x\n",local_4 * 8 + local_8);
          }
          else {
            printf("    %s\n",local_18);
          }
          local_c = local_c + 1;
        }
      }
    }
    if (local_c == 0) {
      puts("    <none>");
    }
    uVar1 = 0;
  }
  return uVar1;
}

