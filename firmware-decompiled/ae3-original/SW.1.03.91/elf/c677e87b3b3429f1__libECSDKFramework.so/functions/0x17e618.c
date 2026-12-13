// 功能：功能未能确认。
// rea decompile_all
// name: Json::OurReader::getLocationLineAndColumn
// address: 0x17e618
// body: available
// range: 0x17e618-0x17e6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::getLocationLineAndColumn(char const*, int&, int&) const */

void __thiscall
Json::OurReader::getLocationLineAndColumn(OurReader *this,char *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = *(char **)(this + 0xc0);
  *param_2 = 0;
  if (pcVar3 < param_1) {
    pcVar4 = *(char **)(this + 200);
    if (pcVar3 != *(char **)(this + 200)) {
      pcVar4 = pcVar3;
      do {
        cVar2 = *pcVar3;
        pcVar1 = pcVar3 + 1;
        if (cVar2 == '\r') {
          pcVar4 = pcVar3 + 2;
          if (pcVar3[1] != '\n') {
            pcVar4 = pcVar1;
          }
          *param_2 = *param_2 + 1;
          pcVar3 = pcVar4;
        }
        else {
          pcVar3 = pcVar1;
          if (cVar2 == '\n') {
            *param_2 = *param_2 + 1;
            pcVar4 = pcVar1;
          }
        }
      } while ((pcVar3 < param_1) && (*(char **)(this + 200) != pcVar3));
    }
  }
  else {
    pcVar4 = pcVar3;
  }
  *param_3 = ((int)param_1 - (int)pcVar4) + 1;
  *param_2 = *param_2 + 1;
  return;
}

