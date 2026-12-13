// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264CongigureWeightTableRegisters
// address: 0x1093e4
// body: available
// range: 0x1093e4-0x109d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264CongigureWeightTableRegisters(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  reg_shs_wp *prVar1;
  u32 uVar2;
  uint uVar3;
  s32 sVar4;
  void *pvVar5;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u32 *pdwTemp;
  H264Dec *h264Dec;
  u32 weight;
  u32 chromaLog2WeightDenom;
  u32 lumaLog2WeightDenom;
  u32 j;
  s32 i;
  
  pvVar5 = h264DecCtx->pH264Dec;
  if ((hCtx->pCurPps->nWeightedBIpredIdc == 2) && (hCtx->nSliceType == '\x01')) {
    lumaLog2WeightDenom = 5;
    chromaLog2WeightDenom = 5;
  }
  else {
    lumaLog2WeightDenom = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
    chromaLog2WeightDenom = (*h264DecCtx->GetUeGolomb)(h264DecCtx);
  }
  shs_wp_reg10.r1 = 0;
  shs_wp_reg10.chroma_log2_weight_denom = chromaLog2WeightDenom;
  shs_wp_reg10.r0 = 0;
  shs_wp_reg10.luma_log2_weight_denom = lumaLog2WeightDenom;
  prVar1 = (reg_shs_wp *)(*(long *)((long)pvVar5 + 0x18) + 0x10);
  prVar1->luma_log2_weight_denom = lumaLog2WeightDenom;
  prVar1->r1 = 0;
  prVar1->chroma_log2_weight_denom = chromaLog2WeightDenom;
  prVar1->r0 = 0;
  sram_port_rw_offset_rege0.sram_addr = 0;
  *(undefined4 *)(*(long *)((long)pvVar5 + 0x18) + 0xe0) = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 32:0xe0:%x\n\n",_cdc_malloc,"cedarc","H264CongigureWeightTableRegisters"
           ,0x75a,sram_port_rw_offset_rege0.sram_addr);
  }
  for (j = 0; j < 2; j = j + 1) {
    uVar3 = 1 << (ulong)(lumaLog2WeightDenom & 0x1f);
    for (i = 0; i < 0x20; i = i + 1) {
      *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 32:0xe4:%x\n\n",_cdc_malloc,"cedarc",
             "H264CongigureWeightTableRegisters",0x763,uVar3);
    }
    uVar3 = 1 << (ulong)(chromaLog2WeightDenom & 0x1f);
    for (i = 0; i < 0x40; i = i + 1) {
      *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 64:0xe4:%x\n\n",_cdc_malloc,"cedarc",
             "H264CongigureWeightTableRegisters",0x769,uVar3);
    }
  }
  if (((hCtx->pCurPps->bWeightedPred != 0) && (hCtx->nSliceType == '\0')) ||
     ((hCtx->pCurPps->nWeightedBIpredIdc == 1 && (hCtx->nSliceType == '\x01')))) {
    for (i = 0; i < hCtx->nRefCount[0]; i = i + 1) {
      uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
      if (uVar2 != 0) {
        uVar3 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar4 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        uVar3 = uVar3 & 0xffff | sVar4 << 0x10;
        *(s32 *)(*(long *)((long)pvVar5 + 0x18) + 0xe0) = i << 2;
        *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x777,i << 2);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x778,uVar3);
        }
      }
      uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
      if (uVar2 != 0) {
        *(s32 *)(*(long *)((long)pvVar5 + 0x18) + 0xe0) = i * 8 + 0x80;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x77e,i * 8 + 0x80);
        }
        uVar3 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar4 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        uVar3 = uVar3 & 0xffff | sVar4 << 0x10;
        *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x783,uVar3);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x784,uVar3);
        }
        uVar3 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar4 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        uVar3 = uVar3 & 0xffff | sVar4 << 0x10;
        *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x788,uVar3);
        }
      }
    }
  }
  if ((hCtx->nSliceType == '\x01') && (hCtx->pCurPps->nWeightedBIpredIdc == 1)) {
    for (i = 0; i < hCtx->nRefCount[1]; i = i + 1) {
      uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
      if (uVar2 != 0) {
        uVar3 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar4 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        uVar3 = uVar3 & 0xffff | sVar4 << 0x10;
        *(s32 *)(*(long *)((long)pvVar5 + 0x18) + 0xe0) = i * 4 + 0x180;
        *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x798,i * 4 + 0x180);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x799,uVar3);
        }
      }
      uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
      if (uVar2 != 0) {
        *(s32 *)(*(long *)((long)pvVar5 + 0x18) + 0xe0) = i * 8 + 0x200;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x79f,i * 8 + 0x200);
        }
        uVar3 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar4 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        uVar3 = uVar3 & 0xffff | sVar4 << 0x10;
        *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x7a4,uVar3);
        }
        uVar3 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        sVar4 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        uVar3 = uVar3 & 0xffff | sVar4 << 0x10;
        *(uint *)(*(long *)((long)pvVar5 + 0x18) + 0xe4) = uVar3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc",
                 "H264CongigureWeightTableRegisters",0x7a9,uVar3);
        }
      }
    }
  }
  return;
}

