// 功能：功能未能确认；可见对 scoped_lock、keys_match 的调用。
// rea decompile_all
// name: asio::detail::service_registry::do_use_service
// address: 0x205d74
// body: available
// range: 0x205d74-0x205eaf inclusive
// range: 0x205ec4-0x205ecf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::service_registry::do_use_service(asio::execution_context::service::key const&,
   asio::execution_context::service* (*)(asio::execution_context&, void*), void*) */

long __thiscall
asio::detail::service_registry::do_use_service
          (service_registry *this,key *param_1,
          _func_service_ptr_execution_context_ptr_void_ptr *param_2,void *param_3)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  service *local_20;
  scoped_lock<asio::detail::posix_mutex> asStack_18 [16];
  long local_8;
  
  scoped_lock<asio::detail::posix_mutex>::scoped_lock(asStack_18,(posix_mutex *)(this + 8));
  for (local_8 = *(long *)(this + 0x40); local_8 != 0; local_8 = *(long *)(local_8 + 0x20)) {
    cVar2 = keys_match((key *)(local_8 + 8),param_1);
    if (cVar2 != '\0') {
      lVar3 = local_8;
      goto LAB_00205ea0;
    }
  }
  scoped_lock<asio::detail::posix_mutex>::unlock(asStack_18);
                    /* try { // try from 00205e04 to 00205e07 has its CatchHandler @ 00205eb0 */
  local_20 = (*param_2)(*(execution_context **)(this + 0x38),param_3);
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(local_20 + 8) = *(undefined8 *)param_1;
  *(undefined8 *)(local_20 + 0x10) = uVar1;
  scoped_lock<asio::detail::posix_mutex>::lock(asStack_18);
  local_8 = *(long *)(this + 0x40);
  do {
    if (local_8 == 0) {
      *(undefined8 *)(local_20 + 0x20) = *(undefined8 *)(this + 0x40);
      *(service **)(this + 0x40) = local_20;
      local_20 = (service *)0x0;
      lVar3 = *(long *)(this + 0x40);
LAB_00205e98:
      auto_service_ptr::~auto_service_ptr((auto_service_ptr *)&local_20);
LAB_00205ea0:
      scoped_lock<asio::detail::posix_mutex>::~scoped_lock(asStack_18);
      return lVar3;
    }
    cVar2 = keys_match((key *)(local_8 + 8),param_1);
    if (cVar2 != '\0') {
      lVar3 = local_8;
      goto LAB_00205e98;
    }
    local_8 = *(long *)(local_8 + 0x20);
  } while( true );
}

