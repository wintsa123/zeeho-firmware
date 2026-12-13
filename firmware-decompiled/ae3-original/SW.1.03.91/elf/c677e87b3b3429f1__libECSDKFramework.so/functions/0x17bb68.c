// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: Json::Reader::normalizeEOL[abi:cxx11]
// address: 0x17bb68
// body: available
// range: 0x17bb68-0x17bcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::normalizeEOL[abi:cxx11](char const*, char const*) */

void __thiscall Json::Reader::normalizeEOL_abi_cxx11_(Reader *this,char *param_1,char *param_2)

{
  long *plVar1;
  Reader *pRVar2;
  ulong uVar3;
  ulong uVar4;
  Reader RVar5;
  long *plVar6;
  ulong uVar7;
  long *in_x8;
  Reader *pRVar8;
  
  plVar1 = in_x8 + 2;
  *in_x8 = (long)plVar1;
  in_x8[1] = 0;
  *(undefined1 *)(in_x8 + 2) = 0;
                    /* try { // try from 0017bba4 to 0017bca7 has its CatchHandler @ 0017bcb0 */
  std::__cxx11::string::reserve((ulong)in_x8);
  do {
    if ((Reader *)param_1 == this) {
      return;
    }
    while( true ) {
      plVar6 = (long *)*in_x8;
      uVar4 = in_x8[1];
      pRVar2 = this + 1;
      RVar5 = *this;
      uVar3 = uVar4 + 1;
      if (RVar5 == (Reader)0xd) break;
      uVar7 = 0xf;
      if (plVar1 != plVar6) {
        uVar7 = in_x8[2];
      }
      if (uVar7 < uVar3) {
        std::__cxx11::string::_M_mutate((ulong)in_x8,uVar4,(char *)0x0,0);
        plVar6 = (long *)*in_x8;
      }
      *(Reader *)((long)plVar6 + uVar4) = RVar5;
      in_x8[1] = uVar3;
      *(undefined1 *)(*in_x8 + uVar3) = 0;
      this = pRVar2;
      if ((Reader *)param_1 == pRVar2) {
        return;
      }
    }
    pRVar8 = pRVar2;
    if (((Reader *)param_1 != pRVar2) && (pRVar8 = this + 2, this[1] != (Reader)0xa)) {
      pRVar8 = pRVar2;
    }
    uVar7 = 0xf;
    if (plVar1 != plVar6) {
      uVar7 = in_x8[2];
    }
    if (uVar7 < uVar3) {
      std::__cxx11::string::_M_mutate((ulong)in_x8,uVar4,(char *)0x0,0);
      plVar6 = (long *)*in_x8;
    }
    *(undefined1 *)((long)plVar6 + uVar4) = 10;
    in_x8[1] = uVar3;
    *(undefined1 *)(*in_x8 + uVar3) = 0;
    this = pRVar8;
  } while( true );
}

