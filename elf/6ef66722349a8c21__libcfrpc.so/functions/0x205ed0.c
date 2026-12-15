// 功能：功能未能确认；可见对 execution_context::service::context、invalid_service_owner::invalid_service_owner 的调用。
// rea decompile_all
// name: asio::detail::service_registry::do_add_service
// address: 0x205ed0
// body: available
// range: 0x205ed0-0x205fd7 inclusive
// range: 0x206010-0x20601b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::service_registry::do_add_service(asio::execution_context::service::key const&,
   asio::execution_context::service*) */

void __thiscall
asio::detail::service_registry::do_add_service(service_registry *this,key *param_1,service *param_2)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  scoped_lock<asio::detail::posix_mutex> asStack_38 [16];
  invalid_service_owner aiStack_28 [16];
  service_already_exists asStack_18 [16];
  long local_8;
  
  lVar4 = *(long *)(this + 0x38);
  lVar3 = execution_context::service::context(param_2);
  if (lVar4 != lVar3) {
    invalid_service_owner::invalid_service_owner(aiStack_28);
                    /* try { // try from 00205f18 to 00205f1b has its CatchHandler @ 00205fd8 */
    throw_exception<asio::invalid_service_owner>(aiStack_28);
  }
  scoped_lock<asio::detail::posix_mutex>::scoped_lock(asStack_38,(posix_mutex *)(this + 8));
  for (local_8 = *(long *)(this + 0x40); local_8 != 0; local_8 = *(long *)(local_8 + 0x20)) {
    cVar2 = keys_match((key *)(local_8 + 8),param_1);
    if (cVar2 != '\0') {
                    /* try { // try from 00205f64 to 00205f67 has its CatchHandler @ 00205ffc */
      service_already_exists::service_already_exists(asStack_18);
                    /* try { // try from 00205f6c to 00205f6f has its CatchHandler @ 00205fec */
      throw_exception<asio::service_already_exists>(asStack_18);
    }
  }
  if (*(long *)(param_2 + 0x28) == 0) {
    *(code **)(param_2 + 0x28) = destroy_added;
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(this + 0x40);
  *(service **)(this + 0x40) = param_2;
  scoped_lock<asio::detail::posix_mutex>::~scoped_lock(asStack_38);
  return;
}

