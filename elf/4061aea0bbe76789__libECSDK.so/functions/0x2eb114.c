// 功能：功能未能确认；可见对 _M_initialize_map 的调用。
// rea decompile_all
// name: FUN_002eb114
// address: 0x2eb114
// body: available
// range: 0x2eb114-0x2eb117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eb114(_Deque_base<Json::Value*,std::allocator<Json::Value*>> *param_1,
                 undefined8 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  std::_Deque_base<Json::Value*,std::allocator<Json::Value*>>::_M_initialize_map(param_1,0);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x58) = 8;
  pvVar3 = operator_new(0x40);
  *(void **)(param_1 + 0x50) = pvVar3;
  uVar5 = *(long *)(param_1 + 0x58) - 1U >> 1;
  pvVar1 = (void *)((long)pvVar3 + uVar5 * 8);
  pvVar4 = operator_new(0x200);
  *(void **)(param_1 + 0x78) = pvVar1;
  *(void **)(param_1 + 0x68) = pvVar4;
  *(long *)(param_1 + 0x70) = (long)pvVar4 + 0x200;
  *(void **)(param_1 + 0x88) = pvVar4;
  *(long *)(param_1 + 0x90) = (long)pvVar4 + 0x200;
  *(void **)(param_1 + 0x98) = pvVar1;
  *(void **)(param_1 + 0x60) = pvVar4;
  *(void **)(param_1 + 0x80) = pvVar4;
  param_1[0xb0] = (_Deque_base<Json::Value*,std::allocator<Json::Value*>>)0x0;
  param_1[0xf8] = (_Deque_base<Json::Value*,std::allocator<Json::Value*>>)0x0;
  *(void **)((long)pvVar3 + uVar5 * 8) = pvVar4;
  *(undefined8 *)(param_1 + 0x108) = *param_2;
  *(_Deque_base<Json::Value*,std::allocator<Json::Value*>> **)(param_1 + 0xa0) = param_1 + 0xb0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  uVar2 = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(_Deque_base<Json::Value*,std::allocator<Json::Value*>> **)(param_1 + 0xe8) = param_1 + 0xf8;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x110) = uVar2;
  param_1[0x114] = (_Deque_base<Json::Value*,std::allocator<Json::Value*>>)0x0;
  return;
}

