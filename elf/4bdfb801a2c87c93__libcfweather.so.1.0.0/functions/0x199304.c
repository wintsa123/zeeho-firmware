// 功能：功能未能确认；可见对 mmi::utils::Message::setWhat、allocator 的调用。
// rea decompile_all
// name: FUN_00199304
// address: 0x199304
// body: available
// range: 0x199304-0x19953f inclusive
// range: 0x1995e4-0x1995ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00199304(undefined8 *param_1,mmi *param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  undefined8 uVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_b8 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a8 [16];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  shared_ptr<mmi::utils::Message> asStack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  shared_ptr<mmi::utils::Message> asStack_38 [16];
  shared_ptr<mmi::utils::Message> asStack_28 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [20];
  int local_4;
  
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_a8);
                    /* try { // try from 00199330 to 00199333 has its CatchHandler @ 001995d0 */
  mmi::utils::Message::setWhat(uVar2);
  local_4 = *(int *)((long)param_1 + 0xc) + -1;
  if (local_4 < 1) {
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_a8);
    std::allocator<char>::allocator();
                    /* try { // try from 0019940c to 0019940f has its CatchHandler @ 00199580 */
    std::__cxx11::string::string(asStack_60,"retryTimes",aaStack_40);
                    /* try { // try from 00199420 to 00199423 has its CatchHandler @ 00199570 */
    mmi::utils::Message::setInt32(psVar4,(int)asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    uVar5 = *param_1;
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_38,a_Stack_a8);
                    /* try { // try from 00199460 to 00199463 has its CatchHandler @ 00199590 */
    mmi::utils::BaseService::postMsg(uVar5,asStack_38,3600000);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_38);
    puVar1 = PTR_s_Weather_001fcdb8;
                    /* try { // try from 0019947c to 001994b3 has its CatchHandler @ 001995d0 */
    uVar5 = mmi::mmi_strerror(param_2._0_4_);
    _mmi_vlog(3,puVar1,0x15b,"refreshLocation failed error %d: %s",(undefined4)param_2._0_4_,uVar5);
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_b8);
                    /* try { // try from 001994c0 to 001994c3 has its CatchHandler @ 001995b0 */
    mmi::utils::Message::setWhat(uVar2);
    uVar5 = *param_1;
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_28,a_Stack_b8);
                    /* try { // try from 001994ec to 001994ef has its CatchHandler @ 001995a0 */
    mmi::utils::BaseService::postMsg(uVar5,asStack_28,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_28);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_b8)
    ;
  }
  else {
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_a8);
    std::allocator<char>::allocator();
                    /* try { // try from 00199388 to 0019938b has its CatchHandler @ 00199550 */
    std::__cxx11::string::string(asStack_98,"retryTimes",aaStack_78);
                    /* try { // try from 0019939c to 0019939f has its CatchHandler @ 00199540 */
    mmi::utils::Message::setInt32(psVar4,(int)asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    uVar5 = *param_1;
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_70,a_Stack_a8);
                    /* try { // try from 001993d8 to 001993db has its CatchHandler @ 00199560 */
    mmi::utils::BaseService::postMsg(uVar5,asStack_70,5000);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_70);
  }
                    /* try { // try from 00199508 to 0019950b has its CatchHandler @ 001995d0 */
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_18);
                    /* try { // try from 00199528 to 0019952b has its CatchHandler @ 001995c0 */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_a8);
  return;
}

