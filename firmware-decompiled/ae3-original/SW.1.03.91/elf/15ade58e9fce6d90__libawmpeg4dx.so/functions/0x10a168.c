// 功能：功能未能确认；可见对 Mp4GetBitoffset、Mp4Initbits 的调用。
// rea decompile_all
// name: detecFrameSuffix
// address: 0x10a168
// body: available
// range: 0x10a168-0x10a56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detecFrameSuffix(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  void *__s;
  byte *pbVar1;
  uint param5;
  uint uVar2;
  int iVar3;
  int param6;
  undefined4 uVar4;
  void *pvVar5;
  u8 *puVar6;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  u8 *pStreamBufferEnd;
  s32 nRemainedLen;
  u8 *pRemainedData;
  s32 nNon8AlignBit;
  Mp4Stream *ld;
  Mp4Divx311DecState *s;
  u32 bit_rate;
  u32 frame_rate;
  s32 nFrameSuffixBits;
  u32 nCurStreamOffset;
  u32 hw_off;
  s32 nHadDecodeDataLen;
  u32 nHwOffset8Align;
  
  uVar2 = Mp4GetBitoffset();
  pvVar5 = ctx->s;
  __s = (void *)((long)pvVar5 + 0x58);
  param5 = uVar2 & 7;
  for (nHwOffset8Align = uVar2 >> 3; ctx->nStreamBufferSize <= nHwOffset8Align;
      nHwOffset8Align = nHwOffset8Align - ctx->nStreamBufferSize) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ********* nHwOffset8Align is big than nStreamBufferSize, %d, %d\n",
             _cdc_malloc,"cedarc","detecFrameSuffix",0x41e,nHwOffset8Align,ctx->nStreamBufferSize);
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ********nNon8AlignBit  = %d\n",_mp4_MVtab1,"cedarc","detecFrameSuffix",
           0x422,param5);
  }
  uVar2 = (int)stream->pData - (int)ctx->pStreamBufferBase;
  if (nHwOffset8Align < uVar2) {
    iVar3 = ctx->nStreamBufferSize - uVar2;
  }
  else {
    iVar3 = -uVar2;
  }
  nHadDecodeDataLen = iVar3 + nHwOffset8Align;
  pbVar1 = (byte *)(stream->pData + nHadDecodeDataLen);
  iVar3 = stream->nLength - nHadDecodeDataLen;
  if ((-1 < iVar3) && (nHwOffset8Align != 0)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *** enouthDataFlag = %d\n",_mp4_MVtab1,"cedarc","detecFrameSuffix",
             0x433,(uint)((int)(param5 + 0x11) <= iVar3 * 8));
    }
    if (iVar3 * 8 < (int)(param5 + 0x11)) {
      *(undefined4 *)(*(long *)((long)pvVar5 + 0x50) + 0x2f8) = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: *******diff = %d, nNon8AlignBit = %d, value = %x, %x, %x\n",
               _mp4_MVtab1,"cedarc","detecFrameSuffix",0x43a,
               (stream->nLength - nHadDecodeDataLen) * 8,param5,(uint)*pbVar1,(uint)pbVar1[1],
               (uint)pbVar1[2]);
      }
      puVar6 = ctx->pStreamBufferBase;
      uVar2 = ctx->nStreamBufferSize;
      memset(__s,0,0x38);
      Mp4Initbits(__s,pbVar1,iVar3,ctx->pStreamBufferBase,puVar6 + uVar2);
      Mp4Getbits(__s,param5);
      iVar3 = Mp4Getbits(__s,5);
      param6 = Mp4Getbits(__s,0xb);
      uVar4 = Mp4Getbits(__s,1);
      *(undefined4 *)(*(long *)((long)pvVar5 + 0x50) + 0x2f8) = uVar4;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: **************frame suffix: frame_rate = %d, bit_rate = %d, flag = %d\n"
               ,_mp4_MVtab1,"cedarc","detecFrameSuffix",0x446,iVar3,param6,
               *(int *)(*(long *)((long)pvVar5 + 0x50) + 0x2f8));
      }
    }
  }
  return;
}

