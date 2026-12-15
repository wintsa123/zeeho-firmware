// 功能：设置 EncodeType。
// rea decompile_all
// name: setEncodeType
// address: 0x10611c
// body: available
// range: 0x10611c-0x1067b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t setEncodeType(EncodeCompContex *p,VideoEncodeConfig *config)

{
  uint uVar1;
  uint uVar2;
  int32_t iVar3;
  VideoEncoder *ppvVar4;
  VideoEncodeConfig *config_local;
  EncodeCompContex *p_local;
  EXIFInfo exifinfo;
  int32_t value;
  int32_t jpeg_mode;
  int32_t quality;
  int32_t vbvSize;
  VencBaseConfig baseConfig;
  VencAllocateBufferParam bufferParam;
  int32_t nAlignH;
  int32_t nAlignW;
  
  if (config->nType == VIDEO_ENCODE_H264) {
    p->mEncodeType = VENC_CODEC_H264;
  }
  else {
    if (config->nType != VIDEO_ENCODE_JPEG) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mnot support this video encode type\x1b[0m\n",
               _VideoEncUnInit,"awplayer","setEncodeType",0x170);
      }
      return -1;
    }
    p->mEncodeType = VENC_CODEC_JPEG;
  }
  p->mFrameRate = config->nFrameRate;
  p->mBitRate = config->nBitRate;
  p->mDesOutWidth = config->nOutWidth;
  p->mDesOutHeight = config->nOutHeight;
  p->mInputWidth = config->nSrcWidth;
  p->mInputHeight = config->nSrcHeight;
  p->mSrcFrameRate = config->nSrcFrameRate;
  if ((p->mEncodeType == VENC_CODEC_H264) || (p->mEncodeType == VENC_CODEC_JPEG)) {
    ppvVar4 = (VideoEncoder *)VideoEncCreate(p->mEncodeType);
    p->pEncoder = ppvVar4;
    if (p->pEncoder == (VideoEncoder *)0x0) {
      iVar3 = -1;
    }
    else {
      memset(&baseConfig,0,0x40);
      baseConfig.nInputWidth = config->nSrcWidth;
      baseConfig.nInputHeight = config->nSrcHeight;
      baseConfig.nStride = config->nSrcWidth;
      baseConfig.nDstWidth = p->mDesOutWidth;
      baseConfig.nDstHeight = p->mDesOutHeight;
      baseConfig.eInputFormat = VENC_PIXEL_YUV420P;
      p->mInputFormat = 2;
      baseConfig.memops = p->memops;
      memset(&bufferParam,0,0xc);
      uVar1 = baseConfig.nInputWidth + 0xf & 0xfffffff0;
      uVar2 = baseConfig.nInputHeight + 0xf & 0xfffffff0;
      bufferParam.nSizeY = uVar1 * uVar2;
      bufferParam.nSizeC = (int)(uVar1 * uVar2) / 2;
      bufferParam.nBufferNum = 6;
      if (p->mEncodeType == VENC_CODEC_JPEG) {
        exifinfo.ThumbWidth = 0xb0;
        exifinfo.ThumbHeight = 0x90;
        builtin_memcpy(exifinfo.CameraMake,"allwinner make test",0x14);
        builtin_memcpy(exifinfo.CameraModel,"allwinner model test",0x15);
        builtin_memcpy(exifinfo.DateTime,"2014:02:21 10:54:05",0x14);
        builtin_memcpy(exifinfo.gpsProcessingMethod,"allwinner gps",0xe);
        exifinfo.Orientation = 0;
        exifinfo.ExposureTime.num = 2;
        exifinfo.ExposureTime.den = 1000;
        exifinfo.FNumber.num = 0x14;
        exifinfo.FNumber.den = 10;
        exifinfo.ISOSpeed = 0x32;
        exifinfo.ExposureBiasValue.num = -4;
        exifinfo.ExposureBiasValue.den = 1;
        exifinfo.MeteringMode = 1;
        exifinfo.FlashUsed = 0;
        exifinfo.FocalLength.num = 0x578;
        exifinfo.FocalLength.den = 100;
        exifinfo.DigitalZoomRatio.num = 4;
        exifinfo.DigitalZoomRatio.den = 1;
        exifinfo.WhiteBalance = 1;
        exifinfo.ExposureMode = 1;
        exifinfo.enableGpsInfo = 1;
        exifinfo.gps_latitude = 23.2368;
        exifinfo.gps_longitude = 24.3244;
        exifinfo.gps_altitude = 1234.5;
        exifinfo.gps_timestamp = time((time_t *)0x0);
        builtin_memcpy(exifinfo.CameraSerialNum,"123456789",10);
        builtin_memcpy(exifinfo.ImageName,"exif-name-test",0xf);
        builtin_memcpy(exifinfo.ImageDescription,"exif-descriptor-test",0x15);
        quality = 0x32;
        jpeg_mode = 1;
        puts("quality:50");
        VideoEncSetParameter(p->pEncoder,0x201,&exifinfo);
        VideoEncSetParameter(p->pEncoder,0x200,&quality);
        VideoEncSetParameter(p->pEncoder,0x202,&jpeg_mode);
      }
      else if (p->mEncodeType == VENC_CODEC_H264) {
        memset(&exifinfo,0,0xd0);
        if (p->mBitRate < 1) {
          exifinfo.CameraMake[0x18] = 0xf0;
          exifinfo.CameraMake[0x19] = 'I';
          exifinfo.CameraMake[0x1a] = '\x02';
          exifinfo.CameraMake[0x1b] = '\0';
        }
        else {
          exifinfo.CameraMake._24_4_ = p->mBitRate;
        }
        exifinfo.CameraMake[0x20] = '\0';
        exifinfo.CameraMake[0x21] = '\0';
        exifinfo.CameraMake[0x22] = '\0';
        exifinfo.CameraMake[0x23] = '\0';
        exifinfo.CameraMake[0x1c] = '\x0f';
        exifinfo.CameraMake[0x1d] = '\0';
        exifinfo.CameraMake[0x1e] = '\0';
        exifinfo.CameraMake[0x1f] = '\0';
        exifinfo.CameraMake[0] = 'M';
        exifinfo.CameraMake[1] = '\0';
        exifinfo.CameraMake[2] = '\0';
        exifinfo.CameraMake[3] = '\0';
        exifinfo.CameraMake[4] = '\x1f';
        exifinfo.CameraMake[5] = '\0';
        exifinfo.CameraMake[6] = '\0';
        exifinfo.CameraMake[7] = '\0';
        exifinfo.CameraMake[0x10] = '\n';
        exifinfo.CameraMake[0x11] = '\0';
        exifinfo.CameraMake[0x12] = '\0';
        exifinfo.CameraMake[0x13] = '\0';
        exifinfo.CameraMake[8] = '\x01';
        exifinfo.CameraMake[9] = '\0';
        exifinfo.CameraMake[10] = '\0';
        exifinfo.CameraMake[0xb] = '\0';
        exifinfo.CameraMake[0xc] = '(';
        exifinfo.CameraMake[0xd] = '\0';
        exifinfo.CameraMake[0xe] = '\0';
        exifinfo.CameraMake[0xf] = '\0';
        if (p->mFrameRate < 1) {
          exifinfo.CameraMake[0x14] = '\x1e';
          exifinfo.CameraMake[0x15] = '\0';
          exifinfo.CameraMake[0x16] = '\0';
          exifinfo.CameraMake[0x17] = '\0';
        }
        else {
          exifinfo.CameraMake._20_4_ = p->mFrameRate;
        }
        VideoEncSetParameter(p->pEncoder,0x100,&exifinfo);
        value = 0;
        VideoEncSetParameter(p->pEncoder,3,&value);
        value = 0;
        VideoEncSetParameter(p->pEncoder,4,&value);
        value = 0;
        VideoEncSetParameter(p->pEncoder,0x12,&value);
      }
      vbvSize = 0x400000;
      VideoEncSetParameter(p->pEncoder,0xf,&vbvSize);
      VideoEncInit(p->pEncoder,&baseConfig);
      if (p->mEncodeType == VENC_CODEC_H264) {
        VideoEncGetParameter(p->pEncoder,0x101,&p->mPpsInfo);
      }
      if (config->bUsePhyBuf != 0) {
        p->mUseAllocInputBuffer = 0;
      }
      if (p->mUseAllocInputBuffer != 0) {
        AllocInputBuffer(p->pEncoder,&bufferParam);
      }
      iVar3 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mconnot support this video type, p->mEncodeType(%d)\x1b[0m\n"
             ,_VideoEncUnInit,"awplayer","setEncodeType",0x17d,(ulong)p->mEncodeType);
    }
    iVar3 = -1;
  }
  return iVar3;
}

