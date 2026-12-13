// 功能：功能未能确认；可见对 oops、pcm_is_ready 的调用。
// rea decompile_all
// name: pcm_mmap_get_hw_ptr
// address: 0x403f1c
// body: available
// range: 0x403f1c-0x4040e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pcm_mmap_get_hw_ptr(pcm *pcm,uint *hw_ptr,timespec *tstamp)

{
  __syscall_slong_t _Var1;
  int iVar2;
  int *piVar3;
  timespec *tstamp_local;
  uint *hw_ptr_local;
  pcm *pcm_local;
  int rc;
  
                    /* Unresolved local var: int frames@[???] */
  if (((pcm == (pcm *)0x0) || (hw_ptr == (uint *)0x0)) || (tstamp == (timespec *)0x0)) {
    iVar2 = oops(pcm,0x16,"pcm %p, hw_ptr %p, tstamp %p",pcm,hw_ptr,tstamp);
  }
  else {
    iVar2 = pcm_is_ready(pcm);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      iVar2 = oops(pcm,*piVar3,"pcm_is_ready failed");
    }
    else {
      iVar2 = pcm_sync_ptr(pcm,1);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        iVar2 = oops(pcm,*piVar3,"pcm_sync_ptr failed");
      }
      else if (pcm->mmap_status == (snd_pcm_mmap_status *)0x0) {
        iVar2 = oops(pcm,0x16,"pcm %p, mmap_status is NULL",pcm);
      }
      else if ((pcm->mmap_status->state == 3) || (pcm->mmap_status->state == 5)) {
        _Var1 = (pcm->mmap_status->tstamp).tv_nsec;
        tstamp->tv_sec = (pcm->mmap_status->tstamp).tv_sec;
        tstamp->tv_nsec = _Var1;
        if ((tstamp->tv_sec == 0) && (tstamp->tv_nsec == 0)) {
          piVar3 = __errno_location();
          iVar2 = oops(pcm,*piVar3,"invalid time stamp");
        }
        else {
          *hw_ptr = (uint)pcm->mmap_status->hw_ptr;
          iVar2 = 0;
        }
      }
      else {
        iVar2 = oops(pcm,0x26,"invalid stream state %d",(ulong)(uint)pcm->mmap_status->state);
      }
    }
  }
  return iVar2;
}

