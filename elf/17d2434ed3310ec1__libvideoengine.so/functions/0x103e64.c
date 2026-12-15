// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: CheckVeVersionAndLib
// address: 0x103e64
// body: available
// range: 0x103e64-0x10447f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EVIDEOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CheckVeVersionAndLib(VDecoderNodeS *posVDNode,VideoEngine *p)

{
  EVIDEOCODECFORMAT EVar1;
  int iVar2;
  VideoEngine *p_local;
  VDecoderNodeS *posVDNode_local;
  int bIsMjpegPlus;
  int bIsWmv12Soft;
  int bIsVp6Soft;
  int bIsVp9Soft;
  int bIsH265Soft;
  int eCodecFormat;
  int ret;
  
  ret = -1;
  EVar1 = posVDNode->format;
  if (EVar1 == VIDEO_CODEC_FORMAT_WMV3) {
    (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
    (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
    ret = 0;
  }
  else if ((int)EVar1 < 0x111) {
    if ((int)EVar1 < 0x10e) {
      if ((int)EVar1 < 0x104) {
        if (EVar1 == VIDEO_CODEC_FORMAT_MIN) {
          iVar2 = strcmp(posVDNode->desc,"mjpegplus");
          if (((((p->nIcVeVersion == 0x1681) || (p->nIcVeVersion == 0x1689)) ||
               (p->nIcVeVersion == 0x1708)) ||
              ((p->nIcVeVersion == 0x3011100021010 || (p->nIcVeVersion == 0x3011100021110)))) ||
             (p->nIcVeVersion == 0x3011100020010)) {
            if (iVar2 == 0) {
              ret = 0;
            }
            else {
              ret = -1;
            }
          }
          else if (iVar2 == 0) {
            ret = -1;
          }
          else {
            ret = 0;
          }
          (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
          (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
        }
        else if (0x100 < (int)EVar1) {
          (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
          (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
          ret = 0;
        }
      }
      else {
        (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
        (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
        ret = 0;
      }
    }
    else {
      iVar2 = posVDNode->bIsSoftDecoder;
      (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
      (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
      if ((p->nIcVeVersion < 0x1639) || (p->nIcVeVersion == 0x1701)) {
        if (iVar2 == 0) {
          ret = 0;
        }
        else {
          ret = -1;
        }
      }
      else if (iVar2 == 0) {
        ret = -1;
      }
      else {
        ret = 0;
      }
    }
  }
  else if (EVar1 == VIDEO_CODEC_FORMAT_RX) {
    (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
    (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
    ret = 0;
  }
  else if ((int)EVar1 < 0x115) {
    if (EVar1 == VIDEO_CODEC_FORMAT_VP8) {
      (p->fbmInfo).nDecoderNeededMiniFbmNum = 4;
      (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 4;
      ret = 0;
    }
    else if ((int)EVar1 < 0x113) {
      iVar2 = posVDNode->bIsSoftDecoder;
      (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
      (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
      if ((p->nIcVeVersion < 0x1639) || (p->nIcVeVersion == 0x1701)) {
        if (iVar2 == 0) {
          ret = 0;
        }
        else {
          ret = -1;
        }
      }
      else if (iVar2 == 0) {
        ret = -1;
      }
      else {
        ret = 0;
      }
    }
    else {
      if ((p->bEnableGoogleVp9Flag == 1) || (p->ndecIpVersion == 0x33010)) {
        if (posVDNode->bIsSoftDecoder == 1) {
          ret = -1;
        }
        else {
          ret = 0;
        }
      }
      else if (posVDNode->bIsSoftDecoder == 1) {
        ret = 0;
      }
      else {
        ret = -1;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: ****gVeVersion=%x,ret=%d,posVDNode->bIsSoftDecoder is:%d\n\n",_close
               ,"cedarc","CheckVeVersionAndLib",0x4ee,p->ndecIpVersion,ret,posVDNode->bIsSoftDecoder
              );
      }
      (p->fbmInfo).nDecoderNeededMiniFbmNum = 4;
      (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 4;
    }
  }
  else if (EVar1 == VIDEO_CODEC_FORMAT_H265) {
    iVar2 = posVDNode->bIsSoftDecoder;
    (p->fbmInfo).nDecoderNeededMiniFbmNum = 3;
    (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 3;
    if ((((p->nIcVeVersion == 0x1680) || (p->nIcVeVersion == 0x1689)) || (p->nIcVeVersion == 0x1718)
        ) || (((p->nIcVeVersion == 0x1719 || (p->ndecIpVersion == 0x31010)) ||
              ((p->ndecIpVersion == 0x30111 ||
               ((p->ndecIpVersion == 0x33010 || (p->ndecIpVersion == 0x30210)))))))) {
      if (iVar2 == 0) {
        ret = 0;
      }
      else {
        ret = -1;
      }
    }
    else if (iVar2 == 0) {
      ret = -1;
    }
    else {
      ret = 0;
    }
  }
  else if ((int)EVar1 < 0x116) {
    (p->fbmInfo).nDecoderNeededMiniFbmNum = 1;
    (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 8;
    ret = 0;
  }
  else if (EVar1 == VIDEO_CODEC_FORMAT_AVS) {
    if ((p->nIcVeVersion == 0x1680) || (0x1688 < p->nIcVeVersion)) {
      (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
      (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
      ret = 0;
    }
    else {
      ret = -1;
    }
  }
  else if (EVar1 == VIDEO_CODEC_FORMAT_AVS2) {
    (p->fbmInfo).nDecoderNeededMiniFbmNum = 2;
    (p->fbmInfo).nDecoderNeededMiniFbmNumSD = 2;
    ret = 0;
  }
  return ret;
}

