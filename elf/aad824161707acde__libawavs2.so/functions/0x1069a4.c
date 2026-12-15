// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: Avs2SetFunctionReg
// address: 0x1069a4
// body: available
// range: 0x1069a4-0x106d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Avs2SetFunctionReg(Avs2Dec *avs2Dec)

{
  reg_avs2_function_ctrl rVar1;
  Avs2Dec *avs2Dec_local;
  reg_avs2_decode_ctb_num avs2Reg3c;
  reg_avs2_function_status avs2Reg38;
  reg_avs2_trigger_type avs2Reg34;
  reg_avs2_function_ctrl avs2Reg30;
  u32 *pdwTemp;
  
  avs2Reg30.ddr_consistency_enable = 0;
  avs2Reg30.rw_consistency_disable = 0;
  avs2Reg30.r2 = 0;
  avs2Reg30.startcode_decect_enable = 0;
  avs2Reg30.eptb_detection_bypass = 0;
  avs2Reg30.r1 = 0;
  avs2Reg30.tq_bypass_enable = 0;
  avs2Reg30.vld_bypass_enable = 0;
  avs2Reg30.mcri_cache_disable = 0;
  avs2Reg30.write_scale_pic_flag = 0;
  avs2Reg30.not_write_recons_pic_flag = 0;
  avs2Reg30.r0 = 0;
  avs2Reg30.vld_data_request_interrupt_enable = 0;
  avs2Reg30.decode_error_interrupt_enable = 0;
  avs2Reg30.decode_finish_interrupt_enable = 0;
  if (((0x80 < avs2Dec->pAvs2SeqInf->nPicWidth) && (avs2Dec->pAvs2SeqInf->nPicWidth < 0xc1)) &&
     (0x40 < avs2Dec->pAvs2SeqInf->nPicHeight)) {
    avs2Reg30 = (reg_avs2_function_ctrl)0x80000000;
  }
  if ((avs2Dec->pConfig->bScaleDownEn == 1) ||
     (rVar1 = (reg_avs2_function_ctrl)((uint)avs2Reg30 | 0x1000007),
     avs2Dec->pConfig->bRotationEn == 1)) {
    rVar1 = (reg_avs2_function_ctrl)((uint)avs2Reg30 | 0x1000207);
  }
  avs2Reg30 = rVar1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetFunctionReg",
           0x217,0x30,(uint)avs2Reg30);
  }
  *(reg_avs2_function_ctrl *)(avs2Dec->nRegisterBaseAddr + 0x30) = avs2Reg30;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetFunctionReg",
           0x21d,0x34,7);
  }
  *(undefined4 *)(avs2Dec->nRegisterBaseAddr + 0x34) = 7;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetFunctionReg",
           0x225,0x38,0x80100);
  }
  *(undefined4 *)(avs2Dec->nRegisterBaseAddr + 0x38) = 0x80100;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetFunctionReg",
           0x22a,0x3c,0);
  }
  *(undefined4 *)(avs2Dec->nRegisterBaseAddr + 0x3c) = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetFunctionReg",
           0x242,0x34,8);
  }
  *(undefined4 *)(avs2Dec->nRegisterBaseAddr + 0x34) = 8;
  return;
}

