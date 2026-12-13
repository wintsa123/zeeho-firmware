// 功能：功能未能确认；可见对 pair 的调用。
// rea decompile_all
// name: FUN_0010b3e0
// address: 0x10b3e0
// body: available
// range: 0x10b3e0-0x10b48b inclusive
// range: 0x10b4a8-0x10b4b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff1f9cc82db910c0c6d69a8b2465a0cfe9a77ccff8158cecd6943a84199a7a4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b3e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  pair *ppVar1;
  type *ptVar2;
  pair<std::__cxx11::string,std::__cxx11::string> *this;
  undefined8 uVar3;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  pair<std::__cxx11::string,std::__cxx11::string> apStack_80 [64];
  pair<std::__cxx11::string,std::__cxx11::string> apStack_40 [64];
  
  local_98 = param_3;
  local_90 = param_2;
  local_88 = param_1;
  ppVar1 = (pair *)__gnu_cxx::
                   __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                   ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                                *)&local_98);
  ptVar2 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(ppVar1);
  std::pair<std::__cxx11::string,std::__cxx11::string>::pair(apStack_80,(pair *)ptVar2);
  ppVar1 = (pair *)__gnu_cxx::
                   __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                   ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                                *)&local_88);
  ptVar2 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(ppVar1);
  this = (pair<std::__cxx11::string,std::__cxx11::string> *)
         __gnu_cxx::
         __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
         ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                      *)&local_98);
  std::pair<std::__cxx11::string,std::__cxx11::string>::operator=(this,(pair *)ptVar2);
  uVar3 = __gnu_cxx::operator-((__normal_iterator *)&local_90,(__normal_iterator *)&local_88);
  ptVar2 = std::move<std::pair<std::__cxx11::string,std::__cxx11::string>&>((pair *)apStack_80);
  std::pair<std::__cxx11::string,std::__cxx11::string>::pair(apStack_40,(pair *)ptVar2);
                    /* try { // try from 0010b474 to 0010b477 has its CatchHandler @ 0010b48c */
  FUN_0010b530(local_88,0,uVar3,apStack_40,*param_4);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_40);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_80);
  return;
}

