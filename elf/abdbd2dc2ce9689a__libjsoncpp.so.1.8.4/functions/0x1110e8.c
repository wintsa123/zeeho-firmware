// 功能：Reader：读取 Number。
// rea decompile_all
// name: Json::Reader::readNumber
// address: 0x1110e8
// body: available
// range: 0x1110e8-0x1111eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readNumber() */

void __thiscall Json::Reader::readNumber(Reader *this)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar1 = *(byte **)(this + 0xd0);
  bVar2 = 0x30;
  while ((byte)(bVar2 - 0x30) < 10) {
    *(byte **)(this + 0xd0) = pbVar1;
    if (pbVar1 < *(byte **)(this + 200)) {
      bVar2 = *pbVar1;
      pbVar1 = pbVar1 + 1;
    }
    else {
      bVar2 = 0;
    }
  }
  if (bVar2 == 0x2e) {
    *(byte **)(this + 0xd0) = pbVar1;
    if (pbVar1 < *(byte **)(this + 200)) {
      do {
        bVar2 = *pbVar1;
        pbVar1 = pbVar1 + 1;
        while( true ) {
          if (9 < (byte)(bVar2 - 0x30)) goto LAB_00111170;
          *(byte **)(this + 0xd0) = pbVar1;
          if (pbVar1 < *(byte **)(this + 200)) break;
          bVar2 = 0;
        }
      } while( true );
    }
    bVar2 = 0;
  }
LAB_00111170:
  if ((bVar2 & 0xdf) == 0x45) {
    pbVar3 = *(byte **)(this + 200);
    *(byte **)(this + 0xd0) = pbVar1;
    if (pbVar1 < pbVar3) {
      bVar2 = *pbVar1;
      pbVar1 = pbVar1 + 1;
    }
    else {
      bVar2 = 0;
    }
    if (bVar2 != 0x2b && bVar2 != 0x2d) goto LAB_001111c8;
    *(byte **)(this + 0xd0) = pbVar1;
    if (pbVar1 < pbVar3) {
      do {
        bVar2 = *pbVar1;
        pbVar1 = pbVar1 + 1;
LAB_001111c8:
        while( true ) {
          if (9 < (byte)(bVar2 - 0x30)) {
            return;
          }
          *(byte **)(this + 0xd0) = pbVar1;
          if (pbVar1 < pbVar3) break;
          bVar2 = 0;
        }
      } while( true );
    }
  }
  return;
}

