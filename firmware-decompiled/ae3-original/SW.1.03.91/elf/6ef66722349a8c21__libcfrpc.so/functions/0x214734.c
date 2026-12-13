// 功能：功能未能确认；可见对 _M_allocate、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>>
// address: 0x214734
// body: available
// range: 0x214734-0x214783 inclusive
// range: 0x2147ac-0x2147b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00214778 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*
   std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> >
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>
   const*, std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> > > > >(unsigned long,
   __gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> const*,
   std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> > > >,
   __gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> const*,
   std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> > > >) */

weak_ptr * __thiscall
std::
vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>>
          (vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
           *this,ulong param_1,undefined8 param_3,undefined8 param_4)

{
  weak_ptr *pwVar1;
  undefined8 uVar2;
  
  pwVar1 = (weak_ptr *)
           _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
           ::_M_allocate((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                          *)this,param_1);
  uVar2 = _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                      *)this);
                    /* try { // try from 00214778 to 0021477b has its CatchHandler @ 00214784 */
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>,std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>
            (uVar2,param_4,pwVar1,uVar2);
  return pwVar1;
}

