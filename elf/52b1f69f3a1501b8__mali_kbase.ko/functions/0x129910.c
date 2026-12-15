// 功能：功能未能确认；可见对 _mcount、kbase_tlstream_msgbuf_acquire 的调用。
// rea decompile_all
// name: __kbase_tlstream_tl_event_array_item_kcpuqueue_enqueue_jit_alloc
// address: 0x129910
// body: available
// range: 0x129910-0x1299eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __kbase_tlstream_tl_event_array_item_kcpuqueue_enqueue_jit_alloc
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 *puVar1;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  _mcount();
  puVar1 = (undefined4 *)kbase_tlstream_msgbuf_acquire(param_1,0x48,&local_18);
  *puVar1 = 0x34;
  getrawmonotonic64(&local_10);
  puVar1[0xd] = param_7;
  puVar1[0xe] = param_8;
  puVar1[0xf] = param_9;
  *(undefined8 *)(puVar1 + 3) = param_2;
  puVar1[0x10] = param_10;
  *(undefined8 *)(puVar1 + 5) = param_3;
  puVar1[0x11] = param_11;
  *(undefined8 *)(puVar1 + 7) = param_4;
  *(undefined8 *)(puVar1 + 9) = param_5;
  *(undefined8 *)(puVar1 + 0xb) = param_6;
  *(long *)(puVar1 + 1) = local_8 + local_10 * 1000000000;
  kbase_tlstream_msgbuf_release(param_1,local_18);
  return;
}

