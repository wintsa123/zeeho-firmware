// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、getSharedState 的调用。
// rea decompile_all
// name: mmi::utils::HttpClientUtil::postBinary
// address: 0x12b978
// body: available
// range: 0x12b978-0x12ba8b inclusive
// range: 0x12bad0-0x12badf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::HttpClientUtil::postBinary(std::__cxx11::string const&,
   std::unordered_map<std::__cxx11::string, std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >, std::__cxx11::string, unsigned long) */

undefined8 __thiscall
mmi::utils::HttpClientUtil::postBinary
          (undefined8 param_1_00,HttpClientUtil *this,unordered_map *param_1,string *param_4,
          undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  thread atStack_a8 [8];
  weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> awStack_a0 [16];
  string asStack_90 [32];
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_70 [56];
  string asStack_38 [32];
  undefined8 local_18;
  shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> asStack_10 [16];
  
  puVar1 = PTR_s_HttpClientUtil_001559c8;
  uVar2 = std::__cxx11::string::c_str((string *)this);
  _mmi_vlog(6,puVar1,0x7f,"HttpClientUtil::getBinary url=%s timeoutMs=%llu",uVar2,param_5);
  std::make_shared<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>>();
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_b8);
  CFPromise<mmi::utils::HttpResponseBinary>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,void>(awStack_a0,asStack_10);
                    /* try { // try from 0012ba14 to 0012ba37 has its CatchHandler @ 0012baac */
  std::__cxx11::string::string(asStack_90,(string *)this);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_70,param_1);
  std::__cxx11::string::string(asStack_38,param_4);
  local_18 = param_5;
                    /* try { // try from 0012ba48 to 0012ba4b has its CatchHandler @ 0012ba9c */
  FUN_0012ccd8(atStack_a8,awStack_a0);
                    /* try { // try from 0012ba50 to 0012ba53 has its CatchHandler @ 0012ba8c */
  std::thread::detach();
  std::thread::~thread(atStack_a8);
  FUN_0012b934(awStack_a0);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::~shared_ptr
            (asStack_10);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_b8);
                    /* try { // try from 0012ba78 to 0012ba7b has its CatchHandler @ 0012babc */
  CFPromise<mmi::utils::HttpResponseBinary>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>> *)a_Stack_b8);
  return param_1_00;
}

