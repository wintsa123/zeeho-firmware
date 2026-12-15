// 功能：LooperRoster：注册 Handler。
// rea decompile_all
// name: mmi::utils::LooperRoster::registerHandler
// address: 0x147494
// body: available
// range: 0x147494-0x1475a3 inclusive
// range: 0x1475c8-0x1475d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::registerHandler(std::shared_ptr<mmi::utils::Looper>,
   std::shared_ptr<mmi::utils::Handler>) */

int __thiscall
mmi::utils::LooperRoster::registerHandler
          (LooperRoster *this,shared_ptr *param_2,
          __shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false> *param_3)

{
  int iVar1;
  Handler *pHVar2;
  HandlerInfo *this_00;
  int local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  lock_guard<std::mutex> alStack_8 [8];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_8,(mutex *)this);
  pHVar2 = (Handler *)
           std::__shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_3);
                    /* try { // try from 001474c0 to 001474fb has its CatchHandler @ 001475b4 */
  iVar1 = Handler::id(pHVar2);
  if (iVar1 == 0) {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    std::weak_ptr<mmi::utils::Looper>::operator=((weak_ptr<mmi::utils::Looper> *)&local_28,param_2);
    std::weak_ptr<mmi::utils::Handler>::operator=
              ((weak_ptr<mmi::utils::Handler> *)&local_18,param_3);
    local_2c = *(int *)(this + 0x68);
    *(int *)(this + 0x68) = local_2c + 1;
                    /* try { // try from 00147554 to 00147587 has its CatchHandler @ 001475a4 */
    this_00 = (HandlerInfo *)
              std::
              unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
              ::operator[]((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
                            *)(this + 0x30),&local_2c);
    HandlerInfo::operator=(this_00,(HandlerInfo *)&local_28);
    pHVar2 = (Handler *)
             std::__shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_3);
    Handler::setID(pHVar2,local_2c);
    iVar1 = local_2c;
    HandlerInfo::~HandlerInfo((HandlerInfo *)&local_28);
  }
  else {
    _mmi_vlog(3,PTR_s_LooperRoster_0016c120,0x17,"Handler already registered.");
    iVar1 = -1;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_8);
  return iVar1;
}

