// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、getSharedState 的调用。
// rea decompile_all
// name: mmi::utils::HttpClientUtil::getBinary
// address: 0x12b3fc
// body: available
// range: 0x12b3fc-0x12b4e7 inclusive
// range: 0x12b52c-0x12b53b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::HttpClientUtil::getBinary(std::__cxx11::string const&, unsigned long) */

void __thiscall
mmi::utils::HttpClientUtil::getBinary(HttpClientUtil *this,string *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_60 [16];
  thread atStack_50 [8];
  weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> awStack_48 [16];
  string asStack_38 [32];
  string *local_18;
  shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> asStack_10 [16];
  
  puVar1 = PTR_s_HttpClientUtil_001559c8;
  uVar2 = std::__cxx11::string::c_str((string *)this);
  _mmi_vlog(6,puVar1,0x4d,"getBinary url=%s timeoutMs=%llu",uVar2,param_1);
  std::make_shared<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>>();
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_60);
  CFPromise<mmi::utils::HttpResponseBinary>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,void>(awStack_48,asStack_10);
                    /* try { // try from 0012b490 to 0012b493 has its CatchHandler @ 0012b508 */
  std::__cxx11::string::string(asStack_38,(string *)this);
  local_18 = param_1;
                    /* try { // try from 0012b4a4 to 0012b4a7 has its CatchHandler @ 0012b4f8 */
  FUN_0012cb78(atStack_50,awStack_48);
                    /* try { // try from 0012b4ac to 0012b4af has its CatchHandler @ 0012b4e8 */
  std::thread::detach();
  std::thread::~thread(atStack_50);
  FUN_0012b3d0(awStack_48);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::~shared_ptr
            (asStack_10);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_60);
                    /* try { // try from 0012b4d4 to 0012b4d7 has its CatchHandler @ 0012b518 */
  CFPromise<mmi::utils::HttpResponseBinary>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::utils::HttpResponseBinary>> *)a_Stack_60);
  return;
}

