// 功能：功能未能确认；可见对 putchar、fputs 的调用。
// rea decompile_all
// name: FUN_00400d80
// address: 0x400d80
// body: available
// range: 0x400d80-0x400f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8e5123aadf267026645ab3efdaeef15fbdd8226990e449e9b8dc1483cda4d6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00400d80(ulong param_1)

{
  uint uVar1;
  char *__format;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  if (DAT_004120c0 != 0) {
    DAT_004120c4 = 0;
    if (DAT_004120d0 == 0) {
      __format = "%08lx ";
    }
    else {
      __format = "%08lu ";
    }
    uVar3 = 0;
    printf(__format,DAT_004120c8);
    while( true ) {
      uVar5 = uVar3 & 0xffffffff;
      iVar2 = (int)uVar3;
      if (DAT_004120c0 <= iVar2) break;
      if (iVar2 == 8) {
        putchar(0x20);
      }
      if (iVar2 < DAT_004120d4) {
        fputs("   ",stdout);
      }
      else {
        printf(" %02x",(uint)(byte)(&DAT_004120d8)[uVar3]);
        DAT_004120c8 = DAT_004120c8 + 1;
      }
      uVar3 = uVar3 + 1;
      DAT_004120c4 = DAT_004120c4 + 1;
    }
    while (uVar1 = (uint)uVar5, uVar1 < 0x10) {
      if (uVar1 == 8) {
        putchar(0x20);
      }
      fputs("   ",stdout);
      uVar5 = (ulong)(uVar1 + 1);
    }
    fputs("  |",stdout);
    for (lVar4 = 0; (int)lVar4 < DAT_004120c0; lVar4 = lVar4 + 1) {
      if ((int)lVar4 < DAT_004120d4) {
        uVar1 = 0x20;
      }
      else {
        uVar1 = (uint)(byte)(&DAT_004120d8)[lVar4];
        if (0x5e < (uVar1 - 0x20 & 0xff) || uVar1 == 0x7c) {
          uVar1 = 0x2e;
        }
      }
      putchar(uVar1);
    }
    putchar(0x7c);
    uVar1 = putchar(10);
    param_1 = (ulong)uVar1;
    DAT_004120c0 = 0;
    DAT_004120d4 = 0;
  }
  return param_1;
}

