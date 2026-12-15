// 功能：功能未能确认；可见对 _M_allocate、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<mmi::upgrade::SubFileInfo_const*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>>
// address: 0x29d124
// body: available
// range: 0x29d124-0x29d173 inclusive
// range: 0x29d19c-0x29d1a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0029d168 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::upgrade::SubFileInfo* std::vector<mmi::upgrade::SubFileInfo,
   std::allocator<mmi::upgrade::SubFileInfo>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<mmi::upgrade::SubFileInfo const*,
   std::vector<mmi::upgrade::SubFileInfo, std::allocator<mmi::upgrade::SubFileInfo> > > >(unsigned
   long, __gnu_cxx::__normal_iterator<mmi::upgrade::SubFileInfo const*,
   std::vector<mmi::upgrade::SubFileInfo, std::allocator<mmi::upgrade::SubFileInfo> > >,
   __gnu_cxx::__normal_iterator<mmi::upgrade::SubFileInfo const*,
   std::vector<mmi::upgrade::SubFileInfo, std::allocator<mmi::upgrade::SubFileInfo> > >) */

SubFileInfo * __thiscall
std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<mmi::upgrade::SubFileInfo_const*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>>
          (vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>> *this,
          ulong param_1,undefined8 param_3,undefined8 param_4)

{
  SubFileInfo *pSVar1;
  undefined8 uVar2;
  
  pSVar1 = (SubFileInfo *)
           _Vector_base<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::
           _M_allocate((_Vector_base<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                        *)this,param_1);
  uVar2 = _Vector_base<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>::
          _M_get_Tp_allocator((_Vector_base<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>
                               *)this);
                    /* try { // try from 0029d168 to 0029d16b has its CatchHandler @ 0029d174 */
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<mmi::upgrade::SubFileInfo_const*,std::vector<mmi::upgrade::SubFileInfo,std::allocator<mmi::upgrade::SubFileInfo>>>,mmi::upgrade::SubFileInfo*,mmi::upgrade::SubFileInfo>
            (uVar2,param_4,pSVar1,uVar2);
  return pSVar1;
}

