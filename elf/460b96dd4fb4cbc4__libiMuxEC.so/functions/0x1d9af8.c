// 功能：功能未能确认；可见对 decodeUnicodeEscapeSequence、addError 的调用。
// rea decompile_all
// name: Json::OurReader::decodeUnicodeCodePoint
// address: 0x1d9af8
// body: available
// range: 0x1d9af8-0x1d9c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeUnicodeCodePoint(Json::OurReader::Token&, char const*&, char const*,
   unsigned int&) */

char __thiscall
Json::OurReader::decodeUnicodeCodePoint
          (OurReader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  cVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,param_4);
  if ((cVar1 != '\0') && (*param_4 - 0xd800 < 0x400)) {
    pcVar2 = *param_2;
    if ((long)param_3 - (long)pcVar2 < 6) {
      local_20[0] = auStack_10;
      FUN_001d33f8((string *)local_20,
                   "additional six characters expected to parse unicode surrogate pair.","");
                    /* try { // try from 001d9c18 to 001d9c1b has its CatchHandler @ 001d9c60 */
      cVar1 = addError(this,(string *)local_20,param_1,*param_2);
    }
    else {
      *param_2 = pcVar2 + 1;
      if ((*pcVar2 == '\\') && (*param_2 = pcVar2 + 2, pcVar2[1] == 'u')) {
        cVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(uint *)local_20);
        if (cVar1 == '\0') {
          return '\0';
        }
        *param_4 = ((*param_4 & 0x3ff) << 10 | (uint)local_20[0] & 0x3ff) + 0x10000;
        return cVar1;
      }
      local_20[0] = auStack_10;
      FUN_001d33f8((string *)local_20,
                   "expecting another \\u token to begin the second half of a unicode surrogate pair"
                   ,"");
                    /* try { // try from 001d9bac to 001d9baf has its CatchHandler @ 001d9c84 */
      cVar1 = addError(this,(string *)local_20,param_1,*param_2);
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
  }
  return cVar1;
}

