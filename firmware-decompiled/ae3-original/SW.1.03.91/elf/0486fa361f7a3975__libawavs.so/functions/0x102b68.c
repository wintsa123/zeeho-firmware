// 功能：功能未能确认；可见对 memcpy、cdc_malloc 的调用。
// rea decompile_all
// name: AvsDecoderInit
// address: 0x102b68
// body: available
// range: 0x102b68-0x103133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AvsDecoderInit(DecoderInterface *pSelf,VConfig *pConfig,VideoStreamInfo *pVideoInfo,
                  VideoFbmInfo *pFbmInfo)

{
  int iVar1;
  ScMemOpsS *memops;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var2;
  _func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *p_Var3;
  void *pvVar4;
  VideoFbmInfo *pFbmInfo_local;
  VideoStreamInfo *pVideoInfo_local;
  VConfig *pConfig_local;
  DecoderInterface *pSelf_local;
  int eRet;
  ScMemOpsS *_memops;
  AvsDecodeInfo *pAvsDec;
  AvsDecodeInfo *pAvsDecHandle;
  AvsDecodeContext *pAvsContext;
  
  memcpy(&pSelf[1].Reset,pConfig,0xc0);
  memops = (ScMemOpsS *)pSelf[2].Decode;
  memcpy(&pSelf[3].GetFbmNum,pVideoInfo,0x40);
  pSelf[4].Destroy = (_func_void_DecoderInterface_ptr *)pFbmInfo;
  p_Var2 = (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
           cdc_malloc(0x2360,"AvsDecoderInit",0x65);
  if (p_Var2 == (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr *)
                0x0) {
    cdc_free(pSelf);
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mavs_open, malloc memory fail.\x1b[0m\n",_FbmDestroy,
             "cedarc","AvsDecoderInit",0x69);
    }
    iVar1 = -1;
  }
  else {
    pSelf[4].Init = p_Var2;
    p_Var3 = pSelf[4].Init;
    pvVar4 = CdcMemPalloc(memops,0x40,pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    *(void **)(p_Var3 + 0x2338) = pvVar4;
    if (*(long *)(p_Var3 + 0x2338) == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mPalloc memory fail.\x1b[0m\n",_FbmDestroy,"cedarc",
               "AvsDecoderInit",0x75);
      }
      cdc_free(p_Var2);
      iVar1 = -1;
    }
    else {
      memset(*(void **)(p_Var3 + 0x2338),0,0x40);
      AvsInitDecode((AvsDecodeContext *)pSelf);
      CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
      if (pSelf[3].SetSpecialData != (_func_int_DecoderInterface_ptr_void_ptr *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: pCodec Specific Data is not NULL, len: %d!\n",___gmon_start__,
                 "cedarc","AvsDecoderInit",0x80,*(int *)((long)&pSelf[3].Destroy + 4));
        }
        memcpy(*(void **)(p_Var3 + 0x2338),pSelf[3].SetSpecialData,
               (long)*(int *)((long)&pSelf[3].Destroy + 4));
        if ((((*pSelf[3].SetSpecialData == (_func_int_DecoderInterface_ptr_void_ptr)0x0) &&
             (pSelf[3].SetSpecialData[1] == (_func_int_DecoderInterface_ptr_void_ptr)0x0)) &&
            (pSelf[3].SetSpecialData[2] == (_func_int_DecoderInterface_ptr_void_ptr)0x1)) &&
           (pSelf[3].SetSpecialData[3] == (_func_int_DecoderInterface_ptr_void_ptr)0xb0)) {
          *(undefined4 *)(p_Var3 + 0x2344) = 1;
          if (*(int *)((long)&pSelf[3].Destroy + 4) < 5) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mThe Special Data Len Is Too Short!\x1b[0m\n",
                     _FbmDestroy,"cedarc","AvsDecoderInit",0x9b);
            }
          }
          else {
            iVar1 = AvsProcessExtraData((AvsDecodeContext *)pSelf,*(char **)(p_Var3 + 0x2338),0x40);
            if (iVar1 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mProcess Specific Data Error!\x1b[0m\n",
                       _FbmDestroy,"cedarc","AvsDecoderInit",0x90);
              }
              cdc_free(p_Var2);
              CdcMemPfree(memops,*(void **)(p_Var3 + 0x2338),pSelf[2].SetSpecialData,
                          pSelf[2].SetExtraScaleInfo);
              return -1;
            }
          }
        }
        else {
          *(undefined4 *)(p_Var3 + 0x2344) = 0;
          if ((0x40 < *(int *)((long)&pSelf[3].Destroy + 4)) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mThe Special Data Len Is %d, Larger Than The Max Special Data Len!\x1b[0m\n"
                   ,_FbmDestroy,"cedarc","AvsDecoderInit",0xa4,
                   (ulong)*(uint *)((long)&pSelf[3].Destroy + 4));
          }
        }
      }
      if (p_Var3[0x2342] ==
          (_func_int_DecoderInterface_ptr_VConfig_ptr_VideoStreamInfo_ptr_VideoFbmInfo_ptr)0x1) {
        if (*(long *)(p_Var3 + 0x2230) == 0) {
          pvVar4 = CdcMemPalloc(memops,0x80000,pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
          *(void **)(p_Var3 + 0x2230) = pvVar4;
        }
        if (*(long *)(p_Var3 + 0x2230) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mPalloc memory fail.\x1b[0m\n",_FbmDestroy,"cedarc",
                   "AvsDecoderInit",0xb4);
          }
          return -1;
        }
        *(undefined4 *)(p_Var3 + 0x2240) = 0x80000;
        *(ulong *)(p_Var3 + 0x2238) =
             *(long *)(p_Var3 + 0x2230) + ((ulong)*(uint *)(p_Var3 + 0x2240) - 1);
        *(undefined4 *)(p_Var3 + 0x2244) = 0;
        if (*(long *)(p_Var3 + 0x2248) == 0) {
          pvVar4 = CdcMemPalloc(memops,0x80000,pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
          *(void **)(p_Var3 + 0x2248) = pvVar4;
        }
        if (*(long *)(p_Var3 + 0x2248) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mPalloc memory fail.\x1b[0m\n",_FbmDestroy,"cedarc",
                   "AvsDecoderInit",0xc4);
          }
          return -1;
        }
        *(undefined4 *)(p_Var3 + 0x2258) = 0x80000;
        *(ulong *)(p_Var3 + 0x2250) =
             *(long *)(p_Var3 + 0x2248) + ((ulong)*(uint *)(p_Var3 + 0x2258) - 1);
        *(undefined4 *)(p_Var3 + 0x225c) = 0;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

