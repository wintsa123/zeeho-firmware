// 功能：功能未能确认；记录 mmi_upgrade 日志“Previous download is still running”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::downloadUpgradeDataAsync
// address: 0x27b2c8
// body: available
// range: 0x27b2c8-0x27b40b inclusive
// range: 0x27b440-0x27b44b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::downloadUpgradeDataAsync() */

void __thiscall mmi::upgrade::UpgradeService::downloadUpgradeDataAsync(UpgradeService *this)

{
  char cVar1;
  lock_guard<std::mutex> alStack_58 [8];
  promise<bool> apStack_50 [24];
  lock_guard<std::mutex> alStack_38 [8];
  duration<long,std::ratio<1l,1000l>> adStack_30 [8];
  int local_28;
  bool local_21;
  future afStack_20 [16];
  UpgradeService *local_10;
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)(this + 0x5d0));
  cVar1 = std::__basic_future<void>::valid((__basic_future<void> *)(this + 0x5c0));
  if (cVar1 != '\0') {
    local_28 = 100;
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_30,&local_28);
                    /* try { // try from 0027b328 to 0027b367 has its CatchHandler @ 0027b420 */
    local_4 = std::__basic_future<void>::wait_for<long,std::ratio<1l,1000l>>
                        ((__basic_future<void> *)(this + 0x5c0),(duration *)adStack_30);
    if (local_4 == 1) {
      _mmi_vlog(4,"mmi_upgrade",0x3f,"Previous download is still running");
      std::promise<bool>::promise(apStack_50);
      local_21 = false;
                    /* try { // try from 0027b374 to 0027b377 has its CatchHandler @ 0027b40c */
      std::promise<bool>::set_value(apStack_50,&local_21);
      std::promise<bool>::~promise(apStack_50);
      goto LAB_0027b3fc;
    }
                    /* try { // try from 0027b394 to 0027b397 has its CatchHandler @ 0027b420 */
    std::future<void>::get((future<void> *)(this + 0x5c0));
  }
                    /* try { // try from 0027b3a4 to 0027b427 has its CatchHandler @ 0027b42c */
  std::lock_guard<std::mutex>::lock_guard(alStack_58,(mutex *)(this + 0x780));
  *(undefined4 *)(this + 0x778) = 0;
  this[0x77c] = (UpgradeService)0x0;
  std::lock_guard<std::mutex>::~lock_guard(alStack_58);
  local_10 = this;
  FUN_0027ea0c(afStack_20,1,&local_10);
  std::future<void>::operator=((future<void> *)(this + 0x5c0),afStack_20);
  std::future<void>::~future((future<void> *)afStack_20);
LAB_0027b3fc:
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  return;
}

