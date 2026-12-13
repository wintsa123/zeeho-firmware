// 功能：PreviewWindow：处理 NextFrameAvailable 事件。
// rea decompile_all
// name: android::PreviewWindow::onNextFrameAvailable
// address: 0x132798
// body: available
// range: 0x132798-0x133103 inclusive
// range: 0x133118-0x133123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00132bac) */
/* WARNING: Removing unreachable block (ram,0x00132aac) */
/* WARNING: Removing unreachable block (ram,0x00132a44) */
/* WARNING: Removing unreachable block (ram,0x00132a50) */
/* WARNING: Removing unreachable block (ram,0x00132a58) */
/* WARNING: Removing unreachable block (ram,0x00132a60) */
/* WARNING: Removing unreachable block (ram,0x00132a68) */
/* WARNING: Removing unreachable block (ram,0x00132a98) */
/* WARNING: Removing unreachable block (ram,0x00132a70) */
/* WARNING: Removing unreachable block (ram,0x00132b2c) */
/* WARNING: Removing unreachable block (ram,0x00132dac) */
/* WARNING: Removing unreachable block (ram,0x00132a84) */
/* WARNING: Removing unreachable block (ram,0x00132a8c) */
/* WARNING: Removing unreachable block (ram,0x00132a94) */
/* WARNING: Removing unreachable block (ram,0x00132d2c) */
/* WARNING: Removing unreachable block (ram,0x00132a74) */
/* WARNING: Removing unreachable block (ram,0x00132a7c) */
/* WARNING: Removing unreachable block (ram,0x00132c2c) */
/* WARNING: Removing unreachable block (ram,0x00132cac) */
/* WARNING: Removing unreachable block (ram,0x00132e2c) */
/* WARNING: Removing unreachable block (ram,0x00133030) */
/* DWARF original prototype: bool onNextFrameAvailable(PreviewWindow * this, void * frame, int32_t
   flipEnable, bool isOview) */

bool __thiscall
android::PreviewWindow::onNextFrameAvailable
          (PreviewWindow *this,void *frame,int32_t flipEnable,bool isOview)

{
  bool bVar1;
  int iVar2;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int __in_chrg;
  int extraout_w1_02;
  PreviewWindow *extraout_x1;
  DiHandle *this_00;
  bool isOview_local;
  int32_t flipEnable_local;
  void *frame_local;
  PreviewWindow *this_local;
  int32_t dmafd;
  view_info crop;
  src_info src;
  Autolock locker;
  int32_t dma_fd;
  int32_t addrc;
  int32_t addry;
  int32_t disp_format;
  int32_t dmode;
  int32_t ret;
  V4L2BUF_t_conflict *pDiBuff;
  int32_t cur_idx;
  int32_t hh;
  int32_t ww;
  V4L2BUF_t_conflict *pv4l2_buf;
  
  Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
  if (this->isPreviewDispEn == true) {
    iVar2 = this->previewSkipCounter;
    this->previewSkipCounter = iVar2 + -1;
    if (iVar2 < 1) {
      bVar1 = isPreviewEnabled(this);
      if (bVar1) {
        pv4l2_buf = frame;
        if ((*(uint *)((long)frame + 0x20) < 0x2d1) && (this->mDi != (DiHandle_conflict *)0x0)) {
          iVar2 = DiHandle::DiHandleInit
                            ((DiHandle *)this->mDi,*(int *)((long)frame + 0x20),
                             *(int *)((long)frame + 0x24));
          if (iVar2 < 0) {
            this_00 = (DiHandle *)this->mDi;
            if (this_00 != (DiHandle *)0x0) {
              DiHandle::~DiHandle(this_00,__in_chrg);
              operator_delete(this_00,0x920);
            }
            this->mDi = (DiHandle_conflict *)0x0;
          }
          pv4l2_buf = (V4L2BUF_t_conflict *)DiHandle::DiProcessLoop((DiHandle *)this->mDi,frame,0,8)
          ;
          if (pv4l2_buf == (V4L2BUF_t_conflict *)0x0) {
            sdk_log_tag_print(5,"PreviewWindow","(D) : ",
                              "Dihandle failed,use this origin data cam [%d]w[%d] h[%d]\n",
                              *(undefined4 *)((long)frame + 0x7c),
                              *(undefined4 *)((long)frame + 0x20),
                              *(undefined4 *)((long)frame + 0x24));
            pv4l2_buf = frame;
          }
          else {
            sdk_log_tag_print(5,"PreviewWindow","(D) : ","Dihandle success\n");
          }
        }
        crop.x = (pv4l2_buf->crop_rect).left;
        crop.y = (pv4l2_buf->crop_rect).top;
        crop.w = (pv4l2_buf->crop_rect).width;
        crop.h = (pv4l2_buf->crop_rect).height;
        if (pv4l2_buf->width % 0x2d0 == 0) {
          this->mDispCnt = this->mDispCnt + 1;
          if (3 < this->mDispCnt) {
            this->mDispCnt = 0;
          }
          if (this->mDispBuff[this->mDispCnt].addrVirY != 0) {
            memcpy((void *)this->mDispBuff[this->mDispCnt].addrVirY,(void *)pv4l2_buf->addrVirY,
                   (ulong)(pv4l2_buf->width * pv4l2_buf->height * 3 >> 1));
            (this->mPreviewMemops).ion_buffer.fd_data.aw_fd = this->mDispBuff[this->mDispCnt].dmafd;
            flushCache(1,this,0);
            info_aframe(&this->mDispBuff[this->mDispCnt].dmafd);
            this = extraout_x1;
          }
          iVar2 = (int)this;
          bVar1 = true;
        }
        else {
          if (pv4l2_buf->dmafd == 0) {
            dmafd = *(int32_t *)((long)pv4l2_buf->overlay_info + 0x34);
            (this->mPreviewMemops).ion_buffer.fd_data.aw_fd = dmafd;
            flushCache(1,this,0);
          }
          else {
            dmafd = pv4l2_buf->dmafd;
          }
          info_aframe(&dmafd);
          bVar1 = true;
          iVar2 = extraout_w1_02;
        }
      }
      else {
        bVar1 = true;
        iVar2 = extraout_w1_01;
      }
    }
    else {
                    /* try { // try from 00132848 to 001330ef has its CatchHandler @ 00133104 */
      sdk_log_tag_print(5,"PreviewWindow","(D) : ","preview start count down:%d\n",
                        this->previewSkipCounter);
      bVar1 = false;
      iVar2 = extraout_w1_00;
    }
  }
  else {
    bVar1 = true;
    iVar2 = extraout_w1;
  }
  Mutex::Autolock::~Autolock(&locker,iVar2);
  return bVar1;
}

