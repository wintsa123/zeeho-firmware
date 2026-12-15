// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_00204194
// address: 0x204194
// body: available
// range: 0x204194-0x204573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204194(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00299f18);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_00299f18,&PTR_LOOP_00299d08);
    DAT_00299f20 = asio::error::get_system_category();
    DAT_00299f28 = asio::error::get_netdb_category();
    DAT_00299f30 = asio::error::get_addrinfo_category();
    DAT_00299f38 = asio::error::get_misc_category();
    __cxa_atexit(std::weak_ptr<mmi::utils::Looper>::~weak_ptr,&DAT_00299f70,&PTR_LOOP_00299d08);
    if ((asio::detail::call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::top_
        & 1) == 0) {
      asio::detail::call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::top_ =
           1;
      asio::detail::
      tss_ptr<asio::detail::call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::context>
      ::tss_ptr((tss_ptr<asio::detail::call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::context>
                 *)&asio::detail::
                    call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::top_);
      __cxa_atexit(asio::detail::
                   tss_ptr<asio::detail::call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::context>
                   ::~tss_ptr,
                   &asio::detail::
                    call_stack<asio::detail::thread_context,asio::detail::thread_info_base>::top_,
                   &PTR_LOOP_00299d08);
    }
    if ((asio::detail::call_stack<asio::detail::strand_service::strand_impl,unsigned_char>::top_ & 1
        ) == 0) {
      asio::detail::call_stack<asio::detail::strand_service::strand_impl,unsigned_char>::top_ = 1;
      asio::detail::
      tss_ptr<asio::detail::call_stack<asio::detail::strand_service::strand_impl,unsigned_char>::context>
      ::tss_ptr((tss_ptr<asio::detail::call_stack<asio::detail::strand_service::strand_impl,unsigned_char>::context>
                 *)&asio::detail::
                    call_stack<asio::detail::strand_service::strand_impl,unsigned_char>::top_);
      __cxa_atexit(asio::detail::
                   tss_ptr<asio::detail::call_stack<asio::detail::strand_service::strand_impl,unsigned_char>::context>
                   ::~tss_ptr,
                   &asio::detail::
                    call_stack<asio::detail::strand_service::strand_impl,unsigned_char>::top_,
                   &PTR_LOOP_00299d08);
    }
    if ((asio::detail::service_base<asio::detail::strand_service>::id & 1) == 0) {
      asio::detail::service_base<asio::detail::strand_service>::id = 1;
      asio::detail::service_id<asio::detail::strand_service>::service_id
                ((service_id<asio::detail::strand_service> *)
                 &asio::detail::service_base<asio::detail::strand_service>::id);
      __cxa_atexit(asio::detail::service_id<asio::detail::strand_service>::~service_id,
                   &asio::detail::service_base<asio::detail::strand_service>::id,&PTR_LOOP_00299d08)
      ;
    }
    if ((asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned_char>
         ::top_ & 1) == 0) {
      asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned_char>::
      top_ = 1;
      asio::detail::
      tss_ptr<asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned_char>::context>
      ::tss_ptr((tss_ptr<asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned_char>::context>
                 *)&asio::detail::
                    call_stack<asio::detail::strand_executor_service::strand_impl,unsigned_char>::
                    top_);
      __cxa_atexit(asio::detail::
                   tss_ptr<asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned_char>::context>
                   ::~tss_ptr,
                   &asio::detail::
                    call_stack<asio::detail::strand_executor_service::strand_impl,unsigned_char>::
                    top_,&PTR_LOOP_00299d08);
    }
    if ((asio::detail::execution_context_service_base<asio::config_service>::id & 1) == 0) {
      asio::detail::execution_context_service_base<asio::config_service>::id = 1;
      asio::detail::service_id<asio::config_service>::service_id
                ((service_id<asio::config_service> *)
                 &asio::detail::execution_context_service_base<asio::config_service>::id);
      __cxa_atexit(asio::detail::service_id<asio::config_service>::~service_id,
                   &asio::detail::execution_context_service_base<asio::config_service>::id,
                   &PTR_LOOP_00299d08);
    }
    if ((asio::detail::execution_context_service_base<asio::detail::scheduler>::id & 1) == 0) {
      asio::detail::execution_context_service_base<asio::detail::scheduler>::id = 1;
      asio::detail::service_id<asio::detail::scheduler>::service_id
                ((service_id<asio::detail::scheduler> *)
                 &asio::detail::execution_context_service_base<asio::detail::scheduler>::id);
      __cxa_atexit(asio::detail::service_id<asio::detail::scheduler>::~service_id,
                   &asio::detail::execution_context_service_base<asio::detail::scheduler>::id,
                   &PTR_LOOP_00299d08);
    }
    if ((asio::detail::execution_context_service_base<asio::detail::epoll_reactor>::id & 1) == 0) {
      asio::detail::execution_context_service_base<asio::detail::epoll_reactor>::id = 1;
      asio::detail::service_id<asio::detail::epoll_reactor>::service_id
                ((service_id<asio::detail::epoll_reactor> *)
                 &asio::detail::execution_context_service_base<asio::detail::epoll_reactor>::id);
      __cxa_atexit(asio::detail::service_id<asio::detail::epoll_reactor>::~service_id,
                   &asio::detail::execution_context_service_base<asio::detail::epoll_reactor>::id,
                   &PTR_LOOP_00299d08);
    }
    if ((asio::detail::execution_context_service_base<asio::detail::resolver_thread_pool>::id & 1)
        == 0) {
      asio::detail::execution_context_service_base<asio::detail::resolver_thread_pool>::id = 1;
      asio::detail::service_id<asio::detail::resolver_thread_pool>::service_id
                ((service_id<asio::detail::resolver_thread_pool> *)
                 &asio::detail::execution_context_service_base<asio::detail::resolver_thread_pool>::
                  id);
      __cxa_atexit(asio::detail::service_id<asio::detail::resolver_thread_pool>::~service_id,
                   &asio::detail::execution_context_service_base<asio::detail::resolver_thread_pool>
                    ::id,&PTR_LOOP_00299d08);
    }
    if ((asio::detail::posix_global_impl<asio::system_context>::instance_ & 1) == 0) {
      asio::detail::posix_global_impl<asio::system_context>::instance_ = 1;
      __cxa_atexit(asio::detail::posix_global_impl<asio::system_context>::~posix_global_impl,
                   &asio::detail::posix_global_impl<asio::system_context>::instance_,
                   &PTR_LOOP_00299d08);
    }
    if ((asio::detail::
         execution_context_service_base<asio::detail::reactive_socket_service<asio::local::stream_protocol>>
         ::id & 1) == 0) {
      asio::detail::
      execution_context_service_base<asio::detail::reactive_socket_service<asio::local::stream_protocol>>
      ::id = 1;
      asio::detail::service_id<asio::detail::reactive_socket_service<asio::local::stream_protocol>>
      ::service_id((service_id<asio::detail::reactive_socket_service<asio::local::stream_protocol>>
                    *)&asio::detail::
                       execution_context_service_base<asio::detail::reactive_socket_service<asio::local::stream_protocol>>
                       ::id);
      __cxa_atexit(asio::detail::
                   service_id<asio::detail::reactive_socket_service<asio::local::stream_protocol>>::
                   ~service_id,
                   &asio::detail::
                    execution_context_service_base<asio::detail::reactive_socket_service<asio::local::stream_protocol>>
                    ::id,&PTR_LOOP_00299d08);
    }
  }
  return;
}

