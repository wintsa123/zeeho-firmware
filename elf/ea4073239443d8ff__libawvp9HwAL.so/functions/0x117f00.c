// 功能：功能未能确认；可见对 VP9Align、CheckSecScaleValid 的调用。
// rea decompile_all
// name: Vp9AsicRun
// address: 0x117f00
// body: available
// range: 0x117f00-0x1184ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9AsicRun(Vp9HwDecode *pVp9HwDec,VConfig_conflict *config)

{
  u8 uVar1;
  uint uVar2;
  uint uVar3;
  VConfig_conflict *config_local;
  Vp9HwDecode *pVp9HwDec_local;
  u32 dwVal;
  u32 *pdwTemp;
  u32 height;
  u32 width;
  
  uVar2 = VP9Align(pVp9HwDec->nWidth,(uint)pVp9HwDec->VP9PriLumaStrideAlignNum);
  uVar3 = VP9Align(pVp9HwDec->nHeight,(uint)pVp9HwDec->VP9PriLumaStrideAlignNum);
  if (pVp9HwDec->asic_running == 0) {
    pVp9HwDec->asic_running = 1;
    vp9_func_ctrl_reg30.ddr_consistency_en = 0;
    vp9_func_ctrl_reg30.reserved2 = 0;
    vp9_func_ctrl_reg30.startcode_detect_en = 0;
    vp9_func_ctrl_reg30.eptb_detection_by_pass = 0;
    vp9_func_ctrl_reg30.reserved1 = 0;
    vp9_func_ctrl_reg30.tq_bypass_en = 0;
    vp9_func_ctrl_reg30.vld_bypass_en = 0;
    vp9_func_ctrl_reg30.mcri_cache_en = 0;
    vp9_func_ctrl_reg30.write_sc_rt_pic = 0;
    vp9_func_ctrl_reg30.not_wirte_recons_pic = 0;
    vp9_func_ctrl_reg30.reserved0 = 0;
    vp9_func_ctrl_reg30.data_request_interrupt_en = 0;
    vp9_func_ctrl_reg30.error_interrupt_en = 0;
    vp9_func_ctrl_reg30.finish_interrupt_en = 0;
    if (((0x80 < uVar2) && (uVar2 < 0xc1)) && (0x40 < uVar3)) {
      vp9_func_ctrl_reg30.ddr_consistency_en = 1;
      vp9_func_ctrl_reg30.reserved2 = 0;
      vp9_func_ctrl_reg30.startcode_detect_en = 0;
      vp9_func_ctrl_reg30.eptb_detection_by_pass = 0;
      vp9_func_ctrl_reg30.reserved1 = 0;
      vp9_func_ctrl_reg30.tq_bypass_en = 0;
      vp9_func_ctrl_reg30.vld_bypass_en = 0;
      vp9_func_ctrl_reg30.mcri_cache_en = 0;
      vp9_func_ctrl_reg30.write_sc_rt_pic = 0;
      vp9_func_ctrl_reg30.not_wirte_recons_pic = 0;
      vp9_func_ctrl_reg30.reserved0 = 0;
      vp9_func_ctrl_reg30.data_request_interrupt_en = 0;
      vp9_func_ctrl_reg30.error_interrupt_en = 0;
      vp9_func_ctrl_reg30.finish_interrupt_en = 0;
    }
    vp9_func_ctrl_reg30.reserved2 = 0;
    vp9_func_ctrl_reg30.startcode_detect_en = 0;
    vp9_func_ctrl_reg30.eptb_detection_by_pass = 0;
    vp9_func_ctrl_reg30.reserved1 = 0;
    vp9_func_ctrl_reg30.tq_bypass_en = 0;
    vp9_func_ctrl_reg30.vld_bypass_en = 0;
    vp9_func_ctrl_reg30.mcri_cache_en = 0;
    vp9_func_ctrl_reg30.write_sc_rt_pic = 0;
    vp9_func_ctrl_reg30.not_wirte_recons_pic = 0;
    vp9_func_ctrl_reg30.reserved0 = 0;
    vp9_func_ctrl_reg30.data_request_interrupt_en = 1;
    vp9_func_ctrl_reg30.error_interrupt_en = 1;
    vp9_func_ctrl_reg30.finish_interrupt_en = 1;
    if ((config->bScaleDownEn != 0) && (uVar1 = CheckSecScaleValid(pVp9HwDec,config), uVar1 != '\0')
       ) {
      vp9_func_ctrl_reg30 = (regVP9_FUNC_CTRL)((uint)vp9_func_ctrl_reg30 | 0x200);
    }
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(regVP9_FUNC_CTRL *)(uVp9RegisterBaseAddr + 0x30) = vp9_func_ctrl_reg30;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x30--VP9_func_ctrl_REG:0x%08x\n\n",_abort,"cedarc",
             "Vp9AsicRun",0x491,(uint)vp9_func_ctrl_reg30);
    }
    vp9_trigger_type_reg34.reserved1 = 0;
    vp9_trigger_type_reg34.n_bits = 0;
    vp9_trigger_type_reg34.reserved0 = 0;
    vp9_trigger_type_reg34.stcd_type = 0;
    vp9_trigger_type_reg34.trigger_type_pul = 7;
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(undefined4 *)(uVp9RegisterBaseAddr + 0x34) = 7;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x34--VP9_TRIGGER_TYPE_REG:0x%08x\n\n",_abort,
             "cedarc","Vp9AsicRun",0x49d,(uint)vp9_trigger_type_reg34);
    }
    uVar2 = *(uint *)(uVp9RegisterBaseAddr + 0x38);
    if (((uVar2 & 0x100) != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe_error,swdec busy\x1b[0m\n",_FbmDestroy,"cedarc",
             "Vp9AsicRun",0x4a7);
    }
    if (((uVar2 & 0x80000) != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe_error,bitstream dma busy\x1b[0m\n",_FbmDestroy,"cedarc"
             ,"Vp9AsicRun",0x4ab);
    }
    vp9_decctb_num_reg3c.reserved0 = 0;
    vp9_decctb_num_reg3c.crt_ctb_num = 0;
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(undefined4 *)(uVp9RegisterBaseAddr + 0x3c) = 0;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x3C--VP9_CTB_NUM_REG:0x%08x\n\n",_abort,"cedarc",
             "Vp9AsicRun",0x4b7,(uint)vp9_decctb_num_reg3c);
    }
    vecore_counter_reg08.enable = 0;
    vecore_counter_reg08.counter = 0;
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(undefined4 *)(uVp9TopBaseAddr + 8) = 0;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x08--VETOP_DECODE_COUTER_REG:0x%08x\n\n",_abort,
             "cedarc","Vp9AsicRun",0x4c5,(uint)vecore_counter_reg08);
    }
    vecore_counter_reg08.enable = 1;
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(regVECORE_COUNTER *)(uVp9TopBaseAddr + 8) = vecore_counter_reg08;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x08--VETOP_DECODE_COUTER_REG:0x%08x\n\n",_abort,
             "cedarc","Vp9AsicRun",0x4cf,(uint)vecore_counter_reg08);
    }
    vp9_trigger_type_reg34.reserved1 = 0;
    vp9_trigger_type_reg34.n_bits = 0;
    vp9_trigger_type_reg34.reserved0 = 0;
    vp9_trigger_type_reg34.stcd_type = 0;
    vp9_trigger_type_reg34.trigger_type_pul = 8;
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(undefined4 *)(uVp9RegisterBaseAddr + 0x34) = 8;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x34--VP9_TRIGGER_TYPE_REG:0x%08x\n\n",_abort,
             "cedarc","Vp9AsicRun",0x4de,(uint)vp9_trigger_type_reg34);
    }
  }
  return;
}

