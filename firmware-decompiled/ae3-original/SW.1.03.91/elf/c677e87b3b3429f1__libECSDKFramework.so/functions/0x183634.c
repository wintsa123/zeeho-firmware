// 功能：功能未能确认；可见对 Json::OurReader::decodeUnicodeEscapeSequence、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_00183634
// address: 0x183634
// body: available
// range: 0x183634-0x183637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00183634(OurReader *param_1,Token *param_2,char **param_3,char *param_4,uint *param_5)

{
  char cVar1;
  char *pcVar2;
  long lStack_28;
  long *plStack_20;
  long lStack_18;
  long alStack_10 [2];
  
  cVar1 = Json::OurReader::decodeUnicodeEscapeSequence(param_1,param_2,param_3,param_4,param_5);
  if ((cVar1 != '\0') && (*param_5 - 0xd800 < 0x400)) {
    pcVar2 = *param_3;
    if ((long)param_4 - (long)pcVar2 < 6) {
      plStack_20 = alStack_10;
      lStack_28 = 0x43;
      plStack_20 = (long *)std::__cxx11::string::_M_create((ulong *)&plStack_20,(ulong)&lStack_28);
      alStack_10[0] = lStack_28;
      plStack_20[6] = 0x727275732065646f;
      plStack_20[7] = 0x617020657461676f;
      *plStack_20 = 0x6e6f697469646461;
      plStack_20[1] = 0x6320786973206c61;
      plStack_20[2] = 0x7265746361726168;
      plStack_20[3] = 0x7463657078652073;
      plStack_20[4] = 0x6170206f74206465;
      plStack_20[5] = 0x63696e7520657372;
      builtin_strncpy((char *)((long)plStack_20 + 0x3f),"air.",4);
      lStack_18 = lStack_28;
      *(char *)((long)plStack_20 + lStack_28) = '\0';
      cVar1 = Json::OurReader::addError(param_1,(string *)&plStack_20,param_2,*param_3);
    }
    else {
      *param_3 = pcVar2 + 1;
      if ((*pcVar2 == '\\') && (*param_3 = pcVar2 + 2, pcVar2[1] == 'u')) {
        cVar1 = Json::OurReader::decodeUnicodeEscapeSequence
                          (param_1,param_2,param_3,param_4,(uint *)&plStack_20);
        if (cVar1 == '\0') {
          return '\0';
        }
        *param_5 = ((*param_5 & 0x3ff) << 10 | (uint)plStack_20 & 0x3ff) + 0x10000;
        return cVar1;
      }
      plStack_20 = alStack_10;
      lStack_28 = 0x4f;
      plStack_20 = (long *)std::__cxx11::string::_M_create((ulong *)&plStack_20,(ulong)&lStack_28);
      alStack_10[0] = lStack_28;
      plStack_20[8] = 0x61676f7272757320;
      *plStack_20 = 0x6e69746365707865;
      plStack_20[1] = 0x6568746f6e612067;
      plStack_20[2] = 0x6b6f7420755c2072;
      plStack_20[3] = 0x6562206f74206e65;
      plStack_20[4] = 0x20656874206e6967;
      plStack_20[5] = 0x6820646e6f636573;
      plStack_20[6] = 0x6120666f20666c61;
      plStack_20[7] = 0x65646f63696e7520;
      builtin_strncpy((char *)((long)plStack_20 + 0x47),"ate pair",8);
      lStack_18 = lStack_28;
      *(char *)((long)plStack_20 + lStack_28) = '\0';
      cVar1 = Json::OurReader::addError(param_1,(string *)&plStack_20,param_2,*param_3);
    }
    if (plStack_20 != alStack_10) {
      operator_delete(plStack_20);
    }
  }
  return cVar1;
}

