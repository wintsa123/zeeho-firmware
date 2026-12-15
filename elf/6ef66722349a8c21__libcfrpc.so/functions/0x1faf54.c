// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、std::error_code::value 的调用。
// rea decompile_all
// name: FUN_001faf54
// address: 0x1faf54
// body: available
// range: 0x1faf54-0x1fb483 inclusive
// range: 0x1fb55c-0x1fb56b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001faf54(long param_1,error_code *param_2)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_130 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_120 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_110 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_100 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_f0 [16];
  shared_ptr asStack_e0 [16];
  string asStack_d0 [32];
  error_code aeStack_b0 [16];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_a0 [32];
  error_code aeStack_80 [16];
  shared_ptr<mmi::utils::Handler> asStack_70 [16];
  shared_ptr<mmi::utils::Handler> asStack_60 [16];
  shared_ptr<mmi::utils::Handler> asStack_50 [16];
  string asStack_40 [36];
  int local_1c;
  shared_ptr<mmi::utils::Handler> asStack_18 [16];
  undefined8 local_8;
  
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar6 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
  uVar4 = std::error_code::value(param_2);
  std::error_code::message_abi_cxx11_();
  uVar7 = std::__cxx11::string::c_str(asStack_d0);
                    /* try { // try from 001fafd4 to 001fafd7 has its CatchHandler @ 001fb484 */
  _mmi_vlog(7,puVar1,0x152,"conn %s, error: %d (%s)",uVar6,uVar4,uVar7);
  std::__cxx11::string::~string(asStack_d0);
  std::weak_ptr<mmi::utils::AsioRpcClient>::lock();
  bVar2 = std::operator==(asStack_e0,(_func_decltype_nullptr *)0x0);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (bVar2) {
    uVar6 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
                    /* try { // try from 001fb040 to 001fb153 has its CatchHandler @ 001fb548 */
    _mmi_vlog(3,puVar1,0x155,"Client destroyed %s",uVar6);
    goto LAB_001fb474;
  }
  std::error_code::error_code<asio::error::basic_errors,void>(aeStack_b0,0x7d);
  cVar3 = std::operator==(param_2,aeStack_b0);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (cVar3 != '\0') {
    uVar6 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
    _mmi_vlog(3,puVar1,0x15a,"Client aborted %s",uVar6);
    goto LAB_001fb474;
  }
  lVar8 = std::__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
  bVar2 = std::atomic::operator_cast_to_bool((atomic *)(lVar8 + 0x15c));
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (!bVar2) {
    uVar6 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
    _mmi_vlog(4,puVar1,0x15f,"Client stopped %s",uVar6);
    goto LAB_001fb474;
  }
  lVar8 = std::__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
  local_8 = std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::get
                      ((__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> *)
                       (lVar8 + 0x170));
  lVar8 = std::__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
  uVar6 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(lVar8 + 0x160));
  FUN_001ff654(afStack_a0,local_8);
                    /* try { // try from 001fb164 to 001fb167 has its CatchHandler @ 001fb498 */
  mmi::utils::Looper::removeMessages(uVar6,7,afStack_a0);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_a0);
  bVar2 = std::error_code::operator_cast_to_bool(param_2);
  if (bVar2) {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_80,0x6a);
    cVar3 = std::operator==(param_2,aeStack_80);
    if (cVar3 != '\0') goto LAB_001fb1b4;
    bVar2 = false;
  }
  else {
LAB_001fb1b4:
    bVar2 = true;
  }
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (bVar2) {
    uVar6 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
                    /* try { // try from 001fb200 to 001fb227 has its CatchHandler @ 001fb548 */
    _mmi_vlog(6,puVar1,0x16c,"Connected to: %s",uVar6);
    lVar8 = std::
            __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
    std::atomic<mmi::utils::AsioConnectionState>::store(lVar8 + 0x158,2,5);
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_100);
                    /* try { // try from 001fb234 to 001fb237 has its CatchHandler @ 001fb4f8 */
    mmi::utils::Message::setWhat(uVar5);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_100);
    lVar8 = std::
            __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_70,(shared_ptr *)(lVar8 + 0x170));
                    /* try { // try from 001fb264 to 001fb267 has its CatchHandler @ 001fb4a8 */
    mmi::utils::Message::setTarget(uVar6,asStack_70);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_70);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_100);
                    /* try { // try from 001fb27c to 001fb28b has its CatchHandler @ 001fb4f8 */
    mmi::utils::Message::post(lVar8);
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_110);
                    /* try { // try from 001fb298 to 001fb29b has its CatchHandler @ 001fb4e8 */
    mmi::utils::Message::setWhat(uVar5);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_110);
    lVar8 = std::
            __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_60,(shared_ptr *)(lVar8 + 0x170));
                    /* try { // try from 001fb2c8 to 001fb2cb has its CatchHandler @ 001fb4b8 */
    mmi::utils::Message::setTarget(uVar6,asStack_60);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_60);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_110);
                    /* try { // try from 001fb2e0 to 001fb2ef has its CatchHandler @ 001fb4e8 */
    mmi::utils::Message::post(lVar8);
    std::make_shared<mmi::utils::Message>();
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_120);
                    /* try { // try from 001fb2fc to 001fb2ff has its CatchHandler @ 001fb4d8 */
    mmi::utils::Message::setWhat(uVar5);
    uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_120);
    lVar8 = std::
            __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_50,(shared_ptr *)(lVar8 + 0x170));
                    /* try { // try from 001fb32c to 001fb32f has its CatchHandler @ 001fb4c8 */
    mmi::utils::Message::setTarget(uVar6,asStack_50);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_50);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_120);
                    /* try { // try from 001fb344 to 001fb347 has its CatchHandler @ 001fb4d8 */
    mmi::utils::Message::post(lVar8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_120);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_110);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_100);
  }
  else {
    uVar6 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
                    /* try { // try from 001fb38c to 001fb38f has its CatchHandler @ 001fb548 */
    std::error_code::message_abi_cxx11_();
    uVar7 = std::__cxx11::string::c_str(asStack_40);
                    /* try { // try from 001fb3bc to 001fb3bf has its CatchHandler @ 001fb508 */
    _mmi_vlog(3,puVar1,0x17f,"Failed to connect %s: %s",uVar6,uVar7);
    std::__cxx11::string::~string(asStack_40);
    local_1c = 10;
    lVar8 = std::
            __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
                    /* try { // try from 001fb3e8 to 001fb3eb has its CatchHandler @ 001fb548 */
    std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
              (&local_1c,(shared_ptr *)(lVar8 + 0x170));
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_130);
                    /* try { // try from 001fb3f8 to 001fb3fb has its CatchHandler @ 001fb518 */
    mmi::utils::Message::post(lVar8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_130);
  }
                    /* try { // try from 001fb40c to 001fb40f has its CatchHandler @ 001fb548 */
  std::make_shared<mmi::utils::Message>();
  uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_f0);
                    /* try { // try from 001fb41c to 001fb41f has its CatchHandler @ 001fb538 */
  mmi::utils::Message::setWhat(uVar5);
  uVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_f0);
  lVar8 = std::__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)asStack_e0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_18,(shared_ptr *)(lVar8 + 0x170));
                    /* try { // try from 001fb44c to 001fb44f has its CatchHandler @ 001fb528 */
  mmi::utils::Message::setTarget(uVar6,asStack_18);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_18);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_f0);
                    /* try { // try from 001fb464 to 001fb467 has its CatchHandler @ 001fb538 */
  mmi::utils::Message::post(lVar8);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_f0);
LAB_001fb474:
  std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_e0);
  return;
}

