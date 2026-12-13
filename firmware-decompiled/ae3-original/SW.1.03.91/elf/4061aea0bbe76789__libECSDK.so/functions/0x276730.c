// 功能：功能未能确认。
// rea decompile_all
// name: utf8nvalid
// address: 0x276730
// body: available
// range: 0x276730-0x276873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * utf8nvalid(byte *param_1,ulong param_2)

{
  byte bVar1;
  byte *pbVar2;
  ulong uVar3;
  
  pbVar2 = param_1;
LAB_00276738:
  do {
    uVar3 = (long)pbVar2 - (long)param_1;
    while( true ) {
      if ((param_2 <= uVar3) || (bVar1 = *pbVar2, bVar1 == 0)) {
        return (byte *)0x0;
      }
      uVar3 = param_2 - uVar3;
      if ((bVar1 & 0xf8) == 0xf0) {
        if (uVar3 < 4) {
          return pbVar2;
        }
        if ((pbVar2[1] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[2] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[3] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[4] & 0xc0) == 0x80) {
          return pbVar2;
        }
        if (((bVar1 & 7) == 0) && ((pbVar2[1] & 0x30) == 0)) {
          return pbVar2;
        }
        pbVar2 = pbVar2 + 4;
        goto LAB_00276738;
      }
      if ((bVar1 & 0xf0) == 0xe0) {
        if (uVar3 < 3) {
          return pbVar2;
        }
        if ((pbVar2[1] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[2] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[3] & 0xc0) == 0x80) {
          return pbVar2;
        }
        if (((bVar1 & 0xf) == 0) && ((pbVar2[1] >> 5 & 1) == 0)) {
          return pbVar2;
        }
        pbVar2 = pbVar2 + 3;
        goto LAB_00276738;
      }
      if ((bVar1 & 0xe0) == 0xc0) break;
      if ((char)bVar1 < '\0') {
        return pbVar2;
      }
      pbVar2 = pbVar2 + 1;
      uVar3 = (long)pbVar2 - (long)param_1;
    }
    if ((((uVar3 == 1) || ((pbVar2[1] & 0xc0) != 0x80)) || ((pbVar2[2] & 0xc0) == 0x80)) ||
       ((bVar1 & 0x1e) == 0)) {
      return pbVar2;
    }
    pbVar2 = pbVar2 + 2;
  } while( true );
}

