// 功能：功能未能确认；记录 mmi_upgrade 日志“waitDownloadStopped: cancel in-flight download”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::waitDownloadStopped
// address: 0x27e054
// body: available
// range: 0x27e054-0x27e1df inclusive
// range: 0x27e244-0x27e24f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::waitDownloadStopped() */

void __thiscall mmi::upgrade::UpgradeService::waitDownloadStopped(UpgradeService *this)

{
  char cVar1;
  type *ptVar2;
  lock_guard<std::mutex> alStack_20 [8];
  lock_guard<std::mutex> alStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(this + 0x780));
  if ((*(int *)(this + 0x778) == 1) || (*(int *)(this + 0x778) == 0)) {
    *(undefined4 *)(this + 0x778) = 3;
    this[0x77c] = (UpgradeService)0x1;
                    /* try { // try from 0027e0cc to 0027e0cf has its CatchHandler @ 0027e1e0 */
    _mmi_vlog(6,"mmi_upgrade",0x23b,"waitDownloadStopped: cancel in-flight download");
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  local_10 = 0;
  uStack_8 = 0;
                    /* try { // try from 0027e0e8 to 0027e0eb has its CatchHandler @ 0027e230 */
  std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0x5d0));
  cVar1 = std::__basic_future<void>::valid((__basic_future<void> *)(this + 0x5c0));
  if (cVar1 != '\0') {
    ptVar2 = std::move<std::future<void>&>((future *)(this + 0x5c0));
    std::future<void>::operator=((future<void> *)&local_10,(future *)ptVar2);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_20);
  cVar1 = std::__basic_future<void>::valid((__basic_future<void> *)&local_10);
  if (cVar1 == '\x01') {
                    /* try { // try from 0027e168 to 0027e17b has its CatchHandler @ 0027e1f4 */
    _mmi_vlog(6,"mmi_upgrade",0x24d,"waitDownloadStopped: waiting download thread exit");
    std::__basic_future<void>::wait((__basic_future<void> *)&local_10);
    std::future<void>::get((future<void> *)&local_10);
    if (*(int *)(this + 0x26c) == 1) {
                    /* try { // try from 0027e1a4 to 0027e1cb has its CatchHandler @ 0027e230 */
      (**(code **)(*(long *)this + 0x38))(this,3);
    }
    _mmi_vlog(6,"mmi_upgrade",599,"waitDownloadStopped: download thread stopped");
  }
  std::future<void>::~future((future<void> *)&local_10);
  return;
}

