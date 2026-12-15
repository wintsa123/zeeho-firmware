// 功能：功能未能确认；可见对 addError 的调用。
// rea decompile_all
// name: Json::OurReader::decodeUnicodeEscapeSequence
// address: 0x1d9950
// body: available
// range: 0x1d9950-0x1d9acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeUnicodeEscapeSequence(Json::OurReader::Token&, char const*&, char const*,
   unsigned int&) */

undefined1 __thiscall
Json::OurReader::decodeUnicodeEscapeSequence
          (OurReader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pcVar6 = *param_2;
  if ((long)param_3 - (long)pcVar6 < 4) {
    local_20[0] = auStack_10;
    FUN_001d33f8((string *)local_20,"Bad unicode escape sequence in string: four digits expected.",
                 "");
                    /* try { // try from 001d9a40 to 001d9a43 has its CatchHandler @ 001d9ad0 */
    uVar3 = addError(this,(string *)local_20,param_1,*param_2);
LAB_001d9a44:
    if (local_20[0] == auStack_10) {
      return uVar3;
    }
    operator_delete(local_20[0]);
    return uVar3;
  }
  pcVar4 = pcVar6 + 1;
  uVar5 = 0;
  do {
    *param_2 = pcVar4;
    iVar2 = uVar5 * 0x10;
    bVar1 = pcVar4[-1];
    uVar5 = bVar1 - 0x30;
    if ((uVar5 & 0xff) < 10) {
      uVar5 = uVar5 + iVar2;
    }
    else {
      uVar5 = (uint)bVar1;
      if ((bVar1 - 0x61 & 0xff) < 6) {
        uVar5 = (uVar5 - 0x57) + iVar2;
      }
      else {
        if (5 < (uVar5 - 0x41 & 0xff)) {
          local_20[0] = auStack_10;
          FUN_001d33f8((string *)local_20,
                       "Bad unicode escape sequence in string: hexadecimal digit expected.","");
                    /* try { // try from 001d9ac8 to 001d9acb has its CatchHandler @ 001d9af4 */
          uVar3 = addError(this,(string *)local_20,param_1,*param_2);
          goto LAB_001d9a44;
        }
        uVar5 = (uVar5 - 0x37) + iVar2;
      }
    }
    pcVar4 = pcVar4 + 1;
    if (pcVar4 == pcVar6 + 5) {
      *param_4 = uVar5;
      return 1;
    }
  } while( true );
}

