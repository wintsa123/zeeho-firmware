// 功能：功能未能确认；可见对 ioctl、VeProcInfoReset 的调用。
// rea decompile_all
// name: VeSetProcInfo
// address: 0x105c48
// body: available
// range: 0x105c48-0x105dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t VeSetProcInfo(void *p,char *proc_info_buf,uint32_t buf_len,uchar cChannelNum)

{
  int iVar1;
  uchar cChannelNum_local;
  uint32_t buf_len_local;
  char *proc_info_buf_local;
  void *p_local;
  ve_proc_info_t ve_proc;
  int32_t ret;
  
  ve_proc.channel_id = cChannelNum;
  ve_proc.proc_info_len = buf_len;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ve:proc_info_buf:%p, len:%d, num:%d\n\n",_close,"veAw","VeSetProcInfo",
           0x7be,proc_info_buf,buf_len,(uint)cChannelNum);
  }
  iVar1 = ioctl(gVeEnvironmentInfo.nVeDriverFd,0x504,&ve_proc);
  if ((iVar1 < 0) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: set ve proc info error.\n\n",_close,"veAw","VeSetProcInfo",0x7c2);
  }
  iVar1 = ioctl(gVeEnvironmentInfo.nVeDriverFd,0x506,proc_info_buf);
  if ((iVar1 < 0) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: copy ve proc info error.\n\n",_close,"veAw","VeSetProcInfo",0x7c8);
  }
  VeProcInfoReset(p);
  VeProcInfoUpdate(p,proc_info_buf,buf_len,1);
  return iVar1;
}

