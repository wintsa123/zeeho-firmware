// 功能：功能未能确认；可见对 memcpy、push 的调用。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::pushVideoQueData
// address: 0x108120
// body: available
// range: 0x108120-0x1082df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::pushVideoQueData(unsigned char*, unsigned int) */

uint __thiscall
awstreamplayer::AWStreamPlayerImpl::pushVideoQueData
          (AWStreamPlayerImpl *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  timeval local_20;
  void *local_10;
  uint local_8;
  
  if (4 < (int)DAT_0011f580) {
    printf("[D]pushVideoQueData:%#X,len:%d\n",(uint)param_1,param_2);
  }
  local_8 = param_2;
  local_10 = malloc((ulong)param_2);
  memset(local_10,0,(ulong)param_2);
  memcpy(local_10,param_1,(ulong)param_2);
  if (4 < (int)DAT_0011f580) {
    printf("[D]videoData malloc newVideo.data:%#X,len:%d\n",(uint)local_10,local_8);
  }
  std::
  queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
  ::push((queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
          *)(this + 0x340),(videoData_ *)&local_10);
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if (4 < (int)DAT_0011f580) {
    printf("[D][FREAM_TEST]QU0:%5d,[%10ld-%10ld],%p %8d\n",param_2,local_20.tv_sec,local_20.tv_usec,
           param_1,param_2);
  }
  sem_post((sem_t *)(this + 0x318));
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if (4 < (int)DAT_0011f580) {
    printf("[D][FREAM_TEST]QU1:%5d,[%10ld-%10ld],%p %8d\n",param_2,local_20.tv_sec,local_20.tv_usec,
           param_1,param_2);
  }
  uVar2 = std::
          queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
          ::size((queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
                  *)(this + 0x340));
  uVar1 = (uint)(0x1e < uVar2);
  if ((0x1e < uVar2) && (uVar1 = DAT_0011f580, 2 < (int)DAT_0011f580)) {
    uVar3 = std::
            queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
            ::size((queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
                    *)(this + 0x340));
    uVar1 = printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d video data queue is too large:%d,plz check!!\n"
                   ,"AWStreamPlayer.cpp","pushVideoQueData",0x24b,uVar3);
  }
  return uVar1;
}

