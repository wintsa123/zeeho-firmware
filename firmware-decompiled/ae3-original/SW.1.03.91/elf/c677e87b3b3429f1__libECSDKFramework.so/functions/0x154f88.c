// 功能：调用 operator_new 分配对象存储空间。
// rea decompile_all
// name: ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::clone
// address: 0x154f88
// body: available
// range: 0x154f88-0x154fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::clone() const */

undefined8 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::clone(Content<ECSDKFrameWork::ECCarTTSText> *this)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar3 = operator_new(0x30);
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  *puVar3 = &PTR__Content_001cd948;
  puVar3[1] = puVar3 + 3;
                    /* try { // try from 00154fd0 to 00154fd3 has its CatchHandler @ 00154ff0 */
  FUN_0014d108(puVar3 + 1,lVar1,lVar1 + lVar2);
  *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(this + 0x28);
  return puVar3;
}

