// 功能：功能未能确认；可见对 MemAdapterGetOpsS、CdcMemOpen 的调用。
// rea decompile_all
// name: __AwOmxVencInit
// address: 0x10340c
// body: available
// range: 0x10340c-0x104753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ac473a2e7e789aec569c11e73e37233716dc4821e0b6a7dd284c93b3336ba98e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE __AwOmxVencInit(OMX_HANDLETYPE pCmp_handle,OMX_STRING pComponentName)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  FILE *pFVar4;
  OMX_STRING pComponentName_local;
  OMX_HANDLETYPE pCmp_handle_local;
  int err;
  AwOmxVenc *impl;
  int i;
  OMX_U32 nIndex;
  OMX_ERRORTYPE eRet;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  COMPONENT_INIT \n",___gmon_start__,"omx_venc","__AwOmxVencInit",0x184);
  }
  eRet = OMX_ErrorNone;
  *(undefined4 *)((long)pCmp_handle + 0xc0) = 1;
  *(undefined1 *)((long)pCmp_handle + 0xc4) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x144) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x1c4) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x1e0) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x520) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x528) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x6fc) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x708) = 0x1e;
  *(undefined4 *)((long)pCmp_handle + 0x8f8) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x8fc) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x700) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x6f8) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x900) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x9c8) = 0;
  *(undefined4 *)((long)pCmp_handle + 0xc70) = 0;
  *(undefined4 *)((long)pCmp_handle + 0xc74) = 0;
  *(undefined8 *)((long)pCmp_handle + 0xc50) = 0xffffffffffffffff;
  uVar2 = MemAdapterGetOpsS();
  *(undefined8 *)((long)pCmp_handle + 0x9c0) = uVar2;
  CdcMemOpen(*(ScMemOpsS **)((long)pCmp_handle + 0x9c0));
  if (*(int *)((long)pCmp_handle + 0x1080) != 0) {
    *(undefined4 *)((long)pCmp_handle + 0xc58) = 0;
    *(undefined4 *)((long)pCmp_handle + 0xc5c) = 0;
    *(undefined8 *)((long)pCmp_handle + 0xc60) = 0;
    *(undefined8 *)((long)pCmp_handle + 0xc68) = 999;
  }
  *(undefined8 *)((long)pCmp_handle + 0x620) = 0;
  memset((void *)((long)pCmp_handle + 0x1c8),0,0x18);
  memset((void *)((long)pCmp_handle + 0x208),0,0xb0);
  memset((void *)((long)pCmp_handle + 0x2b8),0,0xb0);
  memset((void *)((long)pCmp_handle + 0x368),0,0x30);
  memset((void *)((long)pCmp_handle + 0x398),0,0x30);
  memset((void *)((long)pCmp_handle + 0x3c8),0,0x20);
  memset((void *)((long)pCmp_handle + 1000),0,0x20);
  memset((void *)((long)pCmp_handle + 0x408),0,0x20);
  memset((void *)((long)pCmp_handle + 0x530),0,0x48);
  memset((void *)((long)pCmp_handle + 0x578),0,0x48);
  memset((void *)((long)pCmp_handle + 0x9d0),0,0x280);
  pthread_mutex_init((pthread_mutex_t *)((long)pCmp_handle + 0x5c0),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)((long)pCmp_handle + 0x5f0),(pthread_mutexattr_t *)0x0);
  omx_sem_init((omx_sem_t *)((long)pCmp_handle + 0x628),0);
  omx_sem_init((omx_sem_t *)((long)pCmp_handle + 0xff8),0);
  uVar2 = CdcMessageQueueCreate(0x40,"omx_vdec_new_mainThread");
  *(undefined8 *)((long)pCmp_handle + 0xc78) = uVar2;
  uVar2 = CdcMessageQueueCreate(0x40,"omx_vdec_new_VencThread");
  *(undefined8 *)((long)pCmp_handle + 0xc80) = uVar2;
  if (((*(long *)((long)pCmp_handle + 0xc78) == 0) || (*(long *)((long)pCmp_handle + 0xc80) == 0))
     && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31m create mqMainThread[%p] or mqVdrvThread[%p]failed\x1b[0m\n",
           _CdcMessageQueueDestroy,"omx_venc","__AwOmxVencInit",0x1be,
           *(undefined8 *)((long)pCmp_handle + 0xc78),*(undefined8 *)((long)pCmp_handle + 0xc80));
  }
  strncpy((char *)((long)pCmp_handle + 0x144),pComponentName,0x80);
  iVar1 = strncmp((char *)((long)pCmp_handle + 0x144),"OMX.allwinner.video.encoder.avc",0x80);
  if (iVar1 == 0) {
    strncpy((char *)((long)pCmp_handle + 0xc4),"video_encoder.avc",0x80);
    *(undefined4 *)((long)pCmp_handle + 0x1c4) = 7;
  }
  else {
    iVar1 = strncmp((char *)((long)pCmp_handle + 0x144),"OMX.allwinner.video.encoder.hevc",0x80);
    if (iVar1 == 0) {
      strncpy((char *)((long)pCmp_handle + 0xc4),"video_encoder.hevc",0x80);
      *(undefined4 *)((long)pCmp_handle + 0x1c4) = 0xb;
    }
    else {
      iVar1 = strncmp((char *)((long)pCmp_handle + 0x144),"OMX.allwinner.video.encoder.h263",0x80);
      if (iVar1 == 0) {
        strncpy((char *)((long)pCmp_handle + 0xc4),"video_encoder.avc",0x80);
        *(undefined4 *)((long)pCmp_handle + 0x1c4) = 3;
      }
      else {
        iVar1 = strncmp((char *)((long)pCmp_handle + 0x144),"OMX.allwinner.video.encoder.mpeg4",0x80
                       );
        if (iVar1 == 0) {
          strncpy((char *)((long)pCmp_handle + 0xc4),"video_encoder.avc",0x80);
          *(undefined4 *)((long)pCmp_handle + 0x1c4) = 4;
        }
        else {
          iVar1 = strncmp((char *)((long)pCmp_handle + 0x144),"OMX.allwinner.video.encoder.mjpeg",
                          0x80);
          if (iVar1 != 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: \nERROR:Unknown Component\n\n",_pthread_create,"omx_venc",
                     "__AwOmxVencInit",0x1e3);
            }
            return OMX_ErrorInvalidComponentName;
          }
          strncpy((char *)((long)pCmp_handle + 0xc4),"video_encoder.mjpeg",0x80);
          *(undefined4 *)((long)pCmp_handle + 0x1c4) = 8;
        }
      }
    }
  }
  if (*(int *)((long)pCmp_handle + 0x1c4) == 7) {
    *(undefined4 *)((long)pCmp_handle + 0x8f4) = 0;
  }
  else if (*(int *)((long)pCmp_handle + 0x1c4) == 9) {
    *(undefined4 *)((long)pCmp_handle + 0x8f4) = 4;
  }
  else if (*(int *)((long)pCmp_handle + 0x1c4) == 8) {
    *(undefined4 *)((long)pCmp_handle + 0x8f4) = 1;
  }
  else if (*(int *)((long)pCmp_handle + 0x1c4) == 0xb) {
    *(undefined4 *)((long)pCmp_handle + 0x8f4) = 3;
  }
  else if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: need check codec type\n",___gmon_start__,"omx_venc","__AwOmxVencInit",
           0x1fb);
  }
  memset((void *)((long)pCmp_handle + 0x1e8),0,0x20);
  *(undefined8 *)((long)pCmp_handle + 0x1e8) = 0x20;
  *(undefined1 *)((long)pCmp_handle + 0x1f0) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x1f1) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x1f2) = 0;
  *(undefined1 *)((long)pCmp_handle + 499) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x1f8) = 2;
  *(undefined8 *)((long)pCmp_handle + 0x200) = 0;
  memset((void *)((long)pCmp_handle + 0x208),0,0xb0);
  *(undefined8 *)((long)pCmp_handle + 0x208) = 0xb0;
  *(undefined1 *)((long)pCmp_handle + 0x210) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x211) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x212) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x213) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x218) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x240) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x244) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x248) = 1;
  *(undefined8 *)((long)pCmp_handle + 0x260) = 0xb0;
  *(undefined8 *)((long)pCmp_handle + 0x268) = 0x90;
  *(undefined8 *)((long)pCmp_handle + 0x270) = 0xb0;
  *(undefined4 *)((long)pCmp_handle + 0x220) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x230) = 2;
  *(undefined8 *)((long)pCmp_handle + 0x228) = 2;
  *(ulong *)((long)pCmp_handle + 0x238) =
       (ulong)(*(long *)((long)pCmp_handle + 0x260) * *(long *)((long)pCmp_handle + 0x268) * 3) >> 1
  ;
  *(undefined4 *)((long)pCmp_handle + 0x298) = 0x15;
  memset((void *)((long)pCmp_handle + 0x2b8),0,0xb0);
  *(undefined8 *)((long)pCmp_handle + 0x2b8) = 0xb0;
  *(undefined1 *)((long)pCmp_handle + 0x2c0) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x2c1) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x2c2) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x2c3) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x2c8) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x2f0) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x2f4) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x2f8) = 1;
  *(char **)((long)pCmp_handle + 0x300) = "YUV420";
  *(undefined8 *)((long)pCmp_handle + 0x310) = 0xb0;
  *(undefined8 *)((long)pCmp_handle + 0x318) = 0x90;
  *(undefined4 *)((long)pCmp_handle + 0x2d0) = 1;
  *(undefined8 *)((long)pCmp_handle + 0x2e0) = 4;
  *(undefined8 *)((long)pCmp_handle + 0x2d8) = 4;
  *(undefined8 *)((long)pCmp_handle + 0x2e8) = 0x20000;
  *(undefined4 *)((long)pCmp_handle + 0x344) = *(undefined4 *)((long)pCmp_handle + 0x1c4);
  *(undefined **)((long)pCmp_handle + 0x300) = &DAT_0010f608;
  memset((void *)((long)pCmp_handle + 0x368),0,0x30);
  *(undefined8 *)((long)pCmp_handle + 0x368) = 0x30;
  *(undefined1 *)((long)pCmp_handle + 0x370) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x371) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x372) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x373) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x378) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x380) = 2;
  *(undefined4 *)((long)pCmp_handle + 0x38c) = 0x15;
  *(undefined4 *)((long)pCmp_handle + 0x718) = 0x15;
  *(undefined4 *)((long)pCmp_handle + 0x71c) = 0x7f000789;
  *(undefined4 *)((long)pCmp_handle + 0x720) = 0x7f000001;
  memset((void *)((long)pCmp_handle + 0x398),0,0x30);
  *(undefined8 *)((long)pCmp_handle + 0x398) = 0x30;
  *(undefined1 *)((long)pCmp_handle + 0x3a0) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x3a1) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x3a2) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x3a3) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x3a8) = 1;
  *(undefined8 *)((long)pCmp_handle + 0x3b0) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x3b8) = *(undefined4 *)((long)pCmp_handle + 0x1c4);
  memset((void *)((long)pCmp_handle + 0x3c8),0,0x20);
  *(undefined8 *)((long)pCmp_handle + 0x3c8) = 0x20;
  *(undefined1 *)((long)pCmp_handle + 0x3d0) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x3d1) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x3d2) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x3d3) = 0;
  memset((void *)((long)pCmp_handle + 1000),0,0x20);
  *(undefined8 *)((long)pCmp_handle + 1000) = 0x20;
  *(undefined1 *)((long)pCmp_handle + 0x3f0) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x3f1) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x3f2) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x3f3) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x3f8) = 0;
  memset((void *)((long)pCmp_handle + 0x408),0,0x20);
  *(undefined8 *)((long)pCmp_handle + 0x408) = 0x20;
  *(undefined1 *)((long)pCmp_handle + 0x410) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x411) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x412) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x413) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x418) = 1;
  memset((void *)((long)pCmp_handle + 0x428),0,0x28);
  *(undefined8 *)((long)pCmp_handle + 0x428) = 0x28;
  *(undefined1 *)((long)pCmp_handle + 0x430) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x431) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x432) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x433) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x438) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x440) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x448) = 0x200000;
  memset((void *)((long)pCmp_handle + 0x450),0,0xa8);
  *(undefined8 *)((long)pCmp_handle + 0x450) = 0xa8;
  *(undefined1 *)((long)pCmp_handle + 0x458) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x459) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x45a) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x45b) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x460) = 1;
  *(undefined8 *)((long)pCmp_handle + 0x468) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x470) = 0xffffffffffffffff;
  *(undefined8 *)((long)pCmp_handle + 0x478) = 0xffffffffffffffff;
  *(undefined4 *)((long)pCmp_handle + 0x480) = 1;
  *(undefined8 *)((long)pCmp_handle + 0x488) = 1;
  *(undefined8 *)((long)pCmp_handle + 0x490) = 0xffffffffffffffff;
  *(undefined8 *)((long)pCmp_handle + 0x498) = 0xffffffffffffffff;
  *(undefined4 *)((long)pCmp_handle + 0x4a0) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4a4) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4ac) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4b0) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x4b4) = 1;
  *(undefined8 *)((long)pCmp_handle + 0x4b8) = 0xffffffffffffffff;
  *(undefined4 *)((long)pCmp_handle + 0x4c0) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4c4) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4c8) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4cc) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x4d0) = 0xffffffffffffffff;
  *(undefined4 *)((long)pCmp_handle + 0x4d8) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4dc) = 0;
  *(undefined4 *)((long)pCmp_handle + 0x4e0) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x4e8) = 0xffffffffffffffff;
  *(undefined4 *)((long)pCmp_handle + 0x4f0) = 1;
  memset((void *)((long)pCmp_handle + 0x4f8),0,0x28);
  *(undefined8 *)((long)pCmp_handle + 0x4f8) = 0x28;
  *(undefined1 *)((long)pCmp_handle + 0x500) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x501) = 1;
  *(undefined1 *)((long)pCmp_handle + 0x502) = 0;
  *(undefined1 *)((long)pCmp_handle + 0x503) = 0;
  *(undefined8 *)((long)pCmp_handle + 0x508) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x510) = 1;
  *(undefined4 *)((long)pCmp_handle + 0x514) = 0x10000;
  *(undefined8 *)((long)pCmp_handle + 0x518) = 0x1e;
  memset((void *)((long)pCmp_handle + 0x530),0,0x48);
  pvVar3 = malloc(*(long *)((long)pCmp_handle + 0x228) * 0x88);
  *(void **)((long)pCmp_handle + 0x550) = pvVar3;
  if (*(long *)((long)pCmp_handle + 0x550) == 0) {
    eRet = OMX_ErrorInsufficientResources;
  }
  else {
    memset(*(void **)((long)pCmp_handle + 0x550),0,*(long *)((long)pCmp_handle + 0x228) * 0x88);
    for (nIndex = 0; nIndex < *(ulong *)((long)pCmp_handle + 0x228); nIndex = nIndex + 1) {
      memset((void *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88),0,0x88);
      *(undefined8 *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88) = 0x88;
      *(undefined1 *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88 + 8) = 1;
      *(undefined1 *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88 + 9) = 1;
      *(undefined1 *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88 + 10) = 0;
      *(undefined1 *)(*(long *)((long)pCmp_handle + 0x550) + nIndex * 0x88 + 0xb) = 0;
    }
    pvVar3 = malloc(*(long *)((long)pCmp_handle + 0x228) << 3);
    *(void **)((long)pCmp_handle + 0x530) = pvVar3;
    if (*(long *)((long)pCmp_handle + 0x530) == 0) {
      eRet = OMX_ErrorInsufficientResources;
    }
    else {
      *(undefined8 *)((long)pCmp_handle + 0x538) = 0;
      *(undefined8 *)((long)pCmp_handle + 0x568) = 0;
      *(undefined8 *)((long)pCmp_handle + 0x540) = 0;
      *(undefined8 *)((long)pCmp_handle + 0x548) = 0;
      *(undefined8 *)((long)pCmp_handle + 0x558) = 0;
      *(undefined8 *)((long)pCmp_handle + 0x538) = 0;
      *(undefined8 *)((long)pCmp_handle + 0x560) = *(undefined8 *)((long)pCmp_handle + 0x228);
      *(undefined4 *)((long)pCmp_handle + 0x570) = 0;
      memset((void *)((long)pCmp_handle + 0x578),0,0x48);
      pvVar3 = malloc(*(long *)((long)pCmp_handle + 0x2d8) * 0x88);
      *(void **)((long)pCmp_handle + 0x598) = pvVar3;
      if (*(long *)((long)pCmp_handle + 0x598) == 0) {
        eRet = OMX_ErrorInsufficientResources;
      }
      else {
        memset(*(void **)((long)pCmp_handle + 0x598),0,*(long *)((long)pCmp_handle + 0x2d8) * 0x88);
        for (nIndex = 0; nIndex < *(ulong *)((long)pCmp_handle + 0x2d8); nIndex = nIndex + 1) {
          memset((void *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88),0,0x88);
          *(undefined8 *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88) = 0x88;
          *(undefined1 *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88 + 8) = 1;
          *(undefined1 *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88 + 9) = 1;
          *(undefined1 *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88 + 10) = 0;
          *(undefined1 *)(*(long *)((long)pCmp_handle + 0x598) + nIndex * 0x88 + 0xb) = 0;
        }
        pvVar3 = malloc(*(long *)((long)pCmp_handle + 0x2d8) << 3);
        *(void **)((long)pCmp_handle + 0x578) = pvVar3;
        if (*(long *)((long)pCmp_handle + 0x578) == 0) {
          eRet = OMX_ErrorInsufficientResources;
        }
        else {
          *(undefined8 *)((long)pCmp_handle + 0x580) = 0;
          *(undefined8 *)((long)pCmp_handle + 0x5b0) = 0;
          *(undefined8 *)((long)pCmp_handle + 0x588) = 0;
          *(undefined8 *)((long)pCmp_handle + 0x590) = 0;
          *(undefined8 *)((long)pCmp_handle + 0x5a0) = 0;
          *(undefined8 *)((long)pCmp_handle + 0x580) = 0;
          *(undefined8 *)((long)pCmp_handle + 0x5a8) = *(undefined8 *)((long)pCmp_handle + 0x2d8);
          *(undefined4 *)((long)pCmp_handle + 0x5b8) = 1;
          iVar1 = pthread_create((pthread_t *)((long)pCmp_handle + 0x520),(pthread_attr_t *)0x0,
                                 ComponentThread,pCmp_handle);
          if ((iVar1 == 0) && (*(long *)((long)pCmp_handle + 0x520) != 0)) {
            iVar1 = pthread_create((pthread_t *)((long)pCmp_handle + 0x528),(pthread_attr_t *)0x0,
                                   ComponentVencThread,pCmp_handle);
            if ((iVar1 == 0) && (*(long *)((long)pCmp_handle + 0x528) != 0)) {
              *(undefined4 *)((long)pCmp_handle + 0x6f8) = 0;
              *(undefined4 *)((long)pCmp_handle + 0x710) = 0;
              *(undefined4 *)((long)pCmp_handle + 0x714) = 0;
              memset((void *)((long)pCmp_handle + 0x908),0,0x20);
              memset((void *)((long)pCmp_handle + 0x928),0,0x18);
              memset((void *)((long)pCmp_handle + 0x940),0,0x28);
              memset((void *)((long)pCmp_handle + 0x968),0,0x58);
              iVar1 = CdcIonOpen();
              *(long *)((long)pCmp_handle + 0xc50) = (long)iVar1;
              if (*(long *)((long)pCmp_handle + 0xc50) < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mopen %s failed \n\x1b[0m\n",
                         _CdcMessageQueueDestroy,"omx_venc","__AwOmxVencInit",0x2dd,"/dev/ion");
                }
                eRet = OMX_ErrorInsufficientResources;
              }
              else {
                for (i = 0; i < 0x10; i = i + 1) {
                  *(undefined8 *)((long)pCmp_handle + (long)i * 0x28 + 0x9f0) = 0xffffffffffffffff;
                }
                updateOmxDebugFlag(pCmp_handle);
                if (*(int *)((long)pCmp_handle + 0x1078) != 0) {
                  pFVar4 = fopen("/data/camera/bitstream.dat","wb");
                  *(FILE **)((long)pCmp_handle + 0x1070) = pFVar4;
                  if (*(long *)((long)pCmp_handle + 0x1070) == 0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mopen save output file error\n\x1b[0m\n",
                             _CdcMessageQueueDestroy,"omx_venc","__AwOmxVencInit",0x2ed);
                    }
                    eRet = OMX_ErrorInsufficientResources;
                  }
                  else if (_GLOBAL_LOG_LEVEL < 4) {
                    printf("%s: %s <%s:%u>: open impl->m_outFile \'/data/camera/bitstream.dat\'\n\n"
                           ,___gmon_start__,"omx_venc","__AwOmxVencInit",0x2f1);
                  }
                }
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mcreate ComponentVencThread error!!!\x1b[0m\n",
                       _CdcMessageQueueDestroy,"omx_venc","__AwOmxVencInit",0x2cb);
              }
              eRet = OMX_ErrorInsufficientResources;
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mcreate ComponentThread error!!!\x1b[0m\n",
                     _CdcMessageQueueDestroy,"omx_venc","__AwOmxVencInit",0x2c2);
            }
            eRet = OMX_ErrorInsufficientResources;
          }
        }
      }
    }
  }
  return eRet;
}

