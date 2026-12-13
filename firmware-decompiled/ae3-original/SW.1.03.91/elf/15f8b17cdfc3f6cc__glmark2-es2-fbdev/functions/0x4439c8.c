// 功能：功能未能确认；可见对 std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_004439c8
// address: 0x4439c8
// body: available
// range: 0x4439c8-0x443b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x443a9c to 0x405c20 <EXTERNAL>::std::endl<char,std::char_traits<char>> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004439c8(long param_1,long param_2,uint param_3,string *param_4)

{
  int iVar1;
  ostream *poVar2;
  ostream *poVar3;
  char *pcVar4;
  
  if (param_3 == 2) {
    poVar3 = (ostream *)(param_2 + 0x10);
    if (*(int *)(param_1 + 0x19c) == 1) {
      poVar2 = std::operator<<(poVar3,"#ifdef GL_FRAGMENT_PRECISION_HIGH");
      std::endl<char,std::char_traits<char>>(poVar2);
    }
    poVar2 = std::operator<<(poVar3,"precision highp ");
    poVar2 = std::operator<<(poVar2,param_4);
    poVar2 = std::operator<<(poVar2,";");
    std::endl<char,std::char_traits<char>>(poVar2);
    if (*(int *)(param_1 + 0x19c) != 1) {
      return;
    }
    poVar2 = std::operator<<(poVar3,"#else");
    std::endl<char,std::char_traits<char>>(poVar2);
    poVar2 = std::operator<<(poVar3,"precision mediump ");
    poVar2 = std::operator<<(poVar2,param_4);
    poVar2 = std::operator<<(poVar2,";");
    std::endl<char,std::char_traits<char>>(poVar2);
    pcVar4 = "#endif";
  }
  else if (param_3 < 3) {
    poVar3 = std::operator<<((ostream *)(param_2 + 0x10),"precision ");
    poVar3 = std::operator<<(poVar3,(&PTR_DAT_0044b068)[(int)param_3]);
    std::operator<<(poVar3," ");
    poVar3 = std::operator<<((ostream *)(param_2 + 0x10),param_4);
    pcVar4 = ";";
  }
  else {
    if (param_3 != 3) {
      return;
    }
    iVar1 = std::__cxx11::string::compare((char *)param_4);
    if (iVar1 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x19c) != 1) {
      return;
    }
    pcVar4 = "precision mediump float;";
    poVar3 = (ostream *)(param_2 + 0x10);
  }
  poVar3 = std::operator<<(poVar3,pcVar4);
  std::endl<char,std::char_traits<char>>(poVar3);
  return;
}

