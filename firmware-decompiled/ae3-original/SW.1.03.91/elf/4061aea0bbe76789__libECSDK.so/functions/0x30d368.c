// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::reserve 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::EscapeText[abi:cxx11]
// address: 0x30d368
// body: available
// range: 0x30d368-0x30d54f inclusive
// range: 0x30d570-0x30d57b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30d54c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x30d578 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::EscapeText[abi:cxx11](ECSDK_MARKUP::MCD_CSTR, int) */

string * __thiscall
ECSDK_MARKUP::CMarkup::EscapeText_abi_cxx11_(string *param_1,CMarkup *this,uint param_3)

{
  CMarkup CVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  size_t sVar5;
  CMarkup *pCVar6;
  char *__s;
  
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
  sVar5 = strlen((char *)this);
                    /* try { // try from 0030d3c8 to 0030d54f has its CatchHandler @ 0030d550 */
  std::__cxx11::string::reserve(param_1,(long)((int)sVar5 / 10 + 7 + (int)sVar5));
  uVar4 = (uint)(byte)*this;
  if (*this == (CMarkup)0x0) {
    return param_1;
  }
LAB_0030d3f0:
  if ((param_3 & 0x100) == 0) goto LAB_0030d4ac;
LAB_0030d3f4:
  if (0x1c < (uVar4 - 0x22 & 0xff)) goto LAB_0030d47c;
  bVar2 = (&DAT_00423d50)[(int)(uVar4 - 0x22)];
  pCVar6 = this;
LAB_0030d40c:
  this = pCVar6;
  if (bVar2 == 0) goto LAB_0030d47c;
  if (uVar4 == 0x26 && (param_3 & 8) != 0) {
    CVar1 = pCVar6[1];
    this = pCVar6 + 1;
    if (0x57 < ((byte)CVar1 - 0x23 & 0xff)) goto joined_r0x0030d4ec;
    cVar3 = (&DAT_00423d90)[(int)((byte)CVar1 - 0x23)];
    do {
      if (cVar3 == '\0') goto joined_r0x0030d4ec;
      while( true ) {
        this = this + 1;
        CVar1 = *this;
        if ((byte)CVar1 == 0x3b) {
          std::__cxx11::string::append(param_1,(char *)pCVar6,(long)(((int)this - (int)pCVar6) + 1))
          ;
          goto LAB_0030d49c;
        }
        uVar4 = (byte)CVar1 - 0x2d;
        if ((uVar4 & 0xff) < 0x4e) break;
joined_r0x0030d4ec:
        if (-1 < (char)CVar1) goto LAB_0030d420;
      }
      cVar3 = (&DAT_00423df0)[(int)uVar4];
    } while( true );
  }
LAB_0030d420:
  __s = *(char **)(&DAT_004aacc8 + (long)(int)(uint)bVar2 * 8);
  sVar5 = strlen(__s);
  if (0x7fffffffffffffffU - *(long *)(param_1 + 8) < sVar5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0030d578 to 0030d57b has its CatchHandler @ 0030d550 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(param_1,__s,sVar5);
  this = pCVar6 + 1;
  uVar4 = (uint)(byte)*this;
  if (uVar4 == 0) {
    return param_1;
  }
  goto LAB_0030d3f0;
LAB_0030d49c:
  this = this + 1;
  uVar4 = (uint)(byte)*this;
  if (uVar4 == 0) {
    return param_1;
  }
  if ((param_3 & 0x100) != 0) goto LAB_0030d3f4;
LAB_0030d4ac:
  if ((uVar4 - 0x26 & 0xff) < 0x19) goto code_r0x0030d4bc;
LAB_0030d47c:
  if (*(long *)(param_1 + 8) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(param_1,(char *)this,1);
  goto LAB_0030d49c;
code_r0x0030d4bc:
  bVar2 = (&DAT_00423d70)[(int)(uVar4 - 0x26)];
  pCVar6 = this;
  goto LAB_0030d40c;
}

