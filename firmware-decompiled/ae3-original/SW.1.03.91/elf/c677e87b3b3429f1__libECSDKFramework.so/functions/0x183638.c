// 功能：功能未能确认；可见对 decodeUnicodeEscapeSequence、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: Json::OurReader::decodeUnicodeCodePoint
// address: 0x183638
// body: available
// range: 0x183638-0x183837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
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
  long local_28;
  long *local_20;
  long local_18;
  long local_10 [2];
  
  cVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,param_4);
  if ((cVar1 != '\0') && (*param_4 - 0xd800 < 0x400)) {
    pcVar2 = *param_2;
    if ((long)param_3 - (long)pcVar2 < 6) {
      local_20 = local_10;
      local_28 = 0x43;
      local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
      local_10[0] = local_28;
      local_20[6] = 0x727275732065646f;
      local_20[7] = 0x617020657461676f;
      *local_20 = 0x6e6f697469646461;
      local_20[1] = 0x6320786973206c61;
      local_20[2] = 0x7265746361726168;
      local_20[3] = 0x7463657078652073;
      local_20[4] = 0x6170206f74206465;
      local_20[5] = 0x63696e7520657372;
      builtin_strncpy((char *)((long)local_20 + 0x3f),"air.",4);
      local_18 = local_28;
      *(char *)((long)local_20 + local_28) = '\0';
                    /* try { // try from 001837f0 to 001837f3 has its CatchHandler @ 00183838 */
      cVar1 = addError(this,(string *)&local_20,param_1,*param_2);
    }
    else {
      *param_2 = pcVar2 + 1;
      if ((*pcVar2 == '\\') && (*param_2 = pcVar2 + 2, pcVar2[1] == 'u')) {
        cVar1 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(uint *)&local_20);
        if (cVar1 == '\0') {
          return '\0';
        }
        *param_4 = ((*param_4 & 0x3ff) << 10 | (uint)local_20 & 0x3ff) + 0x10000;
        return cVar1;
      }
      local_20 = local_10;
      local_28 = 0x4f;
      local_20 = (long *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
      local_10[0] = local_28;
      local_20[8] = 0x61676f7272757320;
      *local_20 = 0x6e69746365707865;
      local_20[1] = 0x6568746f6e612067;
      local_20[2] = 0x6b6f7420755c2072;
      local_20[3] = 0x6562206f74206e65;
      local_20[4] = 0x20656874206e6967;
      local_20[5] = 0x6820646e6f636573;
      local_20[6] = 0x6120666f20666c61;
      local_20[7] = 0x65646f63696e7520;
      builtin_strncpy((char *)((long)local_20 + 0x47),"ate pair",8);
      local_18 = local_28;
      *(char *)((long)local_20 + local_28) = '\0';
                    /* try { // try from 0018373c to 0018373f has its CatchHandler @ 0018385c */
      cVar1 = addError(this,(string *)&local_20,param_1,*param_2);
    }
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
  }
  return cVar1;
}

