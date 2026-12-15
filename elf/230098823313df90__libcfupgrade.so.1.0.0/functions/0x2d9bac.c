// 功能：功能未能确认；可见对 _M_allocate_map、_M_deallocate_map 的调用。
// rea decompile_all
// name: std::deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>::_M_reallocate_map
// address: 0x2d9bac
// body: available
// range: 0x2d9bac-0x2d9de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<mmi::upgrade::DownloadProgressAggregator::Sample,
   std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample> >::_M_reallocate_map(unsigned
   long, bool) */

void __thiscall
std::
deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
::_M_reallocate_map(deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
                    *this,ulong param_1,bool param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong local_40;
  deque<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
  *local_38;
  long local_28;
  ulong local_20;
  long local_18;
  long local_10;
  Sample **local_8;
  
  local_10 = (*(long *)(this + 0x48) - *(long *)(this + 0x28) >> 3) + 1;
  local_18 = local_10 + param_1;
  local_40 = param_1;
  local_38 = this;
  if ((ulong)(local_18 * 2) < *(ulong *)(this + 8)) {
    if (param_2) {
      lVar1 = param_1 << 3;
    }
    else {
      lVar1 = 0;
    }
    local_8 = (Sample **)
              (*(long *)this + lVar1 + ((ulong)(*(long *)(this + 8) - local_18) >> 1) * 8);
    if (local_8 < *(Sample ***)(this + 0x28)) {
      copy<mmi::upgrade::DownloadProgressAggregator::Sample**,mmi::upgrade::DownloadProgressAggregator::Sample**>
                (*(Sample ***)(this + 0x28),(Sample **)(*(long *)(this + 0x48) + 8),local_8);
    }
    else {
      copy_backward<mmi::upgrade::DownloadProgressAggregator::Sample**,mmi::upgrade::DownloadProgressAggregator::Sample**>
                (*(Sample ***)(this + 0x28),(Sample **)(*(long *)(this + 0x48) + 8),
                 local_8 + local_10);
    }
  }
  else {
    lVar1 = *(long *)(this + 8);
    puVar2 = max<unsigned_long>((ulong *)(this + 8),&local_40);
    local_20 = lVar1 + *puVar2 + 2;
    local_28 = _Deque_base<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
               ::_M_allocate_map((_Deque_base<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
                                  *)local_38,local_20);
    if (param_2) {
      lVar1 = local_40 << 3;
    }
    else {
      lVar1 = 0;
    }
    local_8 = (Sample **)(local_28 + lVar1 + (local_20 - local_18 >> 1) * 8);
    copy<mmi::upgrade::DownloadProgressAggregator::Sample**,mmi::upgrade::DownloadProgressAggregator::Sample**>
              (*(Sample ***)(local_38 + 0x28),(Sample **)(*(long *)(local_38 + 0x48) + 8),local_8);
    _Deque_base<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
    ::_M_deallocate_map((_Deque_base<mmi::upgrade::DownloadProgressAggregator::Sample,std::allocator<mmi::upgrade::DownloadProgressAggregator::Sample>>
                         *)local_38,*(Sample ***)local_38,*(ulong *)(local_38 + 8));
    *(long *)local_38 = local_28;
    *(ulong *)(local_38 + 8) = local_20;
  }
  _Deque_iterator<mmi::upgrade::DownloadProgressAggregator::Sample,mmi::upgrade::DownloadProgressAggregator::Sample&,mmi::upgrade::DownloadProgressAggregator::Sample*>
  ::_M_set_node((_Deque_iterator<mmi::upgrade::DownloadProgressAggregator::Sample,mmi::upgrade::DownloadProgressAggregator::Sample&,mmi::upgrade::DownloadProgressAggregator::Sample*>
                 *)(local_38 + 0x10),local_8);
  _Deque_iterator<mmi::upgrade::DownloadProgressAggregator::Sample,mmi::upgrade::DownloadProgressAggregator::Sample&,mmi::upgrade::DownloadProgressAggregator::Sample*>
  ::_M_set_node((_Deque_iterator<mmi::upgrade::DownloadProgressAggregator::Sample,mmi::upgrade::DownloadProgressAggregator::Sample&,mmi::upgrade::DownloadProgressAggregator::Sample*>
                 *)(local_38 + 0x30),local_8 + local_10 + -1);
  return;
}

