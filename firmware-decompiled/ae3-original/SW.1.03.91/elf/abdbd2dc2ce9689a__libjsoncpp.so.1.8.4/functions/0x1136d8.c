// 功能：功能未能确认；可见对 addError、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: Json::Reader::decodeUnicodeEscapeSequence
// address: 0x1136d8
// body: available
// range: 0x1136d8-0x1137ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::decodeUnicodeEscapeSequence(Json::Reader::Token&, char const*&, char const*,
   unsigned int&) */

undefined1 __thiscall
Json::Reader::decodeUnicodeEscapeSequence
          (Reader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  string asStack_20 [32];
  
  if ((long)param_3 - (long)*param_2 < 4) {
    FUN_00110e54(asStack_20,"Bad unicode escape sequence in string: four digits expected.");
                    /* try { // try from 00113728 to 0011372b has its CatchHandler @ 001137f0 */
    uVar2 = addError(this,asStack_20,param_1,*param_2);
LAB_001137d0:
    std::__cxx11::string::_M_dispose();
  }
  else {
    iVar6 = 4;
    uVar3 = 0;
    do {
      pbVar5 = (byte *)*param_2;
      *param_2 = (char *)(pbVar5 + 1);
      bVar1 = *pbVar5;
      uVar4 = bVar1 - 0x30;
      if (9 < (uVar4 & 0xff)) {
        uVar4 = (uint)bVar1;
        if ((bVar1 - 0x61 & 0xff) < 6) {
          uVar4 = uVar4 - 0x57;
        }
        else {
          if (5 < (uVar4 - 0x41 & 0xff)) {
            FUN_00110e54(asStack_20,
                         "Bad unicode escape sequence in string: hexadecimal digit expected.");
                    /* try { // try from 001137cc to 001137cf has its CatchHandler @ 00113804 */
            uVar2 = addError(this,asStack_20,param_1,*param_2);
            goto LAB_001137d0;
          }
          uVar4 = uVar4 - 0x37;
        }
      }
      uVar3 = uVar4 + uVar3 * 0x10;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar2 = 1;
    *param_4 = uVar3;
  }
  return uVar2;
}

