// 功能：功能未能确认；可见对 __deque_buf_size、_M_allocate_map 的调用。
// rea decompile_all
// name: std::_Deque_base<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>::_M_initialize_map
// address: 0x10b4f0
// body: available
// range: 0x10b4f0-0x10b62b inclusive
// range: 0x10b670-0x10b67b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Deque_base<awstreamplayer::AWStreamPlayerImpl::videoData_,
   std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_> >::_M_initialize_map(unsigned
   long) */

void __thiscall
std::
_Deque_base<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>
::_M_initialize_map(_Deque_base<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>
                    *this,ulong param_1)

{
  ulong uVar1;
  ulong *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong local_28;
  ulong local_20;
  videoData_ **local_18;
  videoData_ **local_10;
  long local_8;
  
  uVar1 = __deque_buf_size(0x10);
  local_20 = 0;
  if (uVar1 != 0) {
    local_20 = param_1 / uVar1;
  }
  local_8 = local_20 + 1;
  local_28 = 8;
  local_20 = local_20 + 3;
  puVar2 = max<unsigned_long>(&local_28,&local_20);
  *(ulong *)(this + 8) = *puVar2;
  uVar3 = _M_allocate_map(this,*(ulong *)(this + 8));
  *(undefined8 *)this = uVar3;
  local_10 = (videoData_ **)(*(long *)this + ((ulong)(*(long *)(this + 8) - local_8) >> 1) * 8);
  local_18 = local_10 + local_8;
                    /* try { // try from 0010b5b4 to 0010b5b7 has its CatchHandler @ 0010b62c */
  _M_create_nodes(this,local_10,local_18);
  _Deque_iterator<awstreamplayer::AWStreamPlayerImpl::videoData_,awstreamplayer::AWStreamPlayerImpl::videoData_&,awstreamplayer::AWStreamPlayerImpl::videoData_*>
  ::_M_set_node((_Deque_iterator<awstreamplayer::AWStreamPlayerImpl::videoData_,awstreamplayer::AWStreamPlayerImpl::videoData_&,awstreamplayer::AWStreamPlayerImpl::videoData_*>
                 *)(this + 0x10),local_10);
  _Deque_iterator<awstreamplayer::AWStreamPlayerImpl::videoData_,awstreamplayer::AWStreamPlayerImpl::videoData_&,awstreamplayer::AWStreamPlayerImpl::videoData_*>
  ::_M_set_node((_Deque_iterator<awstreamplayer::AWStreamPlayerImpl::videoData_,awstreamplayer::AWStreamPlayerImpl::videoData_&,awstreamplayer::AWStreamPlayerImpl::videoData_*>
                 *)(this + 0x30),local_18 + -1);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x18);
  lVar5 = *(long *)(this + 0x38);
  uVar4 = __deque_buf_size(0x10);
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = param_1 / uVar4;
  }
  *(ulong *)(this + 0x30) = lVar5 + (param_1 - uVar1 * uVar4) * 0x10;
  return;
}

