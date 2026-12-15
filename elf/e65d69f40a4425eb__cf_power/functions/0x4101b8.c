// 功能：功能未能确认；可见对 function、mmi::utils::BaseService::removeMessages 的调用。
// rea decompile_all
// name: FUN_004101b8
// address: 0x4101b8
// body: available
// range: 0x4101b8-0x4102bb inclusive
// range: 0x410320-0x41032b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004101b8(long param_1)

{
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_a0 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_80 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_60 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_40 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_20 [32];
  
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
            ((_func_decltype_nullptr *)afStack_a0);
                    /* try { // try from 004101ec to 004101ef has its CatchHandler @ 004102bc */
  mmi::utils::BaseService::removeMessages(param_1 + 8,0x1003,afStack_a0);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_a0);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
            ((_func_decltype_nullptr *)afStack_80);
                    /* try { // try from 0041021c to 0041021f has its CatchHandler @ 004102d0 */
  mmi::utils::BaseService::removeMessages(param_1 + 8,0x100b,afStack_80);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_80);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
            ((_func_decltype_nullptr *)afStack_60);
                    /* try { // try from 0041024c to 0041024f has its CatchHandler @ 004102e4 */
  mmi::utils::BaseService::removeMessages(param_1 + 8,0x1004,afStack_60);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_60);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
            ((_func_decltype_nullptr *)afStack_40);
                    /* try { // try from 0041027c to 0041027f has its CatchHandler @ 004102f8 */
  mmi::utils::BaseService::removeMessages(param_1 + 8,0x1005,afStack_40);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_40);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
            ((_func_decltype_nullptr *)afStack_20);
                    /* try { // try from 004102ac to 004102af has its CatchHandler @ 0041030c */
  mmi::utils::BaseService::removeMessages(param_1 + 8,0x1006,afStack_20);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_20);
  return;
}

