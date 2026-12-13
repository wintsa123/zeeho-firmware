// 功能：功能未能确认；可见对 RotateHw1663、open 的调用。
// rea decompile_all
// name: VideoEngineRotatePicture
// address: 0x103428
// body: available
// range: 0x103428-0x103dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int VideoEngineRotatePicture
              (VideoEngine *pVideoEngine,VideoPicture *pPictureIn,VideoPicture *pPictureOut,
              int nRotateDegree)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ScMemOpsS *memops;
  void *pvVar5;
  int nRotateDegree_local;
  VideoPicture *pPictureOut_local;
  VideoPicture *pPictureIn_local;
  VideoEngine *pVideoEngine_local;
  size_addr arg_1 [6];
  tr_info tTrInfo;
  size_addr arg [6];
  int ret_1;
  ScMemOpsS *_memops;
  VideoEngine *p;
  int ret;
  
  if (pVideoEngine->nIcVeVersion == 0x1663) {
    iVar4 = RotateHw1663(pVideoEngine,pPictureIn,pPictureOut,nRotateDegree);
  }
  else {
    do {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: RotatePictureHw()\n",_pthread_mutex_init,"cedarc",
               "VideoEngineRotatePicture",0x356);
      }
      arg[0] = 0;
      arg[1] = 0;
      arg[2] = 0;
      arg[3] = 0;
      arg[4] = 0;
      arg[5] = 0;
      if (((pPictureIn == (VideoPicture *)0x0) || (pPictureOut == (VideoPicture *)0x0)) ||
         (pVideoEngine == (VideoEngine *)0x0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m**the pPicturnIn or pPictureOut is NULL: [%p] ,[%p],[%p]\x1b[0m\n"
                 ,_strcmp,"cedarc","VideoEngineRotatePicture",0x35e,pPictureIn,pPictureOut,
                 pVideoEngine);
        }
        return -1;
      }
      memops = (pVideoEngine->vconfig).memops;
      if (pVideoEngine->bInitTrFlag == 0) {
        iVar4 = open("/dev/transform",2);
        pVideoEngine->nTrhandle = iVar4;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: open transform drive ret = %d\n",_pthread_mutex_init,"cedarc",
                 "VideoEngineRotatePicture",0x367,pVideoEngine->nTrhandle);
        }
        if (pVideoEngine->nTrhandle < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m*****open tr driver fail!\x1b[0m\n",_strcmp,"cedarc",
                   "VideoEngineRotatePicture",0x36b);
          }
          return -1;
        }
        arg_1[0] = 0;
        arg_1[1] = 0;
        arg_1[2] = 0;
        arg_1[3] = 0;
        arg_1[4] = 0;
        arg_1[5] = 0;
        iVar4 = ioctl(pVideoEngine->nTrhandle,3,arg_1);
        pVideoEngine->nTrChannel = iVar4;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: request tr channel  = 0x%x\n",_pthread_mutex_init,"cedarc",
                 "VideoEngineRotatePicture",0x372,pVideoEngine->nTrChannel);
        }
        if (pVideoEngine->nTrChannel == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m#######error: tr_request failed!\x1b[0m\n",_strcmp,
                   "cedarc","VideoEngineRotatePicture",0x376);
          }
          return -1;
        }
        arg_1[0] = (size_addr)pVideoEngine->nTrChannel;
        arg_1[1] = 0x32;
        iVar4 = ioctl(pVideoEngine->nTrhandle,7,arg_1);
        if (iVar4 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m#######error: tr_set_timeout failed!\x1b[0m\n",
                   _strcmp,"cedarc","VideoEngineRotatePicture",0x37f);
          }
          return -1;
        }
        pVideoEngine->bInitTrFlag = 1;
      }
      if (pVideoEngine->nTrhandle < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthe p->nTrhandle is invalid : %d\x1b[0m\n",_strcmp,
                 "cedarc","VideoEngineRotatePicture",0x388,(ulong)(uint)pVideoEngine->nTrhandle);
        }
        return -1;
      }
      pPictureOut->nPts = pPictureIn->nPts;
      if (nRotateDegree == 0) {
        tTrInfo.mode = TR_ROT_0;
      }
      else if (nRotateDegree == 0x5a) {
        tTrInfo.mode = TR_ROT_90;
      }
      else if (nRotateDegree == 0xb4) {
        tTrInfo.mode = TR_ROT_180;
      }
      else if (nRotateDegree == 0x10e) {
        tTrInfo.mode = TR_ROT_270;
      }
      else {
        tTrInfo.mode = TR_ROT_0;
      }
      if (pPictureIn->ePixelFormat == 4) {
        tTrInfo.src_frame.fmt = 'H';
      }
      else {
        if (pPictureIn->ePixelFormat != 5) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m***the ePixelFormat[0x%x] is not support by tr driver\x1b[0m\n"
                   ,_strcmp,"cedarc","VideoEngineRotatePicture",0x3a1,
                   (ulong)(uint)pPictureIn->ePixelFormat);
          }
          return -1;
        }
        tTrInfo.src_frame.fmt = 'L';
      }
      tTrInfo.src_frame.haddr[0] = '\0';
      tTrInfo.src_frame.haddr[1] = '\0';
      tTrInfo.src_frame.haddr[2] = '\0';
      if (pPictureIn->ePixelFormat == 4) {
        pvVar5 = CdcMemGetPhysicAddressCpu(memops,pPictureIn->pData0);
        tTrInfo.src_frame.laddr[0] = (uint32_t)pvVar5;
        pvVar5 = CdcMemGetPhysicAddressCpu(memops,pPictureIn->pData1);
        tTrInfo.src_frame.laddr[1] = (uint32_t)pvVar5;
        pvVar5 = CdcMemGetPhysicAddressCpu(memops,pPictureIn->pData2);
        tTrInfo.src_frame.laddr[2] = (uint32_t)pvVar5;
        iVar2 = pPictureIn->nLineStride;
        tTrInfo.src_frame.pitch[1] = pPictureIn->nLineStride / 2 + 0xfU & 0xfffffff0;
        tTrInfo.src_frame.pitch[2] = pPictureIn->nLineStride / 2 + 0xfU & 0xfffffff0;
        iVar3 = pPictureIn->nHeight;
        uVar1 = pPictureIn->nHeight + 0xf;
        iVar4 = (uVar1 & 0xfffffff0) - ((int)uVar1 >> 0x1f);
        uVar1 = pPictureIn->nHeight + 0xf;
        tTrInfo.src_frame.height[2] = (int)((uVar1 & 0xfffffff0) - ((int)uVar1 >> 0x1f)) >> 1;
      }
      else {
        pvVar5 = CdcMemGetPhysicAddressCpu(memops,pPictureIn->pData0);
        tTrInfo.src_frame.laddr[0] = (uint32_t)pvVar5;
        pvVar5 = CdcMemGetPhysicAddressCpu(memops,pPictureIn->pData1);
        tTrInfo.src_frame.laddr[1] = (uint32_t)pvVar5;
        tTrInfo.src_frame.laddr[2] = 0;
        iVar2 = pPictureIn->nLineStride;
        uVar1 = pPictureIn->nLineStride + 0xf;
        tTrInfo.src_frame.pitch[1] = (int)((uVar1 & 0xfffffff0) - ((int)uVar1 >> 0x1f)) >> 1;
        tTrInfo.src_frame.pitch[2] = 0;
        iVar3 = pPictureIn->nHeight;
        uVar1 = pPictureIn->nHeight + 0xf;
        iVar4 = (uVar1 & 0xfffffff0) - ((int)uVar1 >> 0x1f);
        tTrInfo.src_frame.height[2] = 0;
      }
      tTrInfo.src_frame.height[1] = iVar4 >> 1;
      tTrInfo.src_frame.height[0] = iVar3 + 0xfU & 0xfffffff0;
      tTrInfo.src_frame.pitch[0] = iVar2 + 0xfU & 0xfffffff0;
      tTrInfo.src_rect.x = 0;
      tTrInfo.src_rect.y = 0;
      tTrInfo.src_rect.w = pPictureIn->nWidth;
      tTrInfo.src_rect.h = pPictureIn->nHeight;
      tTrInfo.dst_frame.fmt = 'H';
      tTrInfo.dst_frame.haddr[0] = '\0';
      tTrInfo.dst_frame.haddr[1] = '\0';
      tTrInfo.dst_frame.haddr[2] = '\0';
      tTrInfo.dst_frame.laddr[0] = (uint32_t)pPictureOut->pData0;
      tTrInfo.dst_frame.laddr[1] = (uint32_t)pPictureOut->pData1;
      tTrInfo.dst_frame.laddr[2] = (uint32_t)pPictureOut->pData2;
      tTrInfo.dst_frame.pitch[0] = pPictureOut->nLineStride + 0x1fU & 0xffffffe0;
      uVar1 = pPictureOut->nLineStride + 0x1f;
      tTrInfo.dst_frame.pitch[1] = (int)((uVar1 & 0xffffffe0) - ((int)uVar1 >> 0x1f)) >> 1;
      uVar1 = pPictureOut->nLineStride + 0x1f;
      tTrInfo.dst_frame.pitch[2] = (int)((uVar1 & 0xffffffe0) - ((int)uVar1 >> 0x1f)) >> 1;
      tTrInfo.dst_frame.height[0] = pPictureOut->nHeight;
      tTrInfo.dst_frame.height[1] = pPictureOut->nHeight / 2;
      tTrInfo.dst_frame.height[2] = pPictureOut->nHeight / 2;
      tTrInfo.dst_rect.x = 0;
      tTrInfo.dst_rect.y = 0;
      tTrInfo.dst_rect.w = pPictureOut->nWidth;
      tTrInfo.dst_rect.h = pPictureOut->nHeight;
      arg[0] = (size_addr)pVideoEngine->nTrChannel;
      arg[1] = (size_addr)&tTrInfo;
      arg[2] = 0;
      arg[3] = 0;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***setup rotate start!: arg: 0x%x, 0x%x\n",_pthread_mutex_init,
               "cedarc","VideoEngineRotatePicture",0x412,pVideoEngine->nTrChannel,(uint)arg[1]);
      }
      iVar4 = ioctl(pVideoEngine->nTrhandle,5,arg);
      if (iVar4 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m######error: setup rotate failed!\x1b[0m\n",_strcmp,
                 "cedarc","VideoEngineRotatePicture",0x415);
        }
        return -1;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***setup rotate finish!\n",_pthread_mutex_init,"cedarc",
               "VideoEngineRotatePicture",0x418);
      }
      arg[0] = (size_addr)pVideoEngine->nTrChannel;
      arg[1] = 0;
      arg[2] = 0;
      arg[3] = 0;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***tr query start!\n",_pthread_mutex_init,"cedarc",
               "VideoEngineRotatePicture",0x420);
      }
      ret = ioctl(pVideoEngine->nTrhandle,6,arg);
      while (ret == 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ***tr sleep!\n",_pthread_mutex_init,"cedarc",
                 "VideoEngineRotatePicture",0x426);
        }
        usleep(1000);
        ret = ioctl(pVideoEngine->nTrhandle,6,arg);
      }
    } while (ret == -1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***tr query finish!\n",_pthread_mutex_init,"cedarc",
             "VideoEngineRotatePicture",0x42f);
    }
    iVar4 = 0;
  }
  return iVar4;
}

