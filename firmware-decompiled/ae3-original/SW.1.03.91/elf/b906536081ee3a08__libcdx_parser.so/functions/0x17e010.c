// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: generate_rv_init_info
// address: 0x17e010
// body: available
// range: 0x17e010-0x17e8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 generate_rv_init_info(VideoStreamInfo *codec_fmt,CdxMkvParser *tmpMkvPsr)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  byte *pbVar9;
  char *pcVar10;
  ulong *puVar11;
  uint uVar12;
  CdxMkvParser *tmpMkvPsr_local;
  VideoStreamInfo *codec_fmt_local;
  __rv_format_info video_info;
  __vdec_rxg2_init_info s;
  cdx_uint32 ulMinorStreamVersion;
  cdx_uint32 ulMajorStreamVersion;
  cdx_uint32 ulStreamVersion;
  cdx_uint32 ulSPOExtra;
  cdx_char *ptr_1;
  int datalen;
  cdx_uint8 *ptr;
  MatroskaDemuxContext *matroska;
  
  memset(&video_info,0,0x28);
  pvVar8 = tmpMkvPsr->priv_data;
  pbVar9 = *(byte **)(*(long *)((long)pvVar8 + ((long)tmpMkvPsr->VideoStreamIndex + 4) * 8 + 8) +
                     0x10);
  video_info.ulLength =
       (uint)*pbVar9 << 0x18 | (uint)pbVar9[1] << 0x10 | (uint)pbVar9[2] << 8 | (uint)pbVar9[3];
  video_info.ulMOFTag =
       (uint)pbVar9[4] << 0x18 | (uint)pbVar9[5] << 0x10 | (uint)pbVar9[6] << 8 | (uint)pbVar9[7];
  video_info.ulSubMOFTag =
       (uint)pbVar9[8] << 0x18 | (uint)pbVar9[9] << 0x10 | (uint)pbVar9[10] << 8 | (uint)pbVar9[0xb]
  ;
  video_info.usWidth = CONCAT11(pbVar9[0xc],pbVar9[0xd]);
  video_info.usHeight = CONCAT11(pbVar9[0xe],pbVar9[0xf]);
  video_info.usBitCount = CONCAT11(pbVar9[0x10],pbVar9[0x11]);
  video_info.usPadWidth = CONCAT11(pbVar9[0x12],pbVar9[0x13]);
  video_info.usPadHeight = CONCAT11(pbVar9[0x14],pbVar9[0x15]);
  uVar6 = (uint)pbVar9[0x16] << 0x18 | (uint)pbVar9[0x17] << 0x10;
  bVar2 = pbVar9[0x18];
  bVar3 = pbVar9[0x19];
  video_info.ufFramesPerSecond = uVar6 | (uint)bVar2 << 8 | (uint)bVar3;
  video_info.pOpaqueData = pbVar9 + 0x1a;
  video_info.ulOpaqueDataSize = video_info.ulLength - 0x1a;
  if (video_info.ulSubMOFTag == 0x52565452) {
    video_info.ulSubMOFTag = 0x52563230;
  }
  else if (video_info.ulSubMOFTag == 0x52565432) {
    video_info.ulSubMOFTag = 0x52563330;
  }
  (tmpMkvPsr->vFormat).nFrameRate = uVar6 >> 0x10;
  if ((bVar2 != 0 || bVar3 != 0) && ((tmpMkvPsr->vFormat).nFrameRate == 0x17)) {
    (tmpMkvPsr->vFormat).nFrameRate = (tmpMkvPsr->vFormat).nFrameRate + 1;
  }
  if ((tmpMkvPsr->vFormat).nFrameRate == 0) {
    (tmpMkvPsr->vFormat).nFrameRate = 0x1e;
  }
  iVar1 = (tmpMkvPsr->vFormat).nFrameRate;
  iVar7 = 0;
  if (iVar1 != 0) {
    iVar7 = 1000000 / iVar1;
  }
  *(long *)(*(long *)((long)pvVar8 + ((long)(int)*(short *)((long)pvVar8 + 0x64e) + 4) * 8 + 8) +
           0x20) = (long)iVar7;
  (tmpMkvPsr->vFormat).nFrameRate = (tmpMkvPsr->vFormat).nFrameRate * 1000;
  if (video_info.ulSubMOFTag == 0x52563330) {
LAB_0017e844:
    pcVar10 = malloc((ulong)(video_info.ulLength + 6));
    codec_fmt->pCodecSpecificData = pcVar10;
    if (codec_fmt->pCodecSpecificData == (char *)0x0) {
      return -1;
    }
    memcpy(codec_fmt->pCodecSpecificData,&video_info,0x20);
    memcpy(codec_fmt->pCodecSpecificData + 0x20,video_info.pOpaqueData,
           (ulong)video_info.ulOpaqueDataSize);
    codec_fmt->nCodecSpecificDataLen = video_info.ulOpaqueDataSize + 0x20;
    return 0;
  }
  if (video_info.ulSubMOFTag < 0x52563331) {
    if ((video_info.ulSubMOFTag != 0x52563130) && (video_info.ulSubMOFTag != 0x52563230)) {
      return -1;
    }
  }
  else if (video_info.ulSubMOFTag != 0x52564732) {
    if ((video_info.ulSubMOFTag != 0x54524f4d) && (video_info.ulSubMOFTag != 0x52563430)) {
      return -1;
    }
    goto LAB_0017e844;
  }
  uVar4 = (uint)pbVar9[0x1c] << 8;
  uVar12 = (uint)pbVar9[0x1d];
  uVar5 = (uint)pbVar9[0x1e] << 0x18;
  bVar2 = pbVar9[0x1e] >> 4;
  uVar6 = ((uVar5 | (uint)pbVar9[0x1f] << 0x10) & 0xff00000) >> 0x14;
  s.uNum_RPR_Sizes = 0;
  if (((uVar5 & 0x8000000) == 0) && (((bVar2 == 2 || (bVar2 == 3)) && ((pbVar9[0x1b] & 7) != 0)))) {
    s.uNum_RPR_Sizes = (pbVar9[0x1b] & 7) + 1;
  }
  if ((video_info.usWidth == 0x80) && (video_info.usHeight == 0x60)) {
    s.FormatPlus = 1;
  }
  else if ((video_info.usWidth == 0xb0) && (video_info.usHeight == 0x90)) {
    s.FormatPlus = 2;
  }
  else if ((video_info.usWidth == 0x160) && (video_info.usHeight == 0x120)) {
    s.FormatPlus = 3;
  }
  else if ((video_info.usWidth == 0x2c0) && (video_info.usHeight == 0x240)) {
    s.FormatPlus = 4;
  }
  else if ((video_info.usWidth == 0x580) && (video_info.usHeight == 0x480)) {
    s.FormatPlus = 5;
  }
  else if ((video_info.usWidth == 0) && (video_info.usHeight == 0)) {
    s.FormatPlus = 0;
  }
  else {
    s.FormatPlus = 6;
  }
  if (bVar2 == 2) {
    if (uVar6 == 2) {
      s.iRvSubIdVersion = 0x16;
    }
    else if (uVar6 == 1) {
      s.iRvSubIdVersion = 0x15;
    }
    else {
      if (uVar6 != 0x80) {
        return -1;
      }
      s.iRvSubIdVersion = 0x12;
    }
  }
  else if (bVar2 < 3) {
    if (bVar2 != 0) {
      return -1;
    }
    if (uVar6 != 0) {
      return -1;
    }
    s.iRvSubIdVersion = 0x15;
  }
  else if (bVar2 == 3) {
    if (uVar6 == 2) {
      s.iRvSubIdVersion = 0x16;
    }
  }
  else {
    if (bVar2 != 4) {
      return -1;
    }
    if (uVar6 != 4) {
      return -1;
    }
    s.iRvSubIdVersion = 0x12;
  }
  pcVar10 = malloc(0x30);
  codec_fmt->pCodecSpecificData = pcVar10;
  if (codec_fmt->pCodecSpecificData == (char *)0x0) {
    return -1;
  }
  puVar11 = (ulong *)codec_fmt->pCodecSpecificData;
  *puVar11 = CONCAT44((uVar12 & 4) >> 2,uVar12) & 0xffffffff00000001;
  puVar11[1] = CONCAT44((uVar12 & 0x10) >> 4,(uVar12 & 8) >> 3);
  puVar11[2] = CONCAT44((uVar4 & 0x100) >> 8,(uVar12 & 0x20) >> 5);
  puVar11[3] = CONCAT44((uVar4 & 0x400) >> 10,(uVar4 & 0x200) >> 9);
  puVar11[4] = CONCAT44(s.iRvSubIdVersion,(uVar4 & 0x800) >> 0xb);
  puVar11[5] = CONCAT44(7,CONCAT22(s.FormatPlus,s.uNum_RPR_Sizes));
  codec_fmt->nCodecSpecificDataLen = 0x30;
  return 0;
}

