// 功能：CallbackNotifier：保存 PictureThread。
// rea decompile_all
// name: android::CallbackNotifier::savePictureThread
// address: 0x14ad5c
// body: available
// range: 0x14ad5c-0x14b113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool savePictureThread(CallbackNotifier * this) */

bool __thiscall android::CallbackNotifier::savePictureThread(CallbackNotifier *this)

{
  bool bVar1;
  ThreadState TVar2;
  int32_t iVar3;
  DoSavePictureThread *pDVar4;
  buffer_node *node;
  size_t sVar5;
  char *__dest;
  CallbackNotifier *this_local;
  char *cb_buff;
  buffer_node *pNode;
  
  if (this->mIsSinglePicture == false) {
    bVar1 = BufferListManager::isListEmpty(this->mBufferList);
    if (bVar1) {
      pthread_mutex_lock((pthread_mutex_t *)&this->mSavePictureMutex);
      pDVar4 = sp<android::CallbackNotifier::DoSavePictureThread>::operator->
                         (&this->mSavePictureThread);
      TVar2 = DoSavePictureThread::getThreadStatus(pDVar4);
      if (TVar2 == THREAD_STATE_EXIT) {
        this->mSaveThreadExited = true;
        pthread_mutex_unlock((pthread_mutex_t *)&this->mSavePictureMutex);
        pthread_cond_signal((pthread_cond_t *)&this->mSavePictureCond);
        sdk_log_tag_print(5,"CallbackNotifier","(D) : ","savePictureThread exit, line: %d",0x37c);
        return false;
      }
      sdk_log_tag_print(4,"CallbackNotifier","(V) : ","wait for picture to save");
      pthread_cond_wait((pthread_cond_t *)&this->mSavePictureCond,
                        (pthread_mutex_t *)&this->mSavePictureMutex);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mSavePictureMutex);
      return true;
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&this->mSavePictureMutex);
    pDVar4 = sp<android::CallbackNotifier::DoSavePictureThread>::operator->
                       (&this->mSavePictureThread);
    TVar2 = DoSavePictureThread::getThreadStatus(pDVar4);
    if (TVar2 == THREAD_STATE_EXIT) {
      this->mSaveThreadExited = true;
      pthread_mutex_unlock((pthread_mutex_t *)&this->mSavePictureMutex);
      pthread_cond_signal((pthread_cond_t *)&this->mSavePictureCond);
      sdk_log_tag_print(5,"CallbackNotifier","(D) : ","savePictureThread exit, line: %d",0x366);
      return false;
    }
    bVar1 = BufferListManager::isListEmpty(this->mBufferList);
    if (bVar1) {
      sdk_log_tag_print(4,"CallbackNotifier","(V) : ","wait for picture to save");
      pthread_cond_wait((pthread_cond_t *)&this->mSavePictureCond,
                        (pthread_mutex_t *)&this->mSavePictureMutex);
      pthread_mutex_unlock((pthread_mutex_t *)&this->mSavePictureMutex);
      return true;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&this->mSavePictureMutex);
  }
  iVar3 = BufferListManager::getItemCnt(this->mBufferList);
  sdk_log_tag_print(4,"CallbackNotifier","(V) : ","%d items left in the picture list.",iVar3);
  node = BufferListManager::pop(this->mBufferList);
  if (node == (buffer_node *)0x0) {
    sdk_log_tag_print(1,"CallbackNotifier","(E) : ","list head is null");
  }
  else if (node->id < 0) {
    sVar5 = strlen(node->priv);
    __dest = malloc(sVar5);
    if (__dest == (char *)0x0) {
      sdk_log_tag_print(1,"CallbackNotifier","(E) : ","%s: Memory failure in CAMERA_MSG_SNAP_THUMB",
                        "savePictureThread");
    }
    else {
      sVar5 = strlen(node->priv);
      memcpy(__dest,node->priv,sVar5);
      (*this->mDataCB)(0x4000,__dest,(camera_frame_metadata_t *)0x0,this->mCallbackCookie);
      if (__dest == (char *)0x0) {
        free((void *)0x0);
      }
    }
  }
  if (node != (buffer_node *)0x0) {
    BufferListManager::releaseBuffer(this->mBufferList,node);
  }
  return true;
}

