// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: vp8_configure_bitStream_register
// address: 0x104f5c
// body: available
// range: 0x104f5c-0x10526b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_configure_bitStream_register(vp8_dec_t *vp8Dec)

{
  regVP8PartSizeOffset *prVar1;
  regVP8VldBitLength *prVar2;
  regVP8VldOffset *prVar3;
  uint uVar4;
  void *pvVar5;
  vp8_dec_t *vp8Dec_local;
  u32 *pdwTemp;
  u32 vbvStartAddr;
  
  vp8FstDataPartionLen_reg54.first_data_partiton_len = (vp8Dec->fstDataPartionLen & 0x1ffffff) << 3;
  *(regVP8FstDataPartionLen *)(vp8Dec->registerBaseAddr + 0x54) = vp8FstDataPartionLen_reg54;
  uVar4 = ((int)(vp8Dec->sbmInfo).readPtr + vp8Dec->fstDataPartionLen) -
          (int)(vp8Dec->sbmInfo).pSbmBuf;
  vp8PartitionOffset_reg1c.r0 = 0;
  vp8PartitionOffset_reg1c.partition_size_byte_offset = uVar4;
  prVar1 = (regVP8PartSizeOffset *)(vp8Dec->registerBaseAddr + 0x1c);
  prVar1->partition_size_byte_offset = uVar4;
  prVar1->r0 = 0;
  vp8VldLen_reg38.r0 = 0;
  vp8VldLen_reg38.vld_bit_length = vp8VldLen_reg38;
  prVar2 = (regVP8VldBitLength *)(vp8Dec->registerBaseAddr + 0x38);
  prVar2->vld_bit_length = vp8VldLen_reg38;
  prVar2->r0 = 0;
  uVar4 = ((int)(vp8Dec->sbmInfo).readPtr - (int)(vp8Dec->sbmInfo).pSbmBuf) * 8;
  vp8VldOffset_reg34.r0 = 0;
  vp8VldOffset_reg34.vld_bit_offset = uVar4;
  prVar3 = (regVP8VldOffset *)(vp8Dec->registerBaseAddr + 0x34);
  prVar3->vld_bit_offset = uVar4;
  prVar3->r0 = 0;
  vp8VldBitInfo_reg30.r0 = 0;
  vp8VldBitInfo_reg30.first_slice_data = 1;
  vp8VldBitInfo_reg30.last_slice_data = 1;
  vp8VldBitInfo_reg30.slice_data_valid = 0;
  vp8VldBitInfo_reg30.vbv_base_addr_low24 = 0;
  vp8VldBitInfo_reg30.vbv_base_addr_high4 = 0;
  pvVar5 = CdcMemGetPhysicAddress((ScMemOpsS_conflict *)vp8Dec->memops,(vp8Dec->sbmInfo).pSbmBuf);
  vp8VldBitInfo_reg30 =
       (regVp8VldBitInfo)
       ((uint)vp8VldBitInfo_reg30 & 0xf0000000 | ((uint)pvVar5 >> 4 & 0xffffff) << 4 |
        (uint)pvVar5 >> 0x1c | 0x10000000);
  *(regVp8VldBitInfo *)(vp8Dec->registerBaseAddr + 0x30) = vp8VldBitInfo_reg30;
  vp8VldEndAddr_reg3c.vbv_byte_end_addr = 0;
  pvVar5 = CdcMemGetPhysicAddress((ScMemOpsS_conflict *)vp8Dec->memops,(vp8Dec->sbmInfo).pSbmBufEnd)
  ;
  vp8VldEndAddr_reg3c.vbv_byte_end_addr = (uint)pvVar5;
  *(uint *)(vp8Dec->registerBaseAddr + 0x3c) = vp8VldEndAddr_reg3c.vbv_byte_end_addr;
  vp8TriggerType_reg24 = (regVP8TriggerType)0x7;
  *(undefined4 *)(vp8Dec->registerBaseAddr + 0x24) = 7;
  return;
}

