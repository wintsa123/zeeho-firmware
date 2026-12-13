// 功能：功能未能确认；可见对 _M_allocate、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>>
// address: 0x1fda18
// body: available
// range: 0x1fda18-0x1fda67 inclusive
// range: 0x1fda90-0x1fda9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001fda5c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* cfcp_adv_channel_t* std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t const*,
   std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t> > > >(unsigned long,
   __gnu_cxx::__normal_iterator<cfcp_adv_channel_t const*, std::vector<cfcp_adv_channel_t,
   std::allocator<cfcp_adv_channel_t> > >, __gnu_cxx::__normal_iterator<cfcp_adv_channel_t const*,
   std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t> > >) */

cfcp_adv_channel_t * __thiscall
std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>>
          (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *this,ulong param_1,
          undefined8 param_3,undefined8 param_4)

{
  cfcp_adv_channel_t *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (cfcp_adv_channel_t *)
           _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_allocate
                     ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)this,
                      param_1);
  uVar2 = _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_get_Tp_allocator
                    ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)this);
                    /* try { // try from 001fda5c to 001fda5f has its CatchHandler @ 001fda68 */
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>,cfcp_adv_channel_t*,cfcp_adv_channel_t>
            (uVar2,param_4,pcVar1,uVar2);
  return pcVar1;
}

