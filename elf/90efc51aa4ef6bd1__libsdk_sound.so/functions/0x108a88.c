// 功能：功能未能确认；可见对 pcm_bytes_to_frames、pcm_avail_update 的调用。
// rea decompile_all
// name: pcm_mmap_transfer
// address: 0x108a88
// body: available
// range: 0x108a88-0x108deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pcm_mmap_transfer(pcm *pcm,void *buffer,uint bytes)

{
  uint param4;
  int iVar1;
  int *piVar2;
  uint bytes_local;
  void *buffer_local;
  pcm *pcm_local;
  int avail;
  int time;
  uint count;
  uint offset;
  int frames;
  int err;
  
  err = 0;
  offset = 0;
  if (bytes == 0) {
    err = 0;
  }
  else {
    count = pcm_bytes_to_frames(pcm,bytes);
    do {
      while( true ) {
        if (count == 0) {
          return 0;
        }
        param4 = pcm_avail_update(pcm);
        if ((int)param4 < 0) {
          fwrite("cannot determine available mmap frames",1,0x26,_stderr);
          return err;
        }
        if ((pcm->running == 0) && ((pcm->config).start_threshold <= pcm->buffer_size - param4)) {
          iVar1 = pcm_start(pcm);
          if (iVar1 < 0) {
            fprintf(_stderr,"start error: hw 0x%x app 0x%x avail 0x%x\n",
                    (uint)pcm->mmap_status->hw_ptr,(uint)pcm->mmap_control->appl_ptr,param4);
            piVar2 = __errno_location();
            return -*piVar2;
          }
          pcm->wait_for_avail_min = 0;
        }
        if (pcm->running != 0) break;
LAB_00108d04:
        frames = count;
        if ((int)param4 < (int)count) {
          frames = param4;
        }
        if (frames == 0) {
          return 0;
        }
        iVar1 = pcm_mmap_transfer_areas(pcm,buffer,offset,frames);
        if (iVar1 < 0) {
          fprintf(_stderr,"write error: hw 0x%x app 0x%x avail 0x%x\n",
                  (uint)pcm->mmap_status->hw_ptr,(uint)pcm->mmap_control->appl_ptr,param4);
          return iVar1;
        }
        offset = offset + iVar1;
        count = count - iVar1;
      }
      if ((pcm->wait_for_avail_min == 0) && (param4 < count)) {
        pcm->wait_for_avail_min = 1;
      }
      if ((pcm->wait_for_avail_min == 0) || ((pcm->config).avail_min <= (int)param4))
      goto LAB_00108d04;
      time = -1;
      pcm->wait_for_avail_min = 0;
      if ((pcm->flags & 2) != 0) {
        time = 0;
        if (pcm->noirq_frames_per_msec != 0) {
          time = ((pcm->config).avail_min - param4) / pcm->noirq_frames_per_msec;
        }
      }
      err = pcm_wait(pcm,time);
    } while (-1 < err);
    pcm->prepared = 0;
    pcm->running = 0;
    piVar2 = __errno_location();
    oops(pcm,*piVar2,"wait error: hw 0x%x app 0x%x avail 0x%x\n",
         pcm->mmap_status->hw_ptr & 0xffffffff,pcm->mmap_control->appl_ptr & 0xffffffff,
         (ulong)param4);
    pcm->mmap_control->appl_ptr = 0;
  }
  return err;
}

