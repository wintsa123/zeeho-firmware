// 功能：FourGManagerService：处理 BasicSimDateFuture。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::handleBasicSimDateFuture
// address: 0x1ae540
// body: available
// range: 0x1ae540-0x1ae667 inclusive
// range: 0x1ae6d0-0x1ae6db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::handleBasicSimDateFuture(std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>
   >, int) */

void __thiscall
mmi::four_g::FourGManagerService::handleBasicSimDateFuture
          (FourGManagerService *this,
          __shared_ptr_access<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2,undefined4 param_3)

{
  FutureHolder *pFVar1;
  CFFuture<mmi::four_g::BasicSimDateInfo> *pCVar2;
  shared_ptr<mmi::utils::Handler> asStack_b0 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_a0 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>> asStack_90 [16];
  function<void(mmi::four_g::BasicSimDateInfo_const&)> afStack_80 [32];
  weak_ptr<mmi::utils::Handler> awStack_60 [16];
  int local_50;
  function<void(mmi::mmi_error_t)> afStack_48 [32];
  int local_28 [2];
  weak_ptr<mmi::utils::Handler> awStack_20 [16];
  undefined4 local_10;
  int local_4;
  
  mmi::utils::defaultFutureHolder();
  pFVar1 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_a0);
  std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>>::shared_ptr
            (asStack_90,param_2);
                    /* try { // try from 001ae588 to 001ae58b has its CatchHandler @ 001ae668 */
  local_4 = utils::FutureHolder::cacheFuture<mmi::four_g::BasicSimDateInfo>(pFVar1,asStack_90);
  std::shared_ptr<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>>::~shared_ptr(asStack_90);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_a0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_b0,this + 0x28);
  pCVar2 = (CFFuture<mmi::four_g::BasicSimDateInfo> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  std::weak_ptr<mmi::utils::Handler>::weak_ptr<mmi::utils::Handler,void>(awStack_60,this + 0x28);
  local_50 = local_4;
                    /* try { // try from 001ae5dc to 001ae5df has its CatchHandler @ 001ae694 */
  FUN_001af150(afStack_80,awStack_60);
                    /* try { // try from 001ae5ec to 001ae5ef has its CatchHandler @ 001ae684 */
  utils::CFFuture<mmi::four_g::BasicSimDateInfo>::onSuccess(pCVar2,afStack_80);
  std::function<void(mmi::four_g::BasicSimDateInfo_const&)>::~function(afStack_80);
  FUN_001ae3c8(awStack_60);
  pCVar2 = (CFFuture<mmi::four_g::BasicSimDateInfo> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<mmi::four_g::BasicSimDateInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  local_28[0] = local_4;
  std::weak_ptr<mmi::utils::Handler>::weak_ptr<mmi::utils::Handler,void>(awStack_20,this + 0x28);
  local_10 = param_3;
                    /* try { // try from 001ae638 to 001ae63b has its CatchHandler @ 001ae6b4 */
  FUN_001af1e0(afStack_48,local_28);
                    /* try { // try from 001ae648 to 001ae64b has its CatchHandler @ 001ae6a4 */
  utils::CFFuture<mmi::four_g::BasicSimDateInfo>::onError(pCVar2,afStack_48);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_48);
  FUN_001ae51c(local_28);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_b0);
  return;
}

