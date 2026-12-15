// 功能：功能未能确认；可见对 _M_reserve_map_at_back、_M_allocate_node 的调用。
// rea decompile_all
// name: std::deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>::_M_push_back_aux<mmi::upgrade::DownloadProgressAggregator::Sample>
// address: 0x2d96ac
// body: available
// range: 0x2d96ac-0x2d974b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::deque<mmi::upgrade::DownloadProgressAggregator::Sample,
   std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>
   >::_M_push_back_aux<mmi::upgrade::DownloadProgressAggregator::Sample>(mmi::upgrade::DownloadProgressAggregator::Sample&&)
    */

void __thiscall
std::
deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
::_M_push_back_aux<mmi::upgrade::DownloadProgressAggregator::Sample>
          (deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
           *this,Sample *param_1)

{
  long lVar1;
  undefined8 uVar2;
  Sample *pSVar3;
  Sample *pSVar4;
  
  _M_reserve_map_at_back(this,1);
  lVar1 = *(long *)(this + 0x48);
  uVar2 = _Deque_base<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
          ::_M_allocate_node((_Deque_base<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
                              *)this);
  *(undefined8 *)(lVar1 + 8) = uVar2;
  pSVar4 = *(Sample **)(this + 0x30);
  pSVar3 = forward<mmi::upgrade::DownloadProgressAggregator::Sample>((type *)param_1);
  allocator_traits<std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>::
  construct<mmi::upgrade::DownloadProgressAggregator::Sample,mmi::upgrade::DownloadProgressAggregator::Sample>
            ((allocator *)this,pSVar4,pSVar3);
  _Deque_iterator<mmi::upgrade::DownloadProgressAggregator::Sample,mmi::upgrade::DownloadProgressAggregator::Sample&,mmi::upgrade::DownloadProgressAggregator::Sample*>
  ::_M_set_node((_Deque_iterator<mmi::upgrade::DownloadProgressAggregator::Sample,mmi::upgrade::DownloadProgressAggregator::Sample&,mmi::upgrade::DownloadProgressAggregator::Sample*>
                 *)(this + 0x30),(Sample **)(*(long *)(this + 0x48) + 8));
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x38);
  return;
}

