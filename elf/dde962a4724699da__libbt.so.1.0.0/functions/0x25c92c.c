// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0025c92c
// address: 0x25c92c
// body: available
// range: 0x25c92c-0x25cb63 inclusive
// range: 0x25cbb8-0x25cbc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c92c(undefined8 *param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  long lVar5;
  CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>> *pCVar6;
  type *ptVar7;
  ClassicBtPhoneManagerClient *this;
  uint local_1f8 [2];
  string asStack_1f0 [32];
  string asStack_1d0 [32];
  undefined8 local_1b0;
  byte local_1a8;
  char acStack_1a7 [255];
  char acStack_a8 [32];
  char acStack_88 [44];
  uint local_5c;
  vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>> avStack_58 [24];
  __shared_ptr a_Stack_40 [16];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  uint local_8;
  int local_4;
  
  std::
  weak_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
  ::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_40);
  if (bVar1) {
                    /* try { // try from 0025c978 to 0025c97b has its CatchHandler @ 0025cba4 */
    std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::vector
              (avStack_58,(vector *)(param_1 + 4));
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (uVar3 < 4) {
      pCVar6 = (CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>
                *)std::
                  __shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)a_Stack_40);
      mmi::utils::
      CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::setError
                (pCVar6,0xffffffa6);
    }
    else {
      puVar4 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
      local_5c = *puVar4;
      if (local_5c != 0) {
        local_8 = local_5c / 0x148;
                    /* try { // try from 0025c9f4 to 0025ca13 has its CatchHandler @ 0025cb94 */
        _mmi_vlog(6,"BtPhoneClient",0x1a8,"get call record count: %d",local_8);
        for (local_4 = 0; local_4 < (int)local_8; local_4 = local_4 + 1) {
          mmi::bt::CallRecord::CallRecord((CallRecord *)local_1f8);
          lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
          memcpy(&local_1a8,(void *)(lVar5 + (long)local_4 * 0x148 + 4),0x148);
                    /* try { // try from 0025ca6c to 0025ca83 has its CatchHandler @ 0025cb84 */
          std::__cxx11::string::operator=(asStack_1f0,acStack_1a7);
          std::__cxx11::string::operator=(asStack_1d0,acStack_a8);
          local_1f8[0] = (uint)local_1a8;
          this = (ClassicBtPhoneManagerClient *)*param_1;
          std::allocator<char>::allocator();
                    /* try { // try from 0025caac to 0025caaf has its CatchHandler @ 0025cb74 */
          std::__cxx11::string::string(asStack_30,acStack_88,aaStack_10);
                    /* try { // try from 0025cabc to 0025cabf has its CatchHandler @ 0025cb64 */
          local_1b0 = mmi::bt::ClassicBtPhoneManagerClient::stringToTimePoint(this,asStack_30);
          std::__cxx11::string::~string(asStack_30);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
                    /* try { // try from 0025cadc to 0025cadf has its CatchHandler @ 0025cb84 */
          std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::push_back
                    (avStack_58,(CallRecord *)local_1f8);
          mmi::bt::CallRecord::~CallRecord((CallRecord *)local_1f8);
        }
      }
      pCVar6 = (CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>
                *)std::
                  __shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)a_Stack_40);
      ptVar7 = std::move<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>&>
                         ((vector *)avStack_58);
                    /* try { // try from 0025cb14 to 0025cb2b has its CatchHandler @ 0025cb94 */
      mmi::utils::
      CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::setValue
                (pCVar6,(vector *)ptVar7);
    }
    std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>::~vector(avStack_58);
  }
  std::
  shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
  ::~shared_ptr((shared_ptr<mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>>
                 *)a_Stack_40);
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_003025c0);
  mmi::utils::FutureHolder::removeFuture(iVar2);
  return;
}

