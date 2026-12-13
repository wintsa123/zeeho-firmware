// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00403688
// address: 0x403688
// body: available
// range: 0x403688-0x40375f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00403688(FILE *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  undefined **ppuVar4;
  byte *pbVar5;
  char *param3;
  
  uVar2 = fputs("commands:\n",param_1);
  uVar3 = (ulong)uVar2;
  for (ppuVar4 = &PTR_s___pings_hostapd_00408a50; param3 = ppuVar4[-3], param3 != (char *)0x0;
      ppuVar4 = ppuVar4 + 4) {
    if (((param_2 == 0) || (uVar3 = FUN_004078a0(param3,param_2), (int)uVar3 != 0)) &&
       (pbVar5 = *ppuVar4, pbVar5 != (byte *)0x0)) {
      fprintf(param_1,"%s%s ","  ",param3);
      while( true ) {
        bVar1 = *pbVar5;
        if (bVar1 == 0) break;
        fputc((uint)bVar1,param_1);
        if (bVar1 == 10) {
          fputs("  ",param_1);
        }
        pbVar5 = pbVar5 + 1;
      }
      uVar2 = fputc(10,param_1);
      uVar3 = (ulong)uVar2;
    }
  }
  return uVar3;
}

