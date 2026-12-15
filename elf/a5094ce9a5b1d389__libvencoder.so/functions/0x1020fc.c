// 功能：功能未能确认；可见对 CdcMallocCheckFlag、LogVersionInfo 的调用。
// rea decompile_all
// name: VideoEncCreate
// address: 0x1020fc
// body: available
// range: 0x1020fc-0x1025c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4f484880d395af8da69728f29692aa1e148cc1d409840e1f3a627c765ab249d9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VideoEncoder * VideoEncCreate(VENC_CODEC_TYPE eCodecType)

{
  undefined4 uVar1;
  int iVar2;
  VideoEncoder *__s;
  VideoEncoder pvVar3;
  void *pvVar4;
  VENC_DEVICE *pVVar5;
  VENC_CODEC_TYPE eCodecType_local;
  VeConfig mVeConfig;
  char *baseAddr;
  int type;
  VencContext *venc_ctx;
  
  CdcMallocCheckFlag();
  LogVersionInfo();
  __s = (VideoEncoder *)cdc_malloc(0x208,"VideoEncCreate",0x6d);
  if (__s == (VideoEncoder *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc VencContext fail!\x1b[0m\n",
             CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncCreate",0x6f);
    }
    __s = (VideoEncoder *)0x0;
  }
  else {
    memset(__s,0,0x208);
    *(undefined4 *)(__s + 0xb) = 4;
    *(VENC_CODEC_TYPE *)(__s + 0x3c) = eCodecType;
    *(undefined4 *)(__s + 0x3d) = 0;
    pvVar3 = (VideoEncoder)GetVeOpsS(0);
    __s[0x3f] = pvVar3;
    if (__s[0x3f] == (VideoEncoder)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget ve ops failed , type = %d\x1b[0m\n",
               CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncCreate",0x7d,0);
      }
      cdc_free(__s);
      __s = (VideoEncoder *)0x0;
    }
    else {
      pvVar3 = (VideoEncoder)MemAdapterGetOpsS();
      __s[0x3e] = pvVar3;
      if (__s[0x3e] == (VideoEncoder)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mMemAdapterGetOpsS failed\n\x1b[0m\n",
                 CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncCreate",0x85);
        }
        cdc_free(__s);
        __s = (VideoEncoder *)0x0;
      }
      else {
        memset(&mVeConfig,0,0x30);
        mVeConfig.nDecoderFlag = 0;
        mVeConfig.nEncoderFlag = 1;
        mVeConfig.nEnableAfbcFlag = 0;
        mVeConfig.nWidth = 0;
        mVeConfig.nResetVeMode = 0;
        mVeConfig.memops = __s[0x3e];
        mVeConfig.nFormat = eCodecType;
        pvVar4 = CdcVeInit(__s[0x3f],&mVeConfig);
        __s[0x40] = pvVar4;
        if (__s[0x40] == (VideoEncoder)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minit ve ops failed\x1b[0m\n",
                   CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncCreate",0x96);
          }
          CdcVeRelease(__s[0x3f],__s[0x40]);
          cdc_free(__s);
          __s = (VideoEncoder *)0x0;
        }
        else {
          pvVar4 = CdcVeGetGroupRegAddr(__s[0x3f],__s[0x40],0);
          CdcVeLock(__s[0x3f],__s[0x40]);
          uVar1 = EncAdapterGetICVersion(pvVar4);
          *(undefined4 *)((long)__s + 0x1e4) = uVar1;
          CdcVeUnLock(__s[0x3f],__s[0x40]);
          eCodecType_local = eCodecType;
          if ((eCodecType == VENC_CODEC_H264) && (0x1707 < *(uint *)((long)__s + 0x1e4))) {
            eCodecType_local = VENC_CODEC_H264_VER2;
          }
          pVVar5 = VencoderDeviceCreate(eCodecType_local);
          *__s = pVVar5;
          if (*__s == (VideoEncoder)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mVencoderDeviceCreate failed\n\x1b[0m\n",
                     CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncCreate",0xaa
                    );
            }
            cdc_free(__s);
            __s = (VideoEncoder *)0x0;
          }
          else {
            iVar2 = EncAdapterInitializeMem(__s[0x3e]);
            if (iVar2 == 0) {
              __s[8] = __s[0x3f];
              __s[9] = __s[0x40];
              __s[7] = __s[0x3e];
              pvVar3 = (VideoEncoder)
                       (**(code **)((long)*__s + 8))(__s + 3,*(undefined4 *)((long)__s + 0x1e4));
              __s[1] = pvVar3;
              if (__s[1] == (VideoEncoder)0x0) {
                if (_GLOBAL_LOG_LEVEL < 4) {
                  printf("%s: %s <%s:%u>: open VEncDevice error\n\n",_CdcMallocCheckFlag,"cedarc",
                         "VideoEncCreate",0xbe);
                }
                VencoderDeviceDestroy(*__s);
                *__s = (VideoEncoder)0x0;
                cdc_free(__s);
                __s = (VideoEncoder *)0x0;
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mcan not set up memory runtime environment.\x1b[0m\n"
                       ,CONCAT44(uRam00000000001160bc,_GLOBAL_LOG_LEVEL),"cedarc","VideoEncCreate",
                       0xb1);
              }
              cdc_free(__s);
              __s = (VideoEncoder *)0x0;
            }
          }
        }
      }
    }
  }
  return __s;
}

