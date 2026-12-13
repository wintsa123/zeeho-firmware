// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: pcap_ether_aton
// address: 0x11ad24
// body: available
// range: 0x11ad24-0x11add7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * pcap_ether_aton(char *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  
  pbVar4 = malloc(6);
  if (pbVar4 != (byte *)0x0) {
    pbVar6 = pbVar4;
    while( true ) {
      cVar1 = *param_1;
      if (cVar1 == '\0') break;
      if ((cVar1 == ':') || ((byte)(cVar1 - 0x2dU) < 2)) {
        param_1 = param_1 + 1;
      }
      bVar2 = FUN_0011a7c0(*param_1);
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)param_1[1]] >> 0xc & 1) == 0) {
        param_1 = param_1 + 1;
      }
      else {
        bVar3 = FUN_0011a7c0((ulong)(byte)param_1[1]);
        param_1 = param_1 + 2;
        bVar2 = bVar2 << 4 | bVar3;
      }
      *pbVar6 = bVar2;
      pbVar6 = pbVar6 + 1;
    }
  }
  return pbVar4;
}

