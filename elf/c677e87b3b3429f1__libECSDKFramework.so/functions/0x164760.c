// 功能：构造 ECSDKFrameContext 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
// address: 0x164760
// body: available
// range: 0x164760-0x16489f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext() */

void __thiscall ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext(ECSDKFrameContext *this)

{
  *(undefined ***)this = &PTR__ECSDKFrameContext_001ce628;
  *(undefined8 *)(this + 8) = 0;
  ECMutex::ECMutex((ECMutex *)(this + 0x10));
  *(undefined8 *)(this + 0x48) = 0;
                    /* try { // try from 001647a0 to 001647a3 has its CatchHandler @ 001648a0 */
  ECMutex::ECMutex((ECMutex *)(this + 0x50));
  *(undefined8 *)(this + 0x88) = 0;
                    /* try { // try from 001647b4 to 001647b7 has its CatchHandler @ 00164940 */
  ECMutex::ECMutex((ECMutex *)(this + 0x90));
  *(undefined8 *)(this + 200) = 0;
                    /* try { // try from 001647c8 to 001647cb has its CatchHandler @ 00164938 */
  ECMutex::ECMutex((ECMutex *)(this + 0xd0));
  *(undefined8 *)(this + 0x108) = 0;
                    /* try { // try from 001647dc to 001647df has its CatchHandler @ 00164930 */
  ECMutex::ECMutex((ECMutex *)(this + 0x110));
  *(undefined8 *)(this + 0x148) = 0;
                    /* try { // try from 001647f0 to 001647f3 has its CatchHandler @ 00164928 */
  ECMutex::ECMutex((ECMutex *)(this + 0x150));
  *(undefined8 *)(this + 0x188) = 0;
                    /* try { // try from 00164804 to 00164807 has its CatchHandler @ 00164920 */
  ECMutex::ECMutex((ECMutex *)(this + 400));
  *(undefined8 *)(this + 0x1c8) = 0;
                    /* try { // try from 00164818 to 0016481b has its CatchHandler @ 00164918 */
  ECMutex::ECMutex((ECMutex *)(this + 0x1d0));
  *(undefined8 *)(this + 0x208) = 0;
                    /* try { // try from 00164824 to 00164827 has its CatchHandler @ 001648c4 */
  ECMutex::ECMutex((ECMutex *)(this + 0x210));
  this[0x2884] = (ECSDKFrameContext)0x0;
  *(ECSDKFrameContext **)(this + 0x2888) = this + 0x2898;
  *(undefined8 *)(this + 0x2890) = 0;
  this[0x2898] = (ECSDKFrameContext)0x0;
  *(ECSDKFrameContext **)(this + 0x28a8) = this + 0x28d8;
  *(undefined8 *)(this + 0x28b0) = 1;
  *(undefined8 *)(this + 0x28b8) = 0;
  *(undefined8 *)(this + 0x28c0) = 0;
  *(undefined4 *)(this + 0x28c8) = 0x3f800000;
  *(undefined8 *)(this + 0x28d0) = 0;
  *(undefined8 *)(this + 0x28d8) = 0;
  *(undefined8 *)(this + 0x28e0) = 0;
  *(undefined8 *)(this + 0x28e8) = 0;
  *(undefined8 *)(this + 0x28f0) = 0;
  *(undefined8 *)(this + 0x28f8) = 0;
  *(undefined8 *)(this + 0x2900) = 0;
  *(undefined8 *)(this + 0x2908) = 0;
  return;
}

