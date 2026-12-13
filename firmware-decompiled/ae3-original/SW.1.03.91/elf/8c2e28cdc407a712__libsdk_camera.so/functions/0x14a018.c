// 功能：CallbackNotifier：处理 NextFrameHW 事件。
// rea decompile_all
// name: android::CallbackNotifier::onNextFrameHW
// address: 0x14a018
// body: available
// range: 0x14a018-0x14a1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void onNextFrameHW(CallbackNotifier * this, void * frame, int32_t
   channel) */

void __thiscall
android::CallbackNotifier::onNextFrameHW(CallbackNotifier *this,void *frame,int32_t channel)

{
  bool bVar1;
  int32_t iVar2;
  int32_t channel_local;
  void *frame_local;
  CallbackNotifier *this_local;
  VencInputBuffer_conflict sInputBuffer;
  V4L2BUF_t_conflict3 *pbuf;
  
  memset(&sInputBuffer,0,0x170);
  sInputBuffer.pAddrVirY = *(uchar **)((long)frame + 0x10);
  sInputBuffer.pAddrVirC = *(uchar **)((long)frame + 0x18);
  sInputBuffer.pAddrPhyY = *(uchar **)frame;
  sInputBuffer.pAddrPhyC = *(uchar **)((long)frame + 8);
  sInputBuffer.nID = (ulong)*(int *)((long)frame + 0x28);
  sInputBuffer.nPts = *(longlong *)((long)frame + 0x30);
  if (*(int *)((long)frame + 0x84) != 0) {
    sInputBuffer.nFlag = *(uint32_t *)((long)frame + 0x84);
  }
  if ((*(int *)((long)frame + 0x20) == *(int *)((long)frame + 0x40)) ||
     (*(int *)((long)frame + 0x24) == *(int *)((long)frame + 0x44))) {
    sInputBuffer.bEnableCorp = 0;
  }
  else {
    sInputBuffer.sCropInfo.nLeft = *(int32_t *)((long)frame + 0x38);
    sInputBuffer.sCropInfo.nTop = *(int32_t *)((long)frame + 0x3c);
    sInputBuffer.sCropInfo.nWidth = *(int32_t *)((long)frame + 0x40);
    sInputBuffer.sCropInfo.nHeight = *(int32_t *)((long)frame + 0x44);
  }
  iVar2 = isMessageEnabled(this,0x20);
  if ((iVar2 == 0) || (bVar1 = isVideoRecordingEnabled(this), !bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    (*this->mDataCBTimestamp)(*(int64_t *)((long)frame + 0x30),0x20,frame,this->mCallbackCookie);
  }
  iVar2 = isMessageEnabled(this,0x10);
  if (iVar2 != 0) {
    (*this->mDataCB)(0x10,frame,(camera_frame_metadata_t *)0x0,this->mCallbackCookie);
  }
  return;
}

