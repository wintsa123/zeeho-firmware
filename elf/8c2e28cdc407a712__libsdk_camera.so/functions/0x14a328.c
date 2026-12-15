// 功能：CallbackNotifier：通知 PictureMsg。
// rea decompile_all
// name: android::CallbackNotifier::notifyPictureMsg
// address: 0x14a328
// body: available
// range: 0x14a328-0x14a4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void notifyPictureMsg(CallbackNotifier * this, void * frame) */

void __thiscall android::CallbackNotifier::notifyPictureMsg(CallbackNotifier *this,void *frame)

{
  int32_t iVar1;
  char *pcVar2;
  void *frame_local;
  CallbackNotifier *this_local;
  char *dummyRaw;
  int32_t framesize;
  V4L2BUF_t_conflict3 *pbuf;
  
  iVar1 = isMessageEnabled(this,2);
  if (iVar1 != 0) {
    (*this->mNotifyCB)(2,0,0,this->mCallbackCookie);
  }
  iVar1 = isMessageEnabled(this,0x80);
  if (iVar1 == 0) {
    iVar1 = isMessageEnabled(this,0x200);
    if (iVar1 != 0) {
      (*this->mNotifyCB)(0x200,0,0,this->mCallbackCookie);
    }
  }
  else {
    pcVar2 = malloc(1);
    if (pcVar2 == (char *)0x0) {
      sdk_log_tag_print(1,"CallbackNotifier","(E) : ",
                        "%s: Memory failure in CAMERA_MSG_PREVIEW_FRAME","notifyPictureMsg");
    }
    else {
      (*this->mDataCB)(0x80,pcVar2,(camera_frame_metadata_t *)0x0,this->mCallbackCookie);
      if (pcVar2 == (char *)0x0) {
        free((void *)0x0);
      }
    }
  }
  return;
}

