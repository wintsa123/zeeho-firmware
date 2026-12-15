// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0019c800
// address: 0x19c800
// body: available
// range: 0x19c800-0x19ca4b inclusive
// range: 0x19cacc-0x19cad7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019c800(undefined8 *param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  Message *pMVar6;
  undefined8 uVar7;
  CFSharedState<mmi::weather::LocationInfo> *pCVar8;
  type *ptVar9;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a8 [16];
  __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  __shared_ptr a_Stack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_38 [16];
  shared_ptr<mmi::utils::Message> asStack_28 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [16];
  mmicp_vcdm_sync_location_t *local_8;
  
  _mmi_vlog(6,PTR_s_Weather_001fcdb8,0x2da,"getLocationViaCp: onSuccess");
  std::weak_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_70);
  if (bVar1) {
    local_8 = (mmicp_vcdm_sync_location_t *)
              std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (0x17 < uVar4) {
                    /* try { // try from 0019c8c0 to 0019c8f3 has its CatchHandler @ 0019caa4 */
      _mmi_vlog(*(undefined8 *)local_8,*(undefined8 *)(local_8 + 8),*(undefined8 *)(local_8 + 0x10),
                6,PTR_s_Weather_001fcdb8,0x2e1,
                "getLocationViaClp: raw atitude=%s, longitude=%s, altitude=%s");
      iVar2 = mmi::weather::WeatherManagerService::parseLocationInfo
                        (local_8,(LocationInfo *)&local_88);
      if (iVar2 == 0) {
        std::make_shared<mmi::weather::LocationInfo>();
        puVar5 = (undefined8 *)
                 std::
                 __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator*(a_Stack_98);
        *puVar5 = local_88;
        puVar5[1] = uStack_80;
        puVar5[2] = local_78;
                    /* try { // try from 0019c91c to 0019c91f has its CatchHandler @ 0019ca94 */
        std::make_shared<mmi::utils::Message>();
        uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_a8);
                    /* try { // try from 0019c92c to 0019c92f has its CatchHandler @ 0019ca84 */
        mmi::utils::Message::setWhat(uVar3);
        pMVar6 = (Message *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_a8);
        std::allocator<char>::allocator();
                    /* try { // try from 0019c954 to 0019c957 has its CatchHandler @ 0019ca64 */
        std::__cxx11::string::string(asStack_60,"location",aaStack_40);
        std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_38,a_Stack_98);
                    /* try { // try from 0019c978 to 0019c97b has its CatchHandler @ 0019ca4c */
        mmi::utils::Message::setObject<mmi::weather::LocationInfo>(pMVar6,asStack_60,asStack_38);
        std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_38);
        std::__cxx11::string::~string(asStack_60);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        uVar7 = *param_1;
        std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_28,a_Stack_a8);
                    /* try { // try from 0019c9bc to 0019c9bf has its CatchHandler @ 0019ca74 */
        mmi::utils::BaseService::postMsg(uVar7,asStack_28,0);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_28);
        pCVar8 = (CFSharedState<mmi::weather::LocationInfo> *)
                 std::
                 __shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)a_Stack_70);
        ptVar9 = std::move<mmi::weather::LocationInfo&>((LocationInfo *)&local_88);
                    /* try { // try from 0019c9e4 to 0019c9e7 has its CatchHandler @ 0019ca84 */
        mmi::utils::CFSharedState<mmi::weather::LocationInfo>::setValue
                  (pCVar8,(LocationInfo *)ptVar9);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_a8);
        std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr
                  ((shared_ptr<mmi::weather::LocationInfo> *)a_Stack_98);
      }
      else {
        pCVar8 = (CFSharedState<mmi::weather::LocationInfo> *)
                 std::
                 __shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)a_Stack_70);
                    /* try { // try from 0019ca08 to 0019ca0b has its CatchHandler @ 0019caa4 */
        mmi::utils::CFSharedState<mmi::weather::LocationInfo>::setError(pCVar8,0xffffffea);
      }
    }
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>> *)a_Stack_70);
  mmi::utils::defaultFutureHolder();
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_18);
                    /* try { // try from 0019ca3c to 0019ca3f has its CatchHandler @ 0019cab8 */
  mmi::utils::FutureHolder::removeFuture(iVar2);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  return;
}

