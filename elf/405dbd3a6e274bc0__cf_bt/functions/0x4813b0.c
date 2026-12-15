// 功能：功能未能确认；可见对 allocate、allocator 的调用。
// rea decompile_all
// name: FUN_004813b0
// address: 0x4813b0
// body: available
// range: 0x4813b0-0x481427 inclusive
// range: 0x48143c-0x481447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Hash_node_base ** FUN_004813b0(undefined8 param_1,ulong param_2)

{
  _Hash_node_base **pp_Var1;
  undefined8 uVar2;
  allocator aaStack_18 [8];
  _Hash_node_base **local_10;
  _Hash_node_base **local_8;
  
  uVar2 = FUN_0047fb80(param_1);
  FUN_00480618(aaStack_18,uVar2);
                    /* try { // try from 004813e0 to 004813e3 has its CatchHandler @ 00481428 */
  local_8 = (_Hash_node_base **)
            std::allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::allocate
                      (aaStack_18,param_2);
  local_10 = std::__addressof<std::__detail::_Hash_node_base*>(local_8);
  memset(local_10,0,param_2 << 3);
  pp_Var1 = local_10;
  std::allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)aaStack_18);
  return pp_Var1;
}

