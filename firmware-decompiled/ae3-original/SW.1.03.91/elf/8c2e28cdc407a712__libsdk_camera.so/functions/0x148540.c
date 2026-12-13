// 功能：功能未能确认；可见对 gettimeofday、flushCache 的调用。
// rea decompile_all
// name: DiHandle::DiProcessLoop
// address: 0x148540
// body: available
// range: 0x148540-0x1489f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: V4L2BUF_t.conflict2 * DiProcessLoop(DiHandle.conflict1 * this,
   V4L2BUF_t.conflict2 * camV4l2buf, int enableTimeLog, int buf_cnt) */

V4L2BUF_t_conflict2 * __thiscall
DiHandle::DiProcessLoop
          (DiHandle *this,V4L2BUF_t_conflict2 *camV4l2buf,int enableTimeLog,int buf_cnt)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  V4L2BUF_t_conflict2 *pVVar5;
  long lVar6;
  int buf_cnt_local;
  int enableTimeLog_local;
  V4L2BUF_t_conflict2 *camV4l2buf_local;
  DiHandle_conflict1 *this_local;
  timeval lRunTimeEnd;
  paramStruct_t_conflict2 param_in;
  longlong time3;
  longlong time2;
  V4L2BUF_t_conflict2 *buf;
  longlong time1;
  
  time1 = 0;
  if ((buf_cnt & 0x7fffffffU) == 8) {
    if (enableTimeLog != 0) {
      gettimeofday((timeval *)&lRunTimeEnd,(__timezone_ptr_t)0x0);
      time1 = lRunTimeEnd.tv_sec * 1000000 + lRunTimeEnd.tv_usec;
    }
    memset(&param_in,0,0x60);
    param_in.ion_buffer.fd_data.aw_fd = *(int *)((long)camV4l2buf->overlay_info + 0x34);
    flushCache(1,&param_in,0);
    if (this->mDiReadId < 0) {
      DiProcess::diProcess3ByAddr
                (this->mDiProcess,(uchar *)camV4l2buf->addrPhyY,
                 (uchar *)this->mdiBuffer[camV4l2buf->index + buf_cnt].addrPhyY,camV4l2buf->format,
                 camV4l2buf->width,camV4l2buf->height);
      iVar1 = camV4l2buf->index;
      memset(&param_in,0,0x60);
      param_in.ion_buffer.fd_data.aw_fd =
           *(int *)((long)this->mdiBuffer[iVar1 + 8].overlay_info + 0x34);
      flushCache(1,&param_in,0);
      DiProcess::diProcess3ByAddr
                (this->mDiProcess,(uchar *)camV4l2buf->addrPhyY,
                 (uchar *)this->mdiBuffer[camV4l2buf->index].addrPhyY,camV4l2buf->format,
                 camV4l2buf->width,camV4l2buf->height);
      this->mDiReadId = camV4l2buf->index;
    }
    else {
      DiProcess::diProcess3ByAddr
                (this->mDiProcess,(uchar *)camV4l2buf->addrPhyY,
                 (uchar *)this->mdiBuffer[camV4l2buf->index].addrPhyY,camV4l2buf->format,
                 camV4l2buf->width,camV4l2buf->height);
    }
    this->mdiBuffer[camV4l2buf->index].width = camV4l2buf->width;
    this->mdiBuffer[camV4l2buf->index].height = camV4l2buf->height;
    this->mdiBuffer[camV4l2buf->index].index = camV4l2buf->index;
    this->mdiBuffer[camV4l2buf->index].timeStamp = camV4l2buf->timeStamp;
    iVar1 = camV4l2buf->index;
    iVar2 = (camV4l2buf->crop_rect).top;
    iVar3 = (camV4l2buf->crop_rect).width;
    iVar4 = (camV4l2buf->crop_rect).height;
    this->mdiBuffer[iVar1].crop_rect.left = (camV4l2buf->crop_rect).left;
    this->mdiBuffer[iVar1].crop_rect.top = iVar2;
    this->mdiBuffer[iVar1].crop_rect.width = iVar3;
    this->mdiBuffer[iVar1].crop_rect.height = iVar4;
    this->mdiBuffer[camV4l2buf->index].format = camV4l2buf->format;
    memset(&param_in,0,0x60);
    param_in.ion_buffer.fd_data.aw_fd = this->mdiBuffer[camV4l2buf->index].dmafd;
    flushCache(1,&param_in,0);
    if (enableTimeLog != 0) {
      gettimeofday((timeval *)&lRunTimeEnd,(__timezone_ptr_t)0x0);
      lVar6 = (lRunTimeEnd.tv_sec * 1000000 + lRunTimeEnd.tv_usec) - time1;
      sdk_log_tag_print(5,&DAT_00157658,"(D) : ","Dihandle use %lldus(%lldms)\n",lVar6,lVar6 / 1000)
      ;
    }
    pVVar5 = (V4L2BUF_t_conflict2 *)(this->mdiBuffer + camV4l2buf->index);
  }
  else {
    sdk_log_tag_print(1,&DAT_00157658,"(E) : ","DiProcessLoop failed, buf_cnt(%d) is invalid",
                      buf_cnt);
    pVVar5 = (V4L2BUF_t_conflict2 *)0x0;
  }
  return pVVar5;
}

