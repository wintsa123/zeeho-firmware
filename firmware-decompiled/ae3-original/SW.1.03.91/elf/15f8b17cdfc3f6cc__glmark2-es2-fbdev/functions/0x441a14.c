// 功能：功能未能确认；可见对 std::__cxx11::string::string、glCreateShader 的调用。
// rea decompile_all
// name: FUN_00441a14
// address: 0x441a14
// body: available
// range: 0x441a14-0x441b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00441a14(int *param_1,int param_2,string *param_3)

{
  undefined8 uVar1;
  ostream *poVar2;
  uint local_1a4;
  undefined8 local_1a0;
  string asStack_198 [32];
  string asStack_178 [376];
  
  *param_1 = 0;
  param_1[1] = param_2;
  std::__cxx11::string::string((string *)(param_1 + 2),param_3);
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(int **)(param_1 + 10) = param_1 + 0xe;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0x49) = 0;
                    /* try { // try from 00441a5c to 00441aeb has its CatchHandler @ 00441b94 */
  uVar1 = glCreateShader(param_2);
  *param_1 = (int)uVar1;
  if ((int)uVar1 == 0) {
    FUN_00441990(asStack_178,"Failed to create the new shader.");
    std::__cxx11::string::operator=((string *)(param_1 + 10),asStack_178);
    std::__cxx11::string::_M_dispose();
  }
  else {
    local_1a0 = *(undefined8 *)(param_1 + 2);
    glShaderSource(uVar1,1,&local_1a0,0);
    local_1a4 = 0;
    glGetShaderiv(*param_1,0x8b88,&local_1a4);
    if ((ulong)local_1a4 == *(long *)(param_1 + 4) + 1U) {
      *(undefined1 *)((long)param_1 + 0x49) = 1;
    }
    else {
      FUN_00441990(asStack_198,"Expected shader source length ");
                    /* try { // try from 00441af8 to 00441afb has its CatchHandler @ 00441b60 */
      std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_178,asStack_198,0x10);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 00441b0c to 00441b33 has its CatchHandler @ 00441b84 */
      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)asStack_178);
      poVar2 = std::operator<<(poVar2,", but got ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_1a4);
      std::endl<char,std::char_traits<char>>(poVar2);
      std::__cxx11::stringbuf::str();
      std::__cxx11::string::operator=((string *)(param_1 + 10),asStack_198);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_178);
    }
  }
  return;
}

