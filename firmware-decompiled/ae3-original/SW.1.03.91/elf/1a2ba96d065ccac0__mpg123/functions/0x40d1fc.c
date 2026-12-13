// 功能：功能未能确认；可见对 write、tcgetattr 的调用。
// rea decompile_all
// name: FUN_0040d1fc
// address: 0x40d1fc
// body: available
// range: 0x40d1fc-0x40d2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040d1fc(void)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *__s;
  undefined4 local_8;
  undefined3 uStack_4;
  
  local_8 = 0x323f5b1b;
  uStack_4 = 0x6c35;
  uVar3 = FUN_00405d84(2);
  if ((int)uVar3 != 0) {
    uVar3 = write(2,&local_8,7);
  }
  if (DAT_00425b48 != 0) {
    DAT_004271ac = 0;
    iVar1 = tcgetattr(0,(termios *)&DAT_004271b0);
    if (iVar1 < 0) {
      __s = "Can\'t get terminal attributes\n";
    }
    else {
      uVar3 = FUN_0040d144(&DAT_004271b0);
      if (-1 < (int)uVar3) {
        DAT_004271ac = 1;
        return uVar3;
      }
      __s = "Can\'t set terminal attributes\n";
    }
    uVar2 = fputs(__s,stderr);
    uVar3 = (ulong)uVar2;
  }
  return uVar3;
}

