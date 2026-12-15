// 功能：HttpClientUtil：读取 Binary。
// rea decompile_all
// name: mmi::utils::HttpClientUtil::getBinary
// address: 0x12bea4
// body: available
// range: 0x12bea4-0x12bfa3 inclusive
// range: 0x12bfe8-0x12bff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::HttpClientUtil::getBinary(std::__cxx11::string const&,
   std::unordered_map<std::__cxx11::string, std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >, unsigned long) */

undefined8 __thiscall
mmi::utils::HttpClientUtil::getBinary
          (undefined8 param_1_00,HttpClientUtil *this,unordered_map *param_1,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_98 [16];
  thread atStack_88 [8];
  weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> awStack_80 [16];
  string asStack_70 [32];
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_50 [56];
  undefined8 local_18;
  shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> asStack_10 [16];
  
  puVar1 = PTR_s_HttpClientUtil_001559c8;
  uVar2 = std::__cxx11::string::c_str((string *)this);
  _mmi_vlog(6,puVar1,0xb9,"HttpClientUtil::getBinary url=%s timeoutMs=%llu",uVar2,param_4);
  std::make_shared<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>>();
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_98);
  CFPromise<mmi::utils::HttpResponseBinary>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,void>(awStack_80,asStack_10);
                    /* try { // try from 0012bf3c to 0012bf4f has its CatchHandler @ 0012bfc4 */
  std::__cxx11::string::string(asStack_70,(string *)this);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_50,param_1);
  local_18 = param_4;
                    /* try { // try from 0012bf60 to 0012bf63 has its CatchHandler @ 0012bfb4 */
  FUN_0012ce38(atStack_88,awStack_80);
                    /* try { // try from 0012bf68 to 0012bf6b has its CatchHandler @ 0012bfa4 */
  std::thread::detach();
  std::thread::~thread(atStack_88);
  FUN_0012be6c(awStack_80);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::~shared_ptr
            (asStack_10);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_98);
                    /* try { // try from 0012bf90 to 0012bf93 has its CatchHandler @ 0012bfd4 */
  CFPromise<mmi::utils::HttpResponseBinary>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>> *)a_Stack_98);
  return param_1_00;
}

