// 功能：功能未能确认；可见对 getOneBufferFromList、omx_sem_up 的调用。
// rea decompile_all
// name: dealWithInputBuffer
// address: 0x10b940
// body: available
// range: 0x10b940-0x10c067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dealWithInputBuffer(AwOmxVenc *impl)

{
  int iVar1;
  AwOmxVenc *impl_local;
  int buffer_type;
  int result;
  
  if (impl->mInputBufferStep == 0) {
    getOneBufferFromList(impl,&impl->m_sInBufList,&impl->mInBufHdr);
    if (impl->mInBufHdr != (OMX_BUFFERHEADERTYPE *)0x0) {
      omx_sem_up(&impl->m_need_sleep_sem);
      if ((impl->mInBufHdr->nFlags & 1) != 0) {
        impl->m_inBufEos = OMX_TRUE;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>:  set up impl->m_inBufEos flag.: %p\n",___gmon_start__,"omx_venc",
                 "dealWithInputBuffer",0xda4,impl->mInBufHdr);
        }
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventBufferFlag,1,impl->mInBufHdr->nFlags,(OMX_PTR)0x0)
        ;
        impl->mInBufHdr->nFlags = 0;
      }
      if ((impl->mInBufHdr->pMarkData != (OMX_PTR)0x0) &&
         (impl->mOutBufHdr != (OMX_BUFFERHEADERTYPE *)0x0)) {
        impl->m_pMarkData = impl->mInBufHdr->pMarkData;
        impl->m_hMarkTargetComponent = impl->mInBufHdr->hMarkTargetComponent;
      }
      if ((impl->mInBufHdr->hMarkTargetComponent == impl) &&
         (impl->mInBufHdr->pMarkData != (OMX_PTR)0x0)) {
        (*(impl->m_Callbacks).EventHandler)
                  (impl,impl->m_pAppData,OMX_EventMark,0,0,impl->mInBufHdr->pMarkData);
      }
      if (impl->m_useAllocInputBuffer == OMX_FALSE) {
        if (impl->mInBufHdr->nFilledLen == 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: skip this input buffer, impl->mInBufHdr->nTimeStamp %lld\n",
                   _VideoEncCreate,"omx_venc","dealWithInputBuffer",0xdc6,
                   impl->mInBufHdr->nTimeStamp);
          }
          (*(impl->m_Callbacks).EmptyBufferDone)(impl,impl->m_pAppData,impl->mInBufHdr);
          impl->mInBufHdr = (OMX_BUFFERHEADERTYPE *)0x0;
        }
        else {
          getAndAddInputBuffer
                    ((AwOmxVenc_conflict *)impl,impl->mInBufHdr,
                     (VencInputBuffer_conflict *)&impl->m_sInputBuffer);
        }
      }
      else if (impl->mInBufHdr->nFilledLen == 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: skip this input buffer, pInBufHd:%p,buffer_type=%08x,buf_size=%d\n"
                 ,_VideoEncCreate,"omx_venc","dealWithInputBuffer",0xddb,impl->mInBufHdr,
                 *(uint *)(impl->mInBufHdr->pBuffer + impl->mInBufHdr->nOffset),
                 (int)impl->mInBufHdr->nFilledLen);
        }
        (*(impl->m_Callbacks).EmptyBufferDone)(impl,impl->m_pAppData,impl->mInBufHdr);
        impl->mInBufHdr = (OMX_BUFFERHEADERTYPE *)0x0;
      }
      else {
        iVar1 = GetOneAllocInputBuffer(impl->m_encoder,&impl->m_sInputBuffer);
        if (iVar1 == 0) {
          if ((impl->m_sInPortFormatType).eColorFormat == OMX_COLOR_FormatYUV420SemiPlanar) {
            impl->mSizeY = (impl->m_sInPortDefType).format.video.nStride *
                           (impl->m_sInPortDefType).format.video.nFrameHeight;
            impl->mSizeC = impl->mSizeY >> 1;
          }
          else {
            impl->mSizeY = (impl->m_sInPortDefType).format.video.nStride *
                           (impl->m_sInPortDefType).format.video.nFrameHeight;
            impl->mSizeC = impl->mSizeY >> 1;
          }
          (impl->m_sInputBuffer).nFlag = 0;
          if ((impl->mInBufHdr->nFlags & 1) != 0) {
            (impl->m_sInputBuffer).nFlag = (impl->m_sInputBuffer).nFlag | 2;
          }
          (impl->m_sInputBuffer).nPts = impl->mInBufHdr->nTimeStamp;
          (impl->m_sInputBuffer).bEnableCorp = 0;
          getInputBufferFromBufHdr
                    ((AwOmxVenc_conflict *)impl,impl->mInBufHdr,
                     (VencInputBuffer_conflict *)&impl->m_sInputBuffer);
          (*(impl->m_Callbacks).EmptyBufferDone)(impl,impl->m_pAppData,impl->mInBufHdr);
          FlushCacheAllocInputBuffer(impl->m_encoder,&impl->m_sInputBuffer);
          iVar1 = AddOneInputBuffer(impl->m_encoder,&impl->m_sInputBuffer);
          if (iVar1 == 0) {
            impl->mInputBufferStep = 0;
          }
          else {
            impl->mInputBufferStep = 2;
          }
        }
        else {
          impl->mInputBufferStep = 1;
        }
      }
    }
  }
  else if (impl->mInputBufferStep == 1) {
    iVar1 = GetOneAllocInputBuffer(impl->m_encoder,&impl->m_sInputBuffer);
    if (iVar1 == 0) {
      if ((impl->m_sInPortFormatType).eColorFormat == OMX_COLOR_FormatYUV420SemiPlanar) {
        impl->mSizeY = (impl->m_sInPortDefType).format.video.nStride *
                       (impl->m_sInPortDefType).format.video.nFrameHeight;
        impl->mSizeC = impl->mSizeY >> 1;
      }
      else {
        impl->mSizeY = (impl->m_sInPortDefType).format.video.nStride *
                       (impl->m_sInPortDefType).format.video.nFrameHeight;
        impl->mSizeC = impl->mSizeY >> 1;
      }
      (impl->m_sInputBuffer).nFlag = 0;
      if ((impl->mInBufHdr->nFlags & 1) != 0) {
        (impl->m_sInputBuffer).nFlag = (impl->m_sInputBuffer).nFlag | 2;
      }
      (impl->m_sInputBuffer).nPts = impl->mInBufHdr->nTimeStamp;
      (impl->m_sInputBuffer).bEnableCorp = 0;
      getInputBufferFromBufHdrWithoutCrop
                ((AwOmxVenc_conflict *)impl,impl->mInBufHdr,
                 (VencInputBuffer_conflict *)&impl->m_sInputBuffer);
      (*(impl->m_Callbacks).EmptyBufferDone)(impl,impl->m_pAppData,impl->mInBufHdr);
      iVar1 = AddOneInputBuffer(impl->m_encoder,&impl->m_sInputBuffer);
      if (iVar1 == 0) {
        impl->mInputBufferStep = 0;
      }
      else {
        impl->mInputBufferStep = 2;
      }
    }
    else {
      impl->mInputBufferStep = 1;
    }
    omx_sem_up(&impl->m_need_sleep_sem);
  }
  else if (impl->mInputBufferStep == 2) {
    iVar1 = AddOneInputBuffer(impl->m_encoder,&impl->m_sInputBuffer);
    if (iVar1 == 0) {
      impl->mInputBufferStep = 0;
      omx_sem_up(&impl->m_need_sleep_sem);
    }
    else {
      impl->mInputBufferStep = 2;
    }
  }
  return;
}

