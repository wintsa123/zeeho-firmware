// 功能：功能未能确认；可见对 CdcGetConfigParamterInt、memcpy 的调用。
// rea decompile_all
// name: SbmFrameInit
// address: 0x11a0c8
// body: available
// range: 0x11a0c8-0x11afb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmFrameInit(SbmInterface *pSelf,SbmConfig *pSbmConfig)

{
  FiFoQueueInst *p;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  _func_char_ptr_SbmInterface_ptr *p_Var4;
  void *pvVar5;
  _func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *p_Var6;
  _func_int_SbmInterface_ptr_SbmConfig_ptr *p_Var7;
  _func_int_SbmInterface_ptr *p_Var8;
  undefined8 uVar9;
  undefined8 *puVar10;
  SbmConfig *pSbmConfig_local;
  SbmInterface *pSelf_local;
  CdcMessage mMsg;
  int err;
  size_addr lowPhyAddr;
  size_addr highPhyAddr;
  size_addr phyAddr;
  SbmFrameBufferNode *pSbmFrameBuffer;
  int ret;
  int nSbmFrameBufferSize;
  SbmFrame *pSbm;
  int i;
  char *pSbmBuf;
  
  if (pSbmConfig == (SbmConfig *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m pSbmConfig is null\x1b[0m\n",_pthread_mutex_init,"cedarc",
             "SbmFrameInit",0xb1);
    }
    return -1;
  }
  if (pSbmConfig->nSbmBufferTotalSize < 1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m pSbmConfig->nBufferSize(%d) is invalid\x1b[0m\n",
             _pthread_mutex_init,"cedarc","SbmFrameInit",0xb7,
             (ulong)(uint)pSbmConfig->nSbmBufferTotalSize);
    }
    return -1;
  }
  if (*(int *)&pSelf[5].getBufferSize == 0) {
    uVar2 = CdcGetConfigParamterInt("vdecoder_sbm_printf_log",0);
    *(undefined4 *)&pSelf[5].getBufferSize = uVar2;
  }
  memcpy(&pSelf[3].nType,pSbmConfig,0x30);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ************pSbm->sbmInterface.bUseNewVeMemoryProgram=%d\n\n",_realloc,
           "cedarc","SbmFrameInit",0xc5,pSelf->bUseNewVeMemoryProgram);
  }
  if (pSelf->bUseNewVeMemoryProgram == 1) {
    pSbmBuf = (char *)cdc_malloc(pSelf[3].bUseNewVeMemoryProgram,"SbmFrameInit",0xc9);
    if (pSbmBuf == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        iVar1 = pSelf[3].bUseNewVeMemoryProgram;
        iVar3 = iVar1 + 0xfffff;
        if (-1 < iVar1) {
          iVar3 = iVar1;
        }
        printf("%s: %s <%s:%u>: \x1b[40;31m palloc for sbmBuf failed, size = %d MB\x1b[0m\n",
               _pthread_mutex_init,"cedarc","SbmFrameInit",0xcd,(ulong)(uint)(iVar3 >> 0x14));
      }
      goto LAB_0011ad14;
    }
    p_Var4 = (_func_char_ptr_SbmInterface_ptr *)cdc_malloc(0x30,"SbmFrameInit",0xd1);
    pSelf[4].getBufferWritePointer = p_Var4;
    if (pSelf[4].getBufferWritePointer == (_func_char_ptr_SbmInterface_ptr *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for pSbm->pSbmFrameBuffer failed\n\x1b[0m\n"
               ,_pthread_mutex_init,"cedarc","SbmFrameInit",0xd4);
      }
      goto LAB_0011ad14;
    }
    iVar3 = pthread_mutex_init((pthread_mutex_t *)&pSelf[4].getBufferDataInfo,
                               (pthread_mutexattr_t *)0x0);
    if (iVar3 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpthread_mutex_init failed.\x1b[0m\n",_pthread_mutex_init,
               "cedarc","SbmFrameInit",0xda);
      }
      goto LAB_0011ad14;
    }
    iVar3 = SbmFrameBufferSizeCalculate(pSbmConfig->nConfigSbmBufferSize,pSbmConfig->nWidth);
    for (i = 0; i < 2; i = i + 1) {
      p = (FiFoQueueInst *)(pSelf[4].getBufferWritePointer + (long)i * 0x18);
      memset(p,0,0x18);
      pvVar5 = (void *)cdc_malloc(0x20,"SbmFrameInit",0xee);
      p->pParam2 = pvVar5;
      if (p->pParam2 == (void *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mammloc memory for pSbmFrameBuffer->pSbmBufferManager failed\n\x1b[0m\n"
                 ,_pthread_mutex_init,"cedarc","SbmFrameInit",0xf1);
        }
        goto LAB_0011ad14;
      }
      *(int *)((long)p->pParam2 + 0x18) = iVar3;
      puVar10 = p->pParam2;
      pvVar5 = CdcMemPalloc((ScMemOpsS *)pSelf[3].updateProcInfo,iVar3,pSelf[4].init,
                            pSelf[4].destroy);
      *puVar10 = pvVar5;
      if (*(long *)p->pParam2 == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc buffer for pSbm->H264FrameBufferManager.pFrameBuffer failed\n\x1b[0m\n"
                 ,_pthread_mutex_init,"cedarc","SbmFrameInit",0xfb);
        }
        goto LAB_0011ad14;
      }
      pvVar5 = CdcMemGetPhysicAddress((ScMemOpsS *)pSelf[3].updateProcInfo,*(void **)p->pParam2);
      if (pSelf->nType == 4) {
        *(ulong *)((long)p->pParam2 + 8) =
             ((ulong)pvVar5 & 0xffffff0) + ((ulong)pvVar5 >> 0x1c & 0xf);
      }
      else if (pSelf->nType == 1) {
        *(void **)((long)p->pParam2 + 8) = pvVar5;
      }
      *(ulong *)((long)p->pParam2 + 0x10) = (ulong)(((int)pvVar5 + iVar3) - 1);
      FIFOEnqueue((FiFoQueueInst **)&pSelf[4].returnStream,p);
    }
  }
  else {
    pSbmBuf = CdcMemPalloc((ScMemOpsS *)pSelf[3].updateProcInfo,pSelf[3].bUseNewVeMemoryProgram,
                           pSelf[4].init,pSelf[4].destroy);
    if (pSbmBuf == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        iVar1 = pSelf[3].bUseNewVeMemoryProgram;
        iVar3 = iVar1 + 0xfffff;
        if (-1 < iVar1) {
          iVar3 = iVar1;
        }
        printf("%s: %s <%s:%u>: \x1b[40;31m palloc for sbmBuf failed, size = %d MB\x1b[0m\n",
               _pthread_mutex_init,"cedarc","SbmFrameInit",0x119,(ulong)(uint)(iVar3 >> 0x14));
      }
      goto LAB_0011ad14;
    }
  }
  if (pSelf->nType == 4) {
    pSelf[5].reset = AvcSbmFrameCheckBitStreamType;
    pSelf[5].getBufferAddress = AvcSbmFrameDetectOneFramePic;
  }
  else if (pSelf->nType == 1) {
    pSelf[5].reset = HevcSbmFrameCheckBitStreamType;
    pSelf[5].getBufferAddress = HevcSbmFrameDetectOneFramePic;
  }
  else if (pSelf->nType == 5) {
    pSelf[5].reset = Avs2SbmFrameCheckBitStreamType;
    pSelf[5].getBufferAddress = Avs2SbmFrameDetectOneFramePic;
  }
  p_Var6 = (_func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *)
           cdc_malloc(0x20000,"SbmFrameInit",0x12d);
  pSelf[1].flushStream = p_Var6;
  if (pSelf[1].flushStream == (_func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31msbm->frameFifo.pFrames == NULL.\x1b[0m\n",
             _pthread_mutex_init,"cedarc","SbmFrameInit",0x131);
    }
  }
  else {
    memset(pSelf[1].flushStream,0,0x20000);
    for (i = 0; i < 0x800; i = i + 1) {
      *(int *)(pSelf[1].flushStream + (long)i * 0x40 + 0x28) = i;
    }
    iVar3 = pthread_mutex_init((pthread_mutex_t *)(pSelf + 1),(pthread_mutexattr_t *)0x0);
    if (iVar3 == 0) {
      pSelf[1].getStreamDataSize = (_func_int_SbmInterface_ptr *)pSbmBuf;
      pSelf[1].requestBuffer =
           (_func_int_SbmInterface_ptr_int_char_ptr_ptr_int_ptr *)
           (pSbmBuf + (long)pSelf[3].bUseNewVeMemoryProgram + -1);
      *(int *)&pSelf[1].addStream = pSelf[3].bUseNewVeMemoryProgram;
      pSelf[1].requestStream = (_func_VideoStreamDataInfo_ptr_SbmInterface_ptr_conflict *)pSbmBuf;
      *(undefined4 *)&pSelf[1].returnStream = 0;
      *(undefined4 *)&pSelf[1].getBufferWritePointer = 0x800;
      *(undefined4 *)((long)&pSelf[1].getBufferWritePointer + 4) = 0;
      *(undefined4 *)&pSelf[1].getBufferDataInfo = 0;
      *(undefined4 *)((long)&pSelf[1].getBufferDataInfo + 4) = 0;
      *(undefined4 *)&pSelf[1].setEos = 0;
      *(undefined4 *)((long)&pSelf[1].setEos + 4) = 0;
      p_Var7 = (_func_int_SbmInterface_ptr_SbmConfig_ptr *)cdc_malloc(8000,"SbmFrameInit",0x14d);
      pSelf[2].init = p_Var7;
      if (pSelf[2].init == (_func_int_SbmInterface_ptr_SbmConfig_ptr *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for framePic failed\x1b[0m\n",
                 _pthread_mutex_init,"cedarc","SbmFrameInit",0x150);
        }
      }
      else {
        memset(pSelf[2].init,0,8000);
        *(undefined4 *)&pSelf[2].destroy = 100;
        for (i = 0; i < 100; i = i + 1) {
          p_Var7 = pSelf[2].init;
          uVar9 = cdc_malloc(0x300,"SbmFrameInit",0x159);
          *(undefined8 *)(p_Var7 + (long)i * 0x50) = uVar9;
          if (*(long *)(pSelf[2].init + (long)i * 0x50) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for naluInfo failed\x1b[0m\n",
                     _pthread_mutex_init,"cedarc","SbmFrameInit",0x15c);
            }
            goto LAB_0011ad14;
          }
          memset(*(void **)(pSelf[2].init + (long)i * 0x50),0,0x300);
          *(undefined4 *)(pSelf[2].init + (long)i * 0x50 + 8) = 0x20;
        }
        if (*(int *)&pSelf[4].reset == 1) {
          p_Var8 = (_func_int_SbmInterface_ptr *)cdc_malloc(0x100000,"SbmFrameInit",0x166);
          pSelf[4].getStreamFrameNum = p_Var8;
          if (pSelf[4].getStreamFrameNum == (_func_int_SbmInterface_ptr *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for pTmpBuffer failed\x1b[0m\n",
                     _pthread_mutex_init,"cedarc","SbmFrameInit",0x169);
            }
            goto LAB_0011ad14;
          }
          *(undefined4 *)&pSelf[4].getStreamDataSize = 0x100000;
        }
        if (*(int *)&pSelf[4].reset == 1) {
          pSelf[4].requestBuffer =
               (_func_int_SbmInterface_ptr_int_char_ptr_ptr_int_ptr *)pSelf[4].getStreamFrameNum;
          pSelf[4].addStream =
               (_func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *)
               (pSelf[4].getStreamFrameNum + (long)*(int *)&pSelf[4].getStreamDataSize + -1);
        }
        else {
          pSelf[4].requestBuffer =
               (_func_int_SbmInterface_ptr_int_char_ptr_ptr_int_ptr *)pSelf[1].getStreamDataSize;
          pSelf[4].addStream =
               (_func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *)pSelf[1].requestBuffer
          ;
        }
        sem_init((sem_t *)&pSelf[2].getBufferSize,0,0);
        sem_init((sem_t *)&pSelf[2].addStream,0,0);
        sem_init((sem_t *)&pSelf[2].getBufferWritePointer,0,0);
        uVar9 = CdcMessageQueueCreate(0x20,"sbm_Thread");
        pSelf[1].nType = (int)uVar9;
        pSelf[1].bUseNewVeMemoryProgram = (int)((ulong)uVar9 >> 0x20);
        iVar3 = pthread_create((pthread_t *)&pSelf[1].updateProcInfo,(pthread_attr_t *)0x0,
                               ProcessThread,pSelf);
        if ((iVar3 == 0) && (pSelf[1].updateProcInfo != (_func_int_SbmInterface_ptr *)0x0)) {
          memset(&mMsg,0,0x28);
          mMsg.messageId = 1;
          uVar9._0_4_ = pSelf[1].nType;
          uVar9._4_4_ = pSelf[1].bUseNewVeMemoryProgram;
          CdcMessageQueuePostMessage(uVar9,&mMsg);
          *(undefined4 *)&pSelf[2].updateProcInfo = 0xffffffff;
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcreate sbm pthread failed\x1b[0m\n",_pthread_mutex_init
                 ,"cedarc","SbmFrameInit",0x183);
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpthread_mutex_init failed.\x1b[0m\n",_pthread_mutex_init,
             "cedarc","SbmFrameInit",0x13d);
    }
  }
LAB_0011ad14:
  if (pSelf != (SbmInterface *)0x0) {
    if (pSelf->bUseNewVeMemoryProgram == 1) {
      if (pSbmBuf != (char *)0x0) {
        cdc_free(pSbmBuf);
      }
      if (pSelf[4].getBufferWritePointer != (_func_char_ptr_SbmInterface_ptr *)0x0) {
        for (i = 0; i < 2; i = i + 1) {
          if (*(long *)(pSelf[4].getBufferWritePointer + (long)i * 0x18 + 0x10) != 0) {
            if (**(long **)(pSelf[4].getBufferWritePointer + (long)i * 0x18 + 0x10) != 0) {
              CdcMemPfree((ScMemOpsS *)pSelf[3].updateProcInfo,
                          (void *)**(undefined8 **)
                                    (pSelf[4].getBufferWritePointer + (long)i * 0x18 + 0x10),
                          pSelf[4].init,pSelf[4].destroy);
              **(undefined8 **)(pSelf[4].getBufferWritePointer + (long)i * 0x18 + 0x10) = 0;
            }
            cdc_free(*(undefined8 *)(pSelf[4].getBufferWritePointer + (long)i * 0x18 + 0x10));
            *(undefined8 *)(pSelf[4].getBufferWritePointer + (long)i * 0x18 + 0x10) = 0;
          }
        }
        cdc_free(pSelf[4].getBufferWritePointer);
        pSelf[4].getBufferWritePointer = (_func_char_ptr_SbmInterface_ptr *)0x0;
      }
    }
    else if (pSbmBuf != (char *)0x0) {
      CdcMemPfree((ScMemOpsS *)pSelf[3].updateProcInfo,pSbmBuf,pSelf[4].init,pSelf[4].destroy);
    }
  }
  if (pSelf != (SbmInterface *)0x0) {
    if (pSelf[4].getStreamFrameNum != (_func_int_SbmInterface_ptr *)0x0) {
      cdc_free(pSelf[4].getStreamFrameNum);
    }
    sem_destroy((sem_t *)&pSelf[2].getBufferSize);
    sem_destroy((sem_t *)&pSelf[2].addStream);
    sem_destroy((sem_t *)&pSelf[2].getBufferWritePointer);
    if (pSelf[1].flushStream != (_func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *)0x0)
    {
      cdc_free(pSelf[1].flushStream);
    }
    if (pSelf[2].init != (_func_int_SbmInterface_ptr_SbmConfig_ptr *)0x0) {
      for (i = 0; i < 100; i = i + 1) {
        if (*(long *)(pSelf[2].init + (long)i * 0x50) != 0) {
          cdc_free(*(undefined8 *)(pSelf[2].init + (long)i * 0x50));
        }
      }
      cdc_free(pSelf[2].init);
    }
    cdc_free(pSelf);
  }
  return -1;
}

