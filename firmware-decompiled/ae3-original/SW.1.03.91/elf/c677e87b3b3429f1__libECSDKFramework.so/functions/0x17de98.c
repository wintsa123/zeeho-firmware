// 功能：OurReader：读取 Number。
// rea decompile_all
// name: Json::OurReader::readNumber
// address: 0x17de98
// body: available
// range: 0x17de98-0x17dff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readNumber(bool) */

undefined8 __thiscall Json::OurReader::readNumber(OurReader *this,bool param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar1 = *(byte **)(this + 200);
  pbVar2 = *(byte **)(this + 0xd0);
  if (param_1) {
    if (pbVar2 == pbVar1) {
      return 1;
    }
    if (*pbVar2 == 0x49) {
      *(byte **)(this + 0xd0) = pbVar2 + 1;
      return 0;
    }
  }
  *(byte **)(this + 0xd0) = pbVar2;
  while( true ) {
    if (pbVar1 <= pbVar2) {
      return 1;
    }
    pbVar4 = pbVar2 + 1;
    bVar3 = *pbVar2;
    if (9 < (byte)(bVar3 - 0x30)) break;
    *(byte **)(this + 0xd0) = pbVar4;
    pbVar2 = pbVar4;
  }
  if (bVar3 == 0x2e) {
    *(byte **)(this + 0xd0) = pbVar4;
    if (pbVar1 <= pbVar4) {
      return 1;
    }
    bVar3 = *pbVar4;
    pbVar4 = pbVar2 + 2;
    while ((byte)(bVar3 - 0x30) < 10) {
      while( true ) {
        *(byte **)(this + 0xd0) = pbVar4;
        bVar3 = 0;
        if (pbVar1 <= pbVar4) break;
        bVar3 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        if (9 < (byte)(bVar3 - 0x30)) goto LAB_0017def8;
      }
    }
  }
LAB_0017def8:
  if ((bVar3 & 0xdf) != 0x45) {
    return 1;
  }
  *(byte **)(this + 0xd0) = pbVar4;
  if (pbVar1 <= pbVar4) {
    return 1;
  }
  bVar3 = *pbVar4;
  pbVar2 = pbVar4 + 1;
  if ((bVar3 - 0x2b & 0xfd) == 0) {
    *(byte **)(this + 0xd0) = pbVar2;
    if (pbVar1 <= pbVar2) {
      return 1;
    }
    bVar3 = pbVar4[1];
    pbVar2 = pbVar4 + 2;
  }
  do {
    if (9 < (byte)(bVar3 - 0x30)) {
      return 1;
    }
    while( true ) {
      bVar3 = 0;
      *(byte **)(this + 0xd0) = pbVar2;
      if (pbVar1 <= pbVar2) break;
      bVar3 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (9 < (byte)(bVar3 - 0x30)) {
        return 1;
      }
    }
  } while( true );
}

