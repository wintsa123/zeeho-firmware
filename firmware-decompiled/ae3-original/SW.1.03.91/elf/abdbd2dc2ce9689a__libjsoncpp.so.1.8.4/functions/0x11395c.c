// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、addError 的调用。
// rea decompile_all
// name: Json::Reader::decodeString
// address: 0x11395c
// body: available
// range: 0x11395c-0x113b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::decodeString(Json::Reader::Token&, std::__cxx11::string&) */

undefined1 __thiscall Json::Reader::decodeString(Reader *this,Token *param_1,string *param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char *pcVar5;
  uint local_2c;
  char *local_28;
  string asStack_20 [32];
  
  std::__cxx11::string::reserve((ulong)param_2);
  pcVar5 = (char *)(*(long *)(param_1 + 0x10) + -1);
  local_28 = (char *)(*(long *)(param_1 + 8) + 1);
  do {
    while( true ) {
      if (local_28 == pcVar5) {
        return 1;
      }
      pcVar1 = local_28 + 1;
      if (*local_28 == '\"') {
        return 1;
      }
      if (*local_28 != '\\') goto LAB_00113a78;
      if (pcVar1 == pcVar5) {
        local_28 = pcVar1;
        FUN_00110e54(asStack_20,"Empty escape sequence in string");
                    /* try { // try from 00113a04 to 00113a07 has its CatchHandler @ 00113b40 */
        uVar3 = addError(this,asStack_20,param_1,local_28);
        goto LAB_00113b10;
      }
      pcVar1 = local_28 + 2;
      bVar2 = local_28[1];
      if (bVar2 != 0x66) break;
LAB_00113a78:
      local_28 = pcVar1;
      std::__cxx11::string::push_back((char)param_2);
    }
    local_28 = pcVar1;
    if (bVar2 < 0x67) {
      if (bVar2 != 0x2f) {
        if (bVar2 < 0x30) {
          if (bVar2 != 0x22) {
LAB_00113a38:
            FUN_00110e54(asStack_20,"Bad escape sequence in string");
                    /* try { // try from 00113a5c to 00113a5f has its CatchHandler @ 00113b68 */
            uVar3 = addError(this,asStack_20,param_1,local_28);
LAB_00113b10:
            std::__cxx11::string::_M_dispose();
            return uVar3;
          }
        }
        else if ((bVar2 != 0x5c) && (bVar2 != 0x62)) goto LAB_00113a38;
      }
      goto LAB_00113a78;
    }
    if (bVar2 == 0x72) goto LAB_00113a78;
    if (bVar2 < 0x73) {
      if (bVar2 != 0x6e) goto LAB_00113a38;
      goto LAB_00113a78;
    }
    if (bVar2 == 0x74) goto LAB_00113a78;
    if (bVar2 != 0x75) goto LAB_00113a38;
    cVar4 = decodeUnicodeCodePoint(this,param_1,&local_28,pcVar5,&local_2c);
    if (cVar4 == '\0') {
      return 0;
    }
    FUN_00110c5c(asStack_20,local_2c);
                    /* try { // try from 00113ae4 to 00113ae7 has its CatchHandler @ 00113b54 */
    std::__cxx11::string::operator+=(param_2,asStack_20);
    std::__cxx11::string::_M_dispose();
  } while( true );
}

