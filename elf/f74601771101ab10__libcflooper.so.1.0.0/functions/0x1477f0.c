// 功能：功能未能确认；可见对 lock_guard、shared_ptr 的调用。
// rea decompile_all
// name: mmi::utils::LooperRoster::postMessage
// address: 0x1477f0
// body: available
// range: 0x1477f0-0x14784f inclusive
// range: 0x14786c-0x147877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::postMessage(std::shared_ptr<mmi::utils::Message>, long) */

undefined4 __thiscall
mmi::utils::LooperRoster::postMessage(LooperRoster *this,shared_ptr *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  lock_guard<std::mutex> alStack_18 [8];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)this);
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,param_2);
                    /* try { // try from 00147830 to 00147833 has its CatchHandler @ 00147850 */
  uVar1 = postMessage_l(this,asStack_10,param_3);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return uVar1;
}

