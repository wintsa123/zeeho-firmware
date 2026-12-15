// 功能：功能未能确认；可见对 pair 的调用。
// rea decompile_all
// name: FUN_0010b2b4
// address: 0x10b2b4
// body: available
// range: 0x10b2b4-0x10b3b3 inclusive
// range: 0x10b3d0-0x10b3df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b2b4(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  bool bVar1;
  long lVar2;
  pair *ppVar3;
  type *ptVar4;
  undefined8 local_b0;
  undefined8 local_a8 [2];
  pair<std::__cxx11::string,std::__cxx11::string> apStack_98 [64];
  undefined8 local_58;
  pair<std::__cxx11::string,std::__cxx11::string> apStack_50 [64];
  long local_10;
  long local_8;
  
  local_b0 = param_2;
  local_a8[0] = param_1;
  lVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_b0,(__normal_iterator *)local_a8);
  if (1 < lVar2) {
    local_10 = __gnu_cxx::operator-((__normal_iterator *)&local_b0,(__normal_iterator *)local_a8);
    local_8 = (local_10 + -2) / 2;
    do {
      local_58 = __gnu_cxx::
                 __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                 ::operator+((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                              *)local_a8,local_8);
      ppVar3 = (pair *)__gnu_cxx::
                       __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                       ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                                    *)&local_58);
      ptVar4 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(ppVar3);
      std::pair<std::__cxx11::string,std::__cxx11::string>::pair(apStack_98,(pair *)ptVar4);
      ptVar4 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>((pair *)apStack_98);
      std::pair<std::__cxx11::string,std::__cxx11::string>::pair(apStack_50,(pair *)ptVar4);
                    /* try { // try from 0010b36c to 0010b36f has its CatchHandler @ 0010b3b4 */
      FUN_0010b530(local_a8[0],local_8,local_10,apStack_50,*param_3);
      std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_50);
      bVar1 = local_8 != 0;
      if (bVar1) {
        local_8 = local_8 + -1;
      }
      std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_98);
    } while (bVar1);
  }
  return;
}

