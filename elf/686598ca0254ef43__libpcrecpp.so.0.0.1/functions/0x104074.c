// 功能：功能未能确认；可见对 std::__cxx11::string::append、std::__cxx11::string::push_back 的调用。
// rea decompile_all
// name: pcrecpp::RE::Rewrite
// address: 0x104074
// body: available
// range: 0x104074-0x104157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::Rewrite(std::__cxx11::string*, pcrecpp::StringPiece const&, pcrecpp::StringPiece
   const&, int*, int) const */

undefined8 __thiscall
pcrecpp::RE::Rewrite
          (RE *this,string *param_1,StringPiece *param_2,StringPiece *param_3,int *param_4,
          int param_5)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = *(char **)param_2;
  pcVar1 = pcVar3 + *(int *)(param_2 + 8);
  do {
    if (pcVar1 <= pcVar3) {
      return 1;
    }
    pcVar4 = pcVar3 + 1;
    if (*pcVar3 == '\\') {
      uVar2 = (byte)pcVar3[1] - 0x30;
      if (uVar2 < 10) {
        if (param_5 <= (int)uVar2) {
          return 0;
        }
        pcVar3 = pcVar4;
        if (-1 < param_4[(int)(uVar2 * 2)]) {
          std::__cxx11::string::append
                    ((char *)param_1,*(long *)param_3 + (long)param_4[(int)(uVar2 * 2)]);
        }
      }
      else {
        if ((byte)pcVar3[1] != 0x5c) {
          return 0;
        }
        std::__cxx11::string::push_back((char)param_1);
        pcVar3 = pcVar4;
      }
    }
    else {
      std::__cxx11::string::push_back((char)param_1);
    }
    pcVar3 = pcVar3 + 1;
  } while( true );
}

