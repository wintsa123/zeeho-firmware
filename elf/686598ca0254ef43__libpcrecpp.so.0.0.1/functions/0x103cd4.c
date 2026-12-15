// 功能：功能未能确认；可见对 pcre_compile、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: pcrecpp::RE::Compile
// address: 0x103cd4
// body: available
// range: 0x103cd4-0x103df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::Compile(pcrecpp::RE::Anchor) */

long __thiscall pcrecpp::RE::Compile(RE *this,int param_2)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  size_t sVar4;
  char *pcVar5;
  undefined1 auStack_2c [4];
  char *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar1 = *(undefined4 *)(this + 0x28);
  if (param_2 == 2) {
    local_20[0] = auStack_10;
    FUN_00103ba4((string *)local_20,&DAT_00106052,&DAT_00106055);
                    /* try { // try from 00103d98 to 00103dc3 has its CatchHandler @ 00103df8 */
    std::__cxx11::string::operator+=((string *)local_20,(string *)this);
    std::__cxx11::string::operator+=((string *)local_20,")\\z");
    lVar2 = pcre_compile(local_20[0],uVar1,&local_28,auStack_2c,0);
    std::__cxx11::string::_M_dispose();
  }
  else {
    lVar2 = pcre_compile(*(undefined8 *)this,uVar1,&local_28,auStack_2c,0);
  }
  if ((lVar2 == 0) && (*(undefined8 **)(this + 0x40) == &DAT_00118220)) {
    plVar3 = operator_new(0x20);
    *plVar3 = (long)(plVar3 + 2);
    if (local_28 == (char *)0x0) {
      pcVar5 = (char *)0xffffffffffffffff;
    }
    else {
      sVar4 = strlen(local_28);
      pcVar5 = local_28 + sVar4;
    }
                    /* try { // try from 00103d64 to 00103d67 has its CatchHandler @ 00103e0c */
    FUN_00103ba4(plVar3,local_28,pcVar5);
    *(long **)(this + 0x40) = plVar3;
  }
  return lVar2;
}

