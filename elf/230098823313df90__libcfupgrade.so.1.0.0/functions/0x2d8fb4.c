// 功能：function：执行函数调用运算。
// rea decompile_all
// name: std::function<void(int,int,unsigned_int,std::__cxx11::string_const&)>::operator()
// address: 0x2d8fb4
// body: available
// range: 0x2d8fb4-0x2d905b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::function<void (int, int, unsigned int, std::__cxx11::string
   const&)>::TEMPNAMEPLACEHOLDERVALUE(int, int, unsigned int, std::__cxx11::string const&) const */

void __thiscall
std::function<void(int,int,unsigned_int,std::__cxx11::string_const&)>::operator()
          (function<void(int,int,unsigned_int,std::__cxx11::string_const&)> *this,int param_1,
          int param_2,uint param_3,string *param_4)

{
  function<void(int,int,unsigned_int,std::__cxx11::string_const&)> *pfVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  string *psVar6;
  code *pcVar7;
  uint local_14;
  int local_10;
  int local_c;
  function<void(int,int,unsigned_int,std::__cxx11::string_const&)> *local_8;
  
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  local_8 = this;
  cVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (cVar2 != '\0') {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_8;
  pcVar7 = *(code **)(local_8 + 0x18);
  piVar3 = forward<int>((type *)&local_c);
  piVar4 = forward<int>((type *)&local_10);
  puVar5 = forward<unsigned_int>((type *)&local_14);
  psVar6 = forward<std::__cxx11::string_const&>((type *)param_4);
  (*pcVar7)(pfVar1,piVar3,piVar4,puVar5,psVar6);
  return;
}

