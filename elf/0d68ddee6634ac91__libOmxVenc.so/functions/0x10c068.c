// 功能：功能未能确认；可见对 CdcMessageQueueTryGetMessage、processThreadCommand 的调用。
// rea decompile_all
// name: ComponentThread
// address: 0x10c068
// body: available
// range: 0x10c068-0x10cb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * ComponentThread(void *pThreadData)

{
  long lVar1;
  int param9;
  ulong param10;
  int iVar2;
  ulong uVar3;
  void *pThreadData_local;
  timeval cur_time;
  CdcMessage msg;
  int bitrate_real;
  uint64_t now_time;
  OMX_U32 pCmdData;
  AwOmxVenc *impl;
  
  *(undefined8 *)((long)pThreadData + 0xca0) = 0;
  *(undefined8 *)((long)pThreadData + 0xca8) = 0;
  *(undefined4 *)((long)pThreadData + 0xcb0) = 1;
  *(undefined4 *)((long)pThreadData + 0xcb4) = 0;
  *(undefined8 *)((long)pThreadData + 0xcb8) = 0;
  *(undefined8 *)((long)pThreadData + 0xcc0) = 0;
  memset(&msg,0,0x28);
  *(undefined8 *)((long)pThreadData + 0xc98) = 0;
LAB_0010c0cc:
  iVar2 = CdcMessageQueueTryGetMessage(*(undefined8 *)((long)pThreadData + 0xc78),&msg,0);
  if ((iVar2 == 0) && (iVar2 = processThreadCommand(pThreadData,&msg), iVar2 == -1)) {
    return (void *)0x0;
  }
  if (*(long *)((long)pThreadData + 0x620) != 0) goto code_r0x0010c118;
  goto LAB_0010cb38;
code_r0x0010c118:
  if ((((*(int *)((long)pThreadData + 0xc0) == 3) && (*(int *)((long)pThreadData + 0x240) != 0)) &&
      (*(int *)((long)pThreadData + 0x2f0) != 0)) && (*(int *)((long)pThreadData + 0xcb0) != 0)) {
    omx_sem_reset((omx_sem_t *)((long)pThreadData + 0xff8));
    if ((*(int *)((long)pThreadData + 0xcb4) != 0) && (*(long *)((long)pThreadData + 0xc98) == 0)) {
      post_message_to_venc_and_wait(pThreadData,3);
      iVar2 = ValidBitstreamFrameNum(*(undefined8 *)((long)pThreadData + 0x620));
      if ((iVar2 < 1) &&
         (getOneBufferFromList
                    (pThreadData,(BufferList *)((long)pThreadData + 0x578),
                     (OMX_BUFFERHEADERTYPE **)((long)pThreadData + 0xca8)),
         *(long *)((long)pThreadData + 0xca8) != 0)) {
        *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
             *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) & 0xffffffffffffff7f;
        *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
             *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) & 0xffffffffffffffdf;
        *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
             *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) | 1;
        *(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x20) = 0;
        (**(code **)((long)pThreadData + 0x1d8))
                  (pThreadData,*(undefined8 *)((long)pThreadData + 0x1e0),
                   *(undefined8 *)((long)pThreadData + 0xca8));
        *(undefined8 *)((long)pThreadData + 0xca8) = 0;
        *(undefined4 *)((long)pThreadData + 0xcb4) = 0;
      }
    }
    dealWithInputBuffer(pThreadData);
    iVar2 = AlreadyUsedInputBuffer
                      (*(undefined8 *)((long)pThreadData + 0x620),(long)pThreadData + 0xe38);
    if (iVar2 == 0) {
      omx_sem_up((omx_sem_t *)((long)pThreadData + 0xff8));
      if (*(int *)((long)pThreadData + 0x700) == 0) {
        *(undefined8 *)((long)pThreadData + 0xca0) = *(undefined8 *)((long)pThreadData + 0xe38);
        (**(code **)((long)pThreadData + 0x1d0))
                  (pThreadData,*(undefined8 *)((long)pThreadData + 0x1e0),
                   *(undefined8 *)((long)pThreadData + 0xca0));
      }
      else {
        ReturnOneAllocInputBuffer
                  (*(undefined8 *)((long)pThreadData + 0x620),(long)pThreadData + 0xe38);
      }
    }
    iVar2 = ValidBitstreamFrameNum(*(undefined8 *)((long)pThreadData + 0x620));
    if ((0 < iVar2) &&
       (getOneBufferFromList
                  (pThreadData,(BufferList *)((long)pThreadData + 0x578),
                   (OMX_BUFFERHEADERTYPE **)((long)pThreadData + 0xca8)),
       *(long *)((long)pThreadData + 0xca8) != 0)) {
      *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
           *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) & 0xffffffffffffff7f;
      *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
           *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) & 0xffffffffffffffdf;
      if ((*(int *)((long)pThreadData + 0x6fc) == 0) ||
         ((*(int *)((long)pThreadData + 0x8f4) != 0 && (*(int *)((long)pThreadData + 0x8f4) != 3))))
      {
        GetOneBitstreamFrame(*(undefined8 *)((long)pThreadData + 0x620),(long)pThreadData + 0xfa8);
        *(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x68) =
             *(undefined8 *)((long)pThreadData + 0xfb0);
        *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x20) =
             (ulong)(uint)(*(int *)((long)pThreadData + 0xfbc) + *(int *)((long)pThreadData + 0xfc0)
                          );
        *(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x28) = 0;
        if (*(int *)((long)pThreadData + 0x1080) != 0) {
          *(int *)((long)pThreadData + 0xc58) = *(int *)((long)pThreadData + 0xc58) + 1;
          *(int *)((long)pThreadData + 0xc5c) =
               *(int *)((long)pThreadData + 0xc5c) +
               (int)*(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x20);
          gettimeofday((timeval *)&cur_time,(__timezone_ptr_t)0x0);
          lVar1 = cur_time.tv_sec * 1000000 + cur_time.tv_usec;
          if (*(ulong *)((long)pThreadData + 0xc68) <=
              (ulong)(lVar1 - *(long *)((long)pThreadData + 0xc60)) / 1000) {
            iVar2 = (int)(((float)*(int *)((long)pThreadData + 0xc5c) /
                          ((float)(ulong)(lVar1 - *(long *)((long)pThreadData + 0xc60)) / 1e+06)) *
                         8.0);
            if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
              param9 = 0;
              if (*(int *)((long)pThreadData + 0xc58) != 0) {
                param9 = iVar2 / *(int *)((long)pThreadData + 0xc58);
              }
              uVar3 = *(ulong *)((long)pThreadData + 0x288) >> 0x10;
              param10 = 0;
              if (uVar3 != 0) {
                param10 = *(ulong *)((long)pThreadData + 0x330) / uVar3;
              }
              printf("%s: %s <%s:%u>: venc bitrate real:%d,set:%ld ,                                           framerate real:%d,set:%ld ,                                           avg framesize real:%d,set:%ld    \n"
                     ,___gmon_start__,"omx_venc","ComponentThread",0xf14,iVar2,
                     *(long *)((long)pThreadData + 0x330),*(int *)((long)pThreadData + 0xc58),
                     *(ulong *)((long)pThreadData + 0x288) >> 0x10,param9,param10);
            }
            *(long *)((long)pThreadData + 0xc60) = lVar1;
            *(undefined4 *)((long)pThreadData + 0xc58) = 0;
            *(undefined4 *)((long)pThreadData + 0xc5c) = 0;
          }
        }
        *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
             *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) | 0x10;
        if ((*(uint *)((long)pThreadData + 0xfb8) & 1) != 0) {
          *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
               *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) | 0x20;
        }
        if ((*(uint *)((long)pThreadData + 0xfb8) & 2) != 0) {
          *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
               *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) | 1;
        }
        if ((*(int *)((long)pThreadData + 0x714) == 1) &&
           ((*(uint *)((long)pThreadData + 0xfb8) & 1) != 0)) {
          memcpy(*(void **)(*(long *)((long)pThreadData + 0xca8) + 0x10),
                 *(void **)((long)pThreadData + 0x8e0),(ulong)*(uint *)((long)pThreadData + 0x8e8));
          memcpy((void *)(*(long *)(*(long *)((long)pThreadData + 0xca8) + 0x10) +
                         (ulong)*(uint *)((long)pThreadData + 0x8e8)),
                 *(void **)((long)pThreadData + 0xfc8),(ulong)*(uint *)((long)pThreadData + 0xfbc));
          if (*(int *)((long)pThreadData + 0xfc0) != 0) {
            memcpy((void *)(*(long *)(*(long *)((long)pThreadData + 0xca8) + 0x10) +
                           (ulong)*(uint *)((long)pThreadData + 0x8e8) +
                           (ulong)*(uint *)((long)pThreadData + 0xfbc)),
                   *(void **)((long)pThreadData + 0xfd0),(ulong)*(uint *)((long)pThreadData + 0xfc0)
                  );
          }
          *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x20) =
               *(long *)(*(long *)((long)pThreadData + 0xca8) + 0x20) +
               (ulong)*(uint *)((long)pThreadData + 0x8e8);
        }
        else {
          memcpy(*(void **)(*(long *)((long)pThreadData + 0xca8) + 0x10),
                 *(void **)((long)pThreadData + 0xfc8),(ulong)*(uint *)((long)pThreadData + 0xfbc));
          if (*(int *)((long)pThreadData + 0xfc0) != 0) {
            memcpy((void *)(*(long *)(*(long *)((long)pThreadData + 0xca8) + 0x10) +
                           (ulong)*(uint *)((long)pThreadData + 0xfbc)),
                   *(void **)((long)pThreadData + 0xfd0),(ulong)*(uint *)((long)pThreadData + 0xfc0)
                  );
          }
        }
        if (*(int *)((long)pThreadData + 0x1078) != 0) {
          if (*(long *)((long)pThreadData + 0x1070) == 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: open impl->m_outFile failed\n",_VideoEncCreate,"omx_venc",
                     "ComponentThread",0xf4c);
            }
          }
          else {
            fwrite(*(void **)(*(long *)((long)pThreadData + 0xca8) + 0x10),1,
                   *(size_t *)(*(long *)((long)pThreadData + 0xca8) + 0x20),
                   *(FILE **)((long)pThreadData + 0x1070));
          }
        }
        FreeOneBitStreamFrame(*(undefined8 *)((long)pThreadData + 0x620),(long)pThreadData + 0xfa8);
        if (((*(long *)((long)pThreadData + 0xcb8) != 0) &&
            (*(long *)((long)pThreadData + 0xcc0) != 0)) &&
           (iVar2 = ValidBitstreamFrameNum(*(undefined8 *)((long)pThreadData + 0x620)), iVar2 == 0))
        {
          *(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x58) =
               *(undefined8 *)(*(long *)((long)pThreadData + 0xca0) + 0x58);
          *(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x50) =
               *(undefined8 *)(*(long *)((long)pThreadData + 0xca0) + 0x50);
          *(undefined8 *)((long)pThreadData + 0xcb8) = 0;
          *(undefined8 *)((long)pThreadData + 0xcc0) = 0;
        }
        (**(code **)((long)pThreadData + 0x1d8))
                  (pThreadData,*(undefined8 *)((long)pThreadData + 0x1e0),
                   *(undefined8 *)((long)pThreadData + 0xca8));
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: call back of fillBufferDone, submit output buffer with length %ld.\n"
                 ,_pthread_create,"omx_venc","ComponentThread",0xf65,
                 *(long *)(*(long *)((long)pThreadData + 0xca8) + 0x20));
        }
        *(undefined8 *)((long)pThreadData + 0xca8) = 0;
      }
      else {
        *(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x68) = 0;
        *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x20) =
             (ulong)*(uint *)((long)pThreadData + 0x8e8);
        *(undefined8 *)(*(long *)((long)pThreadData + 0xca8) + 0x28) = 0;
        memcpy(*(void **)(*(long *)((long)pThreadData + 0xca8) + 0x10),
               *(void **)((long)pThreadData + 0x8e0),
               *(size_t *)(*(long *)((long)pThreadData + 0xca8) + 0x20));
        *(undefined4 *)((long)pThreadData + 0x6fc) = 0;
        *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) =
             *(ulong *)(*(long *)((long)pThreadData + 0xca8) + 0x70) | 0x80;
        if (*(int *)((long)pThreadData + 0x1078) != 0) {
          if (*(long *)((long)pThreadData + 0x1070) == 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: open impl->m_outFile failed\n",_VideoEncCreate,"omx_venc",
                     "ComponentThread",0xee8);
            }
          }
          else {
            fwrite(*(void **)(*(long *)((long)pThreadData + 0xca8) + 0x10),1,
                   *(size_t *)(*(long *)((long)pThreadData + 0xca8) + 0x20),
                   *(FILE **)((long)pThreadData + 0x1070));
          }
        }
        (**(code **)((long)pThreadData + 0x1d8))
                  (pThreadData,*(undefined8 *)((long)pThreadData + 0x1e0),
                   *(undefined8 *)((long)pThreadData + 0xca8));
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: submit output buffer with length %ld.\n",_pthread_create,
                 "omx_venc","ComponentThread",0xeef,
                 *(long *)(*(long *)((long)pThreadData + 0xca8) + 0x20));
        }
        *(undefined8 *)((long)pThreadData + 0xca8) = 0;
      }
    }
LAB_0010cb38:
    omx_sem_timeddown((omx_sem_t *)((long)pThreadData + 0xff8),10);
  }
  goto LAB_0010c0cc;
}

