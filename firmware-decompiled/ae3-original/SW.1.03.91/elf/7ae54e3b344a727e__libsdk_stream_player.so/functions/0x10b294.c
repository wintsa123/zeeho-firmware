// 功能：功能未能确认；可见对 _M_reserve_map_at_back、_M_allocate_node 的调用。
// rea decompile_all
// name: std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>::_M_push_back_aux<awstreamplayer::AWStreamPlayerImpl::videoData_const&>
// address: 0x10b294
// body: available
// range: 0x10b294-0x10b333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,
   std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>
   >::_M_push_back_aux<awstreamplayer::AWStreamPlayerImpl::videoData_
   const&>(awstreamplayer::AWStreamPlayerImpl::videoData_ const&) */

void __thiscall
std::
deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>
::_M_push_back_aux<awstreamplayer::AWStreamPlayerImpl::videoData_const&>
          (deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>
           *this,videoData_ *param_1)

{
  long lVar1;
  undefined8 uVar2;
  videoData_ *pvVar3;
  videoData_ *pvVar4;
  
  _M_reserve_map_at_back(this,1);
  lVar1 = *(long *)(this + 0x48);
  uVar2 = _Deque_base<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>
          ::_M_allocate_node((_Deque_base<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>
                              *)this);
  *(undefined8 *)(lVar1 + 8) = uVar2;
  pvVar4 = *(videoData_ **)(this + 0x30);
  pvVar3 = forward<awstreamplayer::AWStreamPlayerImpl::videoData_const&>((type *)param_1);
  allocator_traits<std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>::
  construct<awstreamplayer::AWStreamPlayerImpl::videoData_,awstreamplayer::AWStreamPlayerImpl::videoData_const&>
            ((allocator *)this,pvVar4,pvVar3);
  _Deque_iterator<awstreamplayer::AWStreamPlayerImpl::videoData_,awstreamplayer::AWStreamPlayerImpl::videoData_&,awstreamplayer::AWStreamPlayerImpl::videoData_*>
  ::_M_set_node((_Deque_iterator<awstreamplayer::AWStreamPlayerImpl::videoData_,awstreamplayer::AWStreamPlayerImpl::videoData_&,awstreamplayer::AWStreamPlayerImpl::videoData_*>
                 *)(this + 0x30),(videoData_ **)(*(long *)(this + 0x48) + 8));
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x38);
  return;
}

