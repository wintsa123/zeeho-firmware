// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_004039c4
// address: 0x4039c4
// body: available
// range: 0x4039c4-0x403a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_004039c4(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  char *__format;
  byte *pbVar3;
  
  pbVar3 = param_1;
  do {
    if (pbVar3 == (byte *)0x0) {
      return param_1;
    }
    bVar1 = *pbVar3;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    uVar2 = (uint)bVar1;
    if (bVar1 < 0x7f) {
      if (bVar1 == 0x26) {
        __format = "&amp;";
      }
      else if (bVar1 == 0x3c) {
        __format = "&lt;";
      }
      else if (bVar1 == 0x3e) {
        __format = "&gt;";
      }
      else {
        if (uVar2 != 0x22) {
          uVar2 = putchar(uVar2);
          param_1 = (byte *)(ulong)uVar2;
          goto LAB_00403a20;
        }
        __format = "&quot;";
      }
      uVar2 = printf(__format);
      param_1 = (byte *)(ulong)uVar2;
    }
    else {
      uVar2 = printf("&#%d;",uVar2);
      param_1 = (byte *)(ulong)uVar2;
    }
LAB_00403a20:
    pbVar3 = pbVar3 + 1;
  } while( true );
}

