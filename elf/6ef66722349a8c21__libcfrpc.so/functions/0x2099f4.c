// 功能：构造 scheduler 对象。
// rea decompile_all
// name: asio::detail::scheduler::scheduler
// address: 0x2099f4
// body: available
// range: 0x2099f4-0x209c0f inclusive
// range: 0x209c80-0x209c8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::scheduler::scheduler(asio::execution_context&, bool, asio::detail::scheduler_task*
   (*)(asio::execution_context&)) */

void __thiscall
asio::detail::scheduler::scheduler
          (scheduler *this,execution_context *param_1,bool param_2,
          _func_scheduler_task_ptr_execution_context_ptr *param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  posix_signal_blocker apStack_c0 [136];
  config acStack_38 [8];
  config acStack_30 [8];
  config acStack_28 [8];
  config acStack_20 [8];
  config acStack_18 [8];
  posix_thread apStack_10 [8];
  undefined8 local_8;
  
  execution_context_service_base<asio::detail::scheduler>::execution_context_service_base
            ((execution_context_service_base<asio::detail::scheduler> *)this,param_1);
  *(undefined ***)this = &PTR__scheduler_00290c68;
                    /* try { // try from 00209a38 to 00209ad7 has its CatchHandler @ 00209c6c */
  config::config(acStack_38,param_1);
  iVar2 = config::get<int>(acStack_38,"scheduler","concurrency_hint",0);
  this[0x30] = (scheduler)(iVar2 == 1);
  config::config(acStack_30,param_1);
  bVar1 = (bool)config::get<bool>(acStack_30,"scheduler","locking",true);
  config::config(acStack_28,param_1);
  iVar2 = config::get<int>(acStack_28,"scheduler","locking_spin_count",0);
  conditionally_enabled_mutex::conditionally_enabled_mutex
            ((conditionally_enabled_mutex *)(this + 0x38),bVar1,iVar2);
                    /* try { // try from 00209ae0 to 00209ae3 has its CatchHandler @ 00209c58 */
  conditionally_enabled_event::conditionally_enabled_event
            ((conditionally_enabled_event *)(this + 0x78));
  *(undefined8 *)(this + 0xb8) = 0;
  *(_func_scheduler_task_ptr_execution_context_ptr **)(this + 0xc0) = param_3;
  task_operation::task_operation((task_operation *)(this + 200));
  this[0xe0] = (scheduler)0x1;
  this[0xe1] = (scheduler)0x0;
  this[0xe2] = (scheduler)0x0;
  std::atomic<long>::atomic((atomic<long> *)(this + 0xe8),0);
  op_queue<asio::detail::scheduler_operation>::op_queue
            ((op_queue<asio::detail::scheduler_operation> *)(this + 0xf0));
                    /* try { // try from 00209b44 to 00209b97 has its CatchHandler @ 00209c2c */
  config::config(acStack_20,param_1);
  uVar3 = config::get<long>(acStack_20,"scheduler","task_usec",-1);
  *(undefined8 *)(this + 0x100) = uVar3;
  config::config(acStack_18,param_1);
  uVar3 = config::get<long>(acStack_18,"scheduler","wait_usec",-1);
  *(undefined8 *)(this + 0x108) = uVar3;
  posix_thread::posix_thread((posix_thread *)(this + 0x110));
  if (param_2) {
    std::__atomic_base<long>::operator++((__atomic_base<long> *)(this + 0xe8));
    posix_signal_blocker::posix_signal_blocker(apStack_c0);
    thread_function::thread_function((thread_function *)&local_8,this);
                    /* try { // try from 00209be8 to 00209beb has its CatchHandler @ 00209c10 */
    posix_thread::posix_thread<asio::detail::scheduler::thread_function>(apStack_10,local_8,0);
    posix_thread::operator=((posix_thread *)(this + 0x110),apStack_10);
    posix_thread::~posix_thread(apStack_10);
    posix_signal_blocker::~posix_signal_blocker(apStack_c0);
  }
  return;
}

