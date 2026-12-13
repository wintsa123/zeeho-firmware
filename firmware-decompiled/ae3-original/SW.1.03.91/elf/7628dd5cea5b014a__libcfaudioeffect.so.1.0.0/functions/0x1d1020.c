// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector
// address: 0x1d1020
// body: available
// range: 0x1d1020-0x1d106f inclusive
// range: 0x1d1084-0x1d108f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t>
   >::vector(std::initializer_list<cfcp_adv_channel_t>, std::allocator<cfcp_adv_channel_t> const&)
    */

void std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector
               (_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *param_1,
               undefined8 param_2,undefined8 param_3,allocator *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 unaff_w20;
  undefined8 local_28;
  undefined8 uStack_20;
  _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *local_18;
  
  local_28 = param_2;
  uStack_20 = param_3;
  local_18 = param_1;
  _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_Vector_base(param_1,param_4)
  ;
  uVar1 = initializer_list<cfcp_adv_channel_t>::begin
                    ((initializer_list<cfcp_adv_channel_t> *)&local_28);
  uVar2 = initializer_list<cfcp_adv_channel_t>::end
                    ((initializer_list<cfcp_adv_channel_t> *)&local_28);
                    /* try { // try from 001d1068 to 001d106b has its CatchHandler @ 001d1070 */
  _M_range_initialize<cfcp_adv_channel_t_const*>(local_18,uVar1,uVar2,unaff_w20);
  return;
}

