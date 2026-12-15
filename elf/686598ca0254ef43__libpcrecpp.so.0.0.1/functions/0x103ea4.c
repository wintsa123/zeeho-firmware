// 功能：功能未能确认；可见对 std::__cxx11::string::push_back 的调用。
// rea decompile_all
// name: pcrecpp::RE::QuoteMeta[abi:cxx11]
// address: 0x103ea4
// body: available
// range: 0x103ea4-0x103f5f inclusive
// range: 0x103f74-0x103f87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::QuoteMeta[abi:cxx11](pcrecpp::StringPiece const&) */

void __thiscall pcrecpp::RE::QuoteMeta_abi_cxx11_(RE *this,StringPiece *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  string *in_x8;
  long lVar4;
  
  in_x8[0x10] = (string)0x0;
  lVar4 = 0;
  *(string **)in_x8 = in_x8 + 0x10;
  *(undefined8 *)(in_x8 + 8) = 0;
  do {
    if (*(int *)(this + 8) <= (int)lVar4) {
      return;
    }
    bVar1 = *(byte *)(*(long *)this + lVar4);
    if (bVar1 == 0) {
                    /* try { // try from 00103ef4 to 00103f5b has its CatchHandler @ 00103f60 */
      std::__cxx11::string::operator+=(in_x8,"\\0");
    }
    else {
      if (bVar1 < 0x61) {
        if (0x40 < bVar1) {
          bVar2 = 0x59 < bVar1;
          bVar3 = bVar1 == 0x5a;
          goto LAB_00103f0c;
        }
        if (0x2f < bVar1) {
          bVar2 = 0x38 < bVar1;
          bVar3 = bVar1 == 0x39;
          goto LAB_00103f0c;
        }
LAB_00103f18:
        if (-1 < (char)bVar1) {
          std::__cxx11::string::push_back((char)in_x8);
        }
      }
      else {
        bVar2 = 0x79 < bVar1;
        bVar3 = bVar1 == 0x7a;
LAB_00103f0c:
        if ((bVar2 && !bVar3) && (bVar1 != 0x5f)) goto LAB_00103f18;
      }
      std::__cxx11::string::push_back((char)in_x8);
    }
    lVar4 = lVar4 + 1;
  } while( true );
}

