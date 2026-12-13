// 功能：功能未能确认；可见对 H264CheckBsDmaBusy、CdcVeReset 的调用。
// rea decompile_all
// name: H264DecodeProcessData
// address: 0x117740
// body: available
// range: 0x117740-0x1180d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1178fc to 0x104160 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264DecodeProcessData
              (H264DecCtx *h264DecCtx,H264Context *hCtx,u8 nalUnitType,u32 sliceLen,
              u8 bSoftDecHeader)

{
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  uint uVar4;
  u32 sliceLen_local;
  u8 bSoftDecHeader_local;
  u8 nalUnitType_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u32 length;
  H264Dec *h264Dec;
  u32 index;
  u32 i;
  u32 nextCode;
  u32 remainLength;
  
  pvVar2 = h264DecCtx->pH264Dec;
  if (bSoftDecHeader == '\0') {
    if (nalUnitType == '\x06') {
      H264CheckBsDmaBusy(h264DecCtx);
      CdcVeReset((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
    }
    if (hCtx->bIsAvc == '\0') {
      H264ConfigureEptbDetect(h264DecCtx,hCtx,sliceLen << 3,'\x01');
    }
    else {
      H264ConfigureAvcRegister(h264DecCtx,hCtx,'\x01',sliceLen << 3);
    }
  }
  else if (bSoftDecHeader == '\x01') {
    sliceLen_local = sliceLen;
    if (((((nalUnitType == '\x01') || (nalUnitType == '\x05')) || (nalUnitType == '\x0e')) ||
        (nalUnitType == '\x14')) && (0x3ff < sliceLen)) {
      sliceLen_local = 0x400;
    }
    if (*(uint *)((long)pvVar2 + 0x78) < sliceLen_local) {
      cdc_free(*(undefined8 *)((long)pvVar2 + 0x70));
      uVar3 = cdc_malloc(sliceLen_local + 0x400,"H264DecodeProcessData",0x4b3);
      *(undefined8 *)((long)pvVar2 + 0x70) = uVar3;
      if (*(long *)((long)pvVar2 + 0x70) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc buffer for h264Dec->pDecHeaderBuf is failed\n\x1b[0m\n"
                 ,_GetBufferSize,"cedarc","H264DecodeProcessData",0x4b6);
        }
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(u32 *)((long)pvVar2 + 0x78) = sliceLen_local + 0x400;
    }
    if ((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr + sliceLen_local) {
      remainLength = ((int)(hCtx->vbvInfo).pVbvBufEnd - (int)(hCtx->vbvInfo).pReadPtr) + 1;
    }
    else {
      remainLength = sliceLen_local;
    }
    if ((h264DecCtx->vconfig).bSecureosEn == 0) {
      memcpy(*(void **)((long)pvVar2 + 0x70),(hCtx->vbvInfo).pReadPtr,(ulong)remainLength);
      memcpy((void *)(*(long *)((long)pvVar2 + 0x70) + (ulong)remainLength),(hCtx->vbvInfo).pVbvBuf,
             (ulong)(sliceLen_local - remainLength));
    }
    else {
      CdcMemRead(*(ScMemOpsS **)((long)pvVar2 + 0x60),*(void **)((long)pvVar2 + 0x70),
                 (hCtx->vbvInfo).pReadPtr,remainLength);
      CdcMemRead(*(ScMemOpsS **)((long)pvVar2 + 0x60),
                 (void *)(*(long *)((long)pvVar2 + 0x70) + (ulong)remainLength),
                 (hCtx->vbvInfo).pVbvBuf,sliceLen_local - remainLength);
    }
    *(undefined4 *)((long)pvVar2 + 0x107c) = 0;
    nextCode = 0xffffffff;
    for (i = 0; i < sliceLen_local; i = i + 1) {
      uVar1 = nextCode << 8;
      uVar4 = (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)i);
      nextCode = uVar1 | uVar4;
      if ((uVar1 & 0xffffff | uVar4) == 3) {
        *(u32 *)((long)pvVar2 + ((ulong)*(uint *)((long)pvVar2 + 0x107c) + 0x1c) * 4 + 0xc) = i;
        *(int *)((long)pvVar2 + 0x107c) = *(int *)((long)pvVar2 + 0x107c) + 1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: h264Dec->nEmulateNum=%d, i=%d\n\n",_cdc_malloc,"cedarc",
                 "H264DecodeProcessData",0x4dc,*(int *)((long)pvVar2 + 0x107c),i);
        }
      }
    }
    if (*(int *)((long)pvVar2 + 0x107c) != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: origin data\n\n",_cdc_malloc,"cedarc","H264DecodeProcessData",0x4e3)
        ;
      }
      for (i = 0; i < 8; i = i + 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: data=%x %x %x %x %x %x %x %x\n\n",_cdc_malloc,"cedarc",
                 "H264DecodeProcessData",0x4ea,
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i << 3)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 1)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 2)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 3)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 4)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 5)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 6)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 7)));
        }
      }
      *(u32 *)((long)pvVar2 + ((ulong)*(uint *)((long)pvVar2 + 0x107c) + 0x1c) * 4 + 0xc) =
           sliceLen_local;
      index = *(u32 *)((long)pvVar2 + 0x7c);
      for (i = 0; i < *(uint *)((long)pvVar2 + 0x107c); i = i + 1) {
        uVar1 = (*(int *)((long)pvVar2 + ((ulong)(i + 1) + 0x1c) * 4 + 0xc) -
                *(int *)((long)pvVar2 + ((ulong)i + 0x1c) * 4 + 0xc)) - 1;
        memcpy((void *)(*(long *)((long)pvVar2 + 0x70) + (ulong)index),
               (void *)(*(long *)((long)pvVar2 + 0x70) +
                       (ulong)*(uint *)((long)pvVar2 + ((ulong)i + 0x1c) * 4 + 0xc) + 1),
               (ulong)uVar1);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: length=%d, index=%d\n\n",_cdc_malloc,"cedarc",
                 "H264DecodeProcessData",0x4f5,uVar1,index);
        }
        index = index + uVar1;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: after data\n\n",_cdc_malloc,"cedarc","H264DecodeProcessData",0x4fa);
      }
      for (i = 0; i < 8; i = i + 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: data=%x %x %x %x %x %x %x %x\n\n",_cdc_malloc,"cedarc",
                 "H264DecodeProcessData",0x501,
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i << 3)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 1)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 2)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 3)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 4)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 5)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 6)),
                 (uint)*(byte *)(*(long *)((long)pvVar2 + 0x70) + (ulong)(i * 8 + 7)));
        }
      }
    }
    if (h264DecCtx->InitGetBits == (_func_void_void_ptr_u8_ptr_u32 *)0x0) {
      H264InitGetBitsSw(h264DecCtx,*(u8 **)((long)pvVar2 + 0x70),sliceLen_local << 3);
    }
    else {
      (*h264DecCtx->InitGetBits)(h264DecCtx,*(u8 **)((long)pvVar2 + 0x70),sliceLen_local << 3);
    }
  }
  return 0;
}

