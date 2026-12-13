// 功能：功能未能确认。
// rea decompile_all
// name: ConvertDomainLabelToCString_withescape
// address: 0x28b9a8
// body: available
// range: 0x28b9a8-0x28ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * ConvertDomainLabelToCString_withescape(byte *param_1,byte *param_2,byte param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar5;
  byte *pbVar4;
  
  pbVar5 = param_1 + 1;
  pbVar1 = pbVar5 + *param_1;
  if (0x3f < *param_1) {
    return (byte *)0x0;
  }
  if (pbVar5 < pbVar1) {
    do {
      while( true ) {
        pbVar4 = pbVar5 + 1;
        bVar2 = *pbVar5;
        pbVar3 = param_2;
        pbVar5 = pbVar4;
        if (param_3 != 0) break;
LAB_0028b9e0:
        *pbVar3 = bVar2;
        param_2 = pbVar3 + 1;
        if (pbVar1 == pbVar4) goto LAB_0028ba50;
      }
      if (bVar2 == 0x2e || bVar2 == param_3) {
        pbVar3 = param_2 + 1;
        *param_2 = param_3;
        goto LAB_0028b9e0;
      }
      if (0x20 < bVar2) goto LAB_0028b9e0;
      pbVar3 = param_2 + 3;
      *param_2 = param_3;
      param_2[1] = 0x30;
      param_2[2] = bVar2 / 10 + 0x30;
      param_2 = param_2 + 4;
      *pbVar3 = bVar2 + (bVar2 / 10 + (bVar2 / 10) * '\x04') * -2 + 0x30;
    } while (pbVar1 != pbVar4);
  }
LAB_0028ba50:
  *param_2 = 0;
  return param_2;
}

