// 功能：功能未能确认；可见对 std::__cxx11::string::append、std::__cxx11::string::swap 的调用。
// rea decompile_all
// name: pcrecpp::RE::GlobalReplace
// address: 0x10429c
// body: available
// range: 0x10429c-0x1044fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10441c to 0x103680 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::GlobalReplace(pcrecpp::StringPiece const&, std::__cxx11::string*) const */

int __thiscall pcrecpp::RE::GlobalReplace(RE *this,StringPiece *param_1,string *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *__assertion;
  uint __line;
  int iVar5;
  int iVar6;
  undefined8 local_100;
  int local_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0 [16];
  int local_d0;
  int iStack_cc;
  
  local_f0 = local_e0;
  uStack_e8 = 0;
  iVar5 = 0;
  iVar6 = 0;
  bVar2 = false;
  local_e0[0] = 0;
LAB_001042e8:
  do {
    iVar3 = (int)*(undefined8 *)(param_2 + 8);
    if (iVar3 < iVar5) {
LAB_001044a0:
      if (iVar6 != 0) {
        if (iVar5 < (int)*(undefined8 *)(param_2 + 8)) {
          std::__cxx11::string::append((string *)&local_f0,(ulong)param_2,(long)iVar5);
        }
        std::__cxx11::string::swap((string *)&local_f0);
      }
      std::__cxx11::string::_M_dispose();
      return iVar6;
    }
    local_100 = *(undefined8 *)param_2;
    local_f8 = iVar3;
    if (!bVar2) {
      iVar3 = TryMatch(this,(StringPiece *)&local_100,iVar5,0,1,&local_d0,0x33);
      if (iVar3 < 1) goto LAB_001044a0;
LAB_001043f0:
      iVar1 = iStack_cc;
      iVar4 = local_d0;
      if (local_d0 < iVar5) {
        __assertion = "matchstart >= start";
        __line = 0x1a5;
      }
      else {
        if (local_d0 <= iStack_cc) {
          std::__cxx11::string::append((string *)&local_f0,(ulong)param_2,(long)iVar5);
          local_100 = *(undefined8 *)param_2;
          local_f8 = (int)*(undefined8 *)(param_2 + 8);
          Rewrite(this,(string *)&local_f0,param_1,(StringPiece *)&local_100,&local_d0,iVar3);
          bVar2 = iVar4 == iVar1;
          iVar6 = iVar6 + 1;
          iVar5 = iVar1;
          goto LAB_001042e8;
        }
        __assertion = "matchend >= matchstart";
        __line = 0x1a6;
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"pcrecpp.cc",__line,
                    "int pcrecpp::RE::GlobalReplace(const pcrecpp::StringPiece&, std::__cxx11::string*) const"
                   );
    }
                    /* try { // try from 00104320 to 001044f7 has its CatchHandler @ 001044fc */
    iVar3 = TryMatch(this,(StringPiece *)&local_100,iVar5,1,0,&local_d0,0x33);
    if (0 < iVar3) goto LAB_001043f0;
    iVar3 = iVar5 + 1;
    if ((((iVar3 < (int)*(undefined8 *)(param_2 + 8)) &&
         (*(char *)(*(long *)param_2 + (long)iVar5) == '\r')) &&
        (*(char *)(*(long *)param_2 + (long)iVar3) == '\n')) &&
       (((iVar4 = FUN_00103b10(*(undefined4 *)(this + 0x28)), iVar4 == 0x300000 ||
         (iVar4 = FUN_00103b10(*(undefined4 *)(this + 0x28)), iVar4 == 0x400000)) ||
        (iVar4 = FUN_00103b10(*(undefined4 *)(this + 0x28)), iVar4 == 0x500000)))) {
      iVar3 = iVar5 + 2;
    }
    if (iVar5 < (int)*(undefined8 *)(param_2 + 8)) {
      std::__cxx11::string::append((string *)&local_f0,(ulong)param_2,(long)iVar5);
    }
    bVar2 = false;
    iVar5 = iVar3;
  } while( true );
}

