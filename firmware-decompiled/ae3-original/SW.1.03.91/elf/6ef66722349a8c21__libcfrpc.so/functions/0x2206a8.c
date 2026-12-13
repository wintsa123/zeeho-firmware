// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>::construct<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
// address: 0x2206a8
// body: available
// range: 0x2206a8-0x22071f inclusive
// range: 0x220738-0x220747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<std::pair<unsigned int const,
   std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener> > > >
   >::construct<std::pair<unsigned int const,
   std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener> > > >, std::piecewise_construct_t
   const&, std::tuple<unsigned int const&>, std::tuple<> >(std::pair<unsigned int const,
   std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener> > > >*, std::piecewise_construct_t
   const&, std::tuple<unsigned int const&>&&, std::tuple<>&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>
::
construct<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
          (new_allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>
           *this,pair *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  tuple *ptVar1;
  void *pvVar2;
  undefined1 local_18;
  tuple<unsigned_int_const&> atStack_10 [8];
  undefined1 local_8;
  
  std::forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar1 = std::forward<std::tuple<unsigned_int_const&>>((type *)param_3);
  std::tuple<unsigned_int_const&>::tuple(atStack_10,ptVar1);
  std::forward<std::tuple<>>((type *)param_4);
  pvVar2 = operator_new(0x20,param_1);
                    /* try { // try from 00220718 to 0022071b has its CatchHandler @ 00220720 */
  std::
  pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>
  ::pair<unsigned_int_const&>(pvVar2,local_18,atStack_10,local_8);
  return;
}

