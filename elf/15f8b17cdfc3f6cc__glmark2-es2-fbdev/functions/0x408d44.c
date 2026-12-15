// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_00408d44
// address: 0x408d44
// body: available
// range: 0x408d44-0x408dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00408d44(ulong *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  int iStack_20c;
  undefined1 auStack_208 [32];
  undefined1 auStack_1e8 [32];
  stringstream asStack_1c8 [392];
  ulong local_8;
  
  *param_1 = (ulong)(param_1 + 2);
  if (param_2 != (char *)0x0) {
    local_8 = strlen(param_2);
    pcVar1 = param_2 + local_8;
    if (0xf < local_8) {
      uVar2 = std::__cxx11::string::_M_create(param_1,(ulong)&local_8);
      *param_1 = uVar2;
      param_1[2] = local_8;
    }
    std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar1);
    param_1[1] = local_8;
    *(undefined1 *)(*param_1 + local_8) = 0;
    return local_8;
  }
  std::__throw_logic_error("basic_string::_M_construct null not valid");
  uVar3 = glGetString(0x1f02);
  FUN_00408d44(auStack_208,uVar3);
  lVar4 = std::__cxx11::string::find((char)auStack_208,0x2e);
  if (lVar4 == -1) {
    iVar5 = 0;
  }
  else {
    lVar4 = std::__cxx11::string::rfind((char)auStack_208,0x20);
    if (lVar4 == -1) {
      uVar2 = 0;
    }
    else {
      uVar2 = lVar4 + 1;
    }
    std::__cxx11::string::substr((ulong)auStack_208,uVar2);
    std::__cxx11::stringstream::stringstream(asStack_1c8,auStack_1e8,0x18);
    iStack_20c = 0;
    std::istream::operator>>((istream *)asStack_1c8,&iStack_20c);
    iVar5 = iStack_20c;
    std::__cxx11::stringstream::~stringstream(asStack_1c8);
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::string::_M_dispose();
  return (ulong)(1 < iVar5);
}

