// 功能：功能未能确认；可见对 CdcVeWaitInterrupt 的调用。
// rea decompile_all
// name: HevcHardwareFindStartCode
// address: 0x11e2a8
// body: available
// range: 0x11e2a8-0x11e7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 HevcHardwareFindStartCode(HevcContex *pHevcDec,s32 nSize)

{
  regHEVC_BITS_BASE_ADDR *prVar1;
  uint uVar2;
  int iVar3;
  HevcStreamInfo *pHVar4;
  size_addr sVar5;
  s32 nSize_local;
  HevcContex *pHevcDec_local;
  regHEVC_FUNCTION_STATUS regFuctionStatusReg38_temp;
  u32 reg38Status;
  u32 t;
  s32 nRet;
  s32 nBitOffset;
  s32 nBitLen;
  u32 *pdwTemp;
  size_addr RegBaseAddr;
  HevcStreamInfo *pStreamInfo;
  u32 nStartCodeOffset;
  
  pHVar4 = pHevcDec->pStreamInfo;
  sVar5 = pHevcDec->HevcDecRegBaseAddr;
  nStartCodeOffset = 0;
  regHEVC_BitsEndAddr_reg4c.bitstream_end_addr_hard_wired = 0;
  regHEVC_BitsEndAddr_reg4c.bitstream_end_addr = regHEVC_BitsEndAddr_reg4c;
  ((regHEVC_BITS_END_ADDR *)(sVar5 + 0x4c))->bitstream_end_addr = regHEVC_BitsEndAddr_reg4c;
  ((regHEVC_BITS_END_ADDR *)(sVar5 + 0x4c))->bitstream_end_addr_hard_wired = 0;
  regHEVC_BitsLength_reg48.r0 = 0;
  regHEVC_BitsLength_reg48.bits_len = regHEVC_BitsLength_reg48;
  ((regHEVC_BITS_LEN *)(sVar5 + 0x48))->bits_len = regHEVC_BitsLength_reg48;
  ((regHEVC_BITS_LEN *)(sVar5 + 0x48))->r0 = 0;
  uVar2 = pHVar4->nBitsOffset;
  regHEVC_BitsOffset_reg44.r0 = 0;
  regHEVC_BitsOffset_reg44.bits_offset = uVar2;
  ((regHEVC_BITS_OFFSET *)(sVar5 + 0x44))->bits_offset = uVar2;
  ((regHEVC_BITS_OFFSET *)(sVar5 + 0x44))->r0 = 0;
  uVar2 = pHVar4->pCurrentBufPhy >> 8;
  regHEVC_BitsBaseAddr_reg40.r1 = 0;
  regHEVC_BitsBaseAddr_reg40.data_first = 1;
  regHEVC_BitsBaseAddr_reg40.data_last = 0;
  regHEVC_BitsBaseAddr_reg40.data_valid = 1;
  regHEVC_BitsBaseAddr_reg40.bitstream_base_addr = uVar2;
  prVar1 = (regHEVC_BITS_BASE_ADDR *)(sVar5 + 0x40);
  prVar1->bitstream_base_addr = uVar2;
  prVar1->r1 = 0;
  prVar1->data_first = 1;
  prVar1->data_last = 0;
  prVar1->data_valid = 1;
  *(undefined4 *)(sVar5 + 0x34) = 7;
  regHEVC_FunctionCtrol_reg30.ddr_consistency_en = 0;
  regHEVC_FunctionCtrol_reg30.r2 = 0;
  regHEVC_FunctionCtrol_reg30.startcode_detect_en = 0;
  regHEVC_FunctionCtrol_reg30.eptb_detection_by_pass = 0;
  regHEVC_FunctionCtrol_reg30.r1 = 0;
  regHEVC_FunctionCtrol_reg30.tq_bypass_en = 0;
  regHEVC_FunctionCtrol_reg30.vld_bypass_en = 0;
  regHEVC_FunctionCtrol_reg30.mcri_cache_en = 0;
  regHEVC_FunctionCtrol_reg30.write_sc_rt_pic = 0;
  regHEVC_FunctionCtrol_reg30.not_wirte_recons_pic = 0;
  regHEVC_FunctionCtrol_reg30.r0 = 0;
  regHEVC_FunctionCtrol_reg30.data_request_interrupt_en = 1;
  regHEVC_FunctionCtrol_reg30.error_interrupt_en = 1;
  regHEVC_FunctionCtrol_reg30.finish_interrupt_en = 1;
  *(undefined4 *)(sVar5 + 0x30) = 7;
  regHEVC_TriggerType_reg34.r1 = 0;
  regHEVC_TriggerType_reg34.n_bits = 0;
  regHEVC_TriggerType_reg34.r0 = 0;
  regHEVC_TriggerType_reg34.stcd_type = 0;
  regHEVC_TriggerType_reg34.trigger_type_pul = 0xc;
  *(undefined4 *)(sVar5 + 0x34) = 0xc;
  iVar3 = CdcVeWaitInterrupt(pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
  uVar2 = *(uint *)(sVar5 + 0x38);
  if ((iVar3 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31m hevc find start code. wait ve error \x1b[0m\n",_FbmDestroy,
           "cedarc","HevcHardwareFindStartCode",0x8d);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  hevc register status: %8.8x \n",___gmon_start__,"cedarc",
           "HevcHardwareFindStartCode",0x8f,uVar2);
  }
  *(uint *)(sVar5 + 0x38) = uVar2 & 7;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:   hardware search start code. write status reg: %x\n",___gmon_start__,
           "cedarc","HevcHardwareFindStartCode",0x9b,uVar2 & 7);
  }
  if ((uVar2 >> 2 & 1) == 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:  hardware search start code fail.... \n",___gmon_start__,"cedarc",
             "HevcHardwareFindStartCode",0x9f);
    }
    nStartCodeOffset = 0;
  }
  else if (((uVar2 >> 0x16 & 3) == 1) || ((uVar2 >> 0x16 & 3) == 2)) {
    nStartCodeOffset = *(u32 *)(sVar5 + 0xf0);
  }
  else if (((uVar2 >> 0x16 & 3) == 3) &&
          (nStartCodeOffset = *(uint *)(sVar5 + 0xf0), _GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>:  hardware search start code type == 3. offset: %d\n",___gmon_start__,
           "cedarc","HevcHardwareFindStartCode",0xae,nStartCodeOffset >> 3);
  }
  regHEVC_TriggerType_reg34.r1 = 0;
  regHEVC_TriggerType_reg34.n_bits = 0;
  regHEVC_TriggerType_reg34.r0 = 0;
  regHEVC_TriggerType_reg34.stcd_type = 0;
  regHEVC_TriggerType_reg34.trigger_type_pul = 0xd;
  *(undefined4 *)(sVar5 + 0x34) = 0xd;
  return nStartCodeOffset;
}

