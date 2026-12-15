// 功能：功能未能确认；可见对 SUB41、SUB43 的调用。
// rea decompile_all
// name: VP9SetSramReg
// address: 0x115adc
// body: available
// range: 0x115adc-0x1160ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void VP9SetSramReg(Vp9HwDecode *pVp9HwDec)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  Vp9HwDecode *pVp9HwDec_local;
  SRAM_LF sram_lf;
  SRAM_DQ sram_dq;
  DWORD *temp;
  u32 *pdwTemp;
  int seg_id;
  int i;
  
  vp9_sram_port_offset_regE0.reserved0 = 0;
  vp9_sram_port_offset_regE0.sram_addr = 0;
  vp9_sram_port_offset_regE0.sram_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(undefined4 *)(uVp9RegisterBaseAddr + 0xe0) = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0xE0--VP9_SRAM_PORT_DATA_REG:0x%08x\n\n",_abort,
           "cedarc","VP9SetSramReg",0x200,(uint)vp9_sram_port_offset_regE0);
  }
  for (i = 0; i < 2; i = i + 1) {
    for (seg_id = 0; seg_id < 8; seg_id = seg_id + 1) {
      if (i == 0) {
        sram_dq.dequant_ac = pVp9HwDec->y_dequant[seg_id][1];
        sram_dq.dequant_dc = pVp9HwDec->y_dequant[seg_id][0];
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: SRAM data(Y-dq, segment_id = %d)\n",___gmon_start__,"cedarc",
                 "VP9SetSramReg",0x210,seg_id);
        }
      }
      else {
        sram_dq.dequant_ac = pVp9HwDec->uv_dequant[seg_id][1];
        sram_dq.dequant_dc = pVp9HwDec->uv_dequant[seg_id][0];
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: SRAM data(UV-dq, segment_id = %d)\n",___gmon_start__,"cedarc",
                 "VP9SetSramReg",0x216,seg_id);
        }
      }
      vp9_sam_port_data_regE4.sram_data._0_2_ = sram_dq.dequant_dc;
      vp9_sam_port_data_regE4.sram_data._2_2_ = sram_dq.dequant_ac;
      if (pVp9HwDec->bConfigReg == '\x01') {
        *(SRAM_DQ *)(uVp9RegisterBaseAddr + 0xe4) = sram_dq;
      }
      if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
        printf("%s: %s <%s:%u>: the_121,register 0xE4--VP9_SRAM_PORT_DATA_REG:0x%08x\n\n",_abort,
               "cedarc","VP9SetSramReg",0x222,vp9_sam_port_data_regE4.sram_data);
      }
    }
  }
  vp9_sram_port_offset_regE0.reserved0 = 0;
  vp9_sram_port_offset_regE0.sram_addr = 0x40;
  vp9_sram_port_offset_regE0.sram_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(undefined4 *)(uVp9RegisterBaseAddr + 0xe0) = 0x100;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0xE0--VP9_SRAM_PORT_DATA_REG:0x%08x\n\n",_abort,
           "cedarc","VP9SetSramReg",0x231,(uint)vp9_sram_port_offset_regE0);
  }
  for (seg_id = 0; seg_id < 8; seg_id = seg_id + 1) {
    memset(&sram_lf,0,8);
    uVar1 = sram_lf._0_4_;
    uVar3 = sram_lf._3_1_;
    uVar2 = sram_lf._2_1_;
    sram_lf._0_1_ = SUB41(sram_lf.r0 << 6,0);
    sram_lf._1_3_ = SUB43(ZPULL(uVar1,6,10) >> 2,0);
    sram_lf.lvl_00 = (pVp9HwDec->lf_info).lvl[seg_id][0][0];
    sram_lf.lvl_10 = (pVp9HwDec->lf_info).lvl[seg_id][1][0];
    sram_lf.lvl_11 = (pVp9HwDec->lf_info).lvl[seg_id][1][1];
    sram_lf.lvl_21 = (pVp9HwDec->lf_info).lvl[seg_id][2][1];
    sram_lf.lvl_20 = (pVp9HwDec->lf_info).lvl[seg_id][2][0];
    sram_lf.lvl_30 = (pVp9HwDec->lf_info).lvl[seg_id][3][0];
    sram_lf.lvl_31 = (pVp9HwDec->lf_info).lvl[seg_id][3][1];
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: SRAM data(lf, segment_id = %d)\n",___gmon_start__,"cedarc",
             "VP9SetSramReg",0x241,seg_id);
    }
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(undefined4 *)(uVp9RegisterBaseAddr + 0xe4) = sram_lf._0_4_;
      *(undefined4 *)(uVp9RegisterBaseAddr + 0xe4) = sram_lf._4_4_;
    }
    if (pVp9HwDec->bDebug == '\x01') {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: the_121,register 0xE4--VP9_SRAM_PORT_DATA_REG:0x%08x\n\n",_abort,
               "cedarc","VP9SetSramReg",0x24b,sram_lf._0_4_);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: the_121,register 0xE4--VP9_SRAM_PORT_DATA_REG:0x%08x\n\n",_abort,
               "cedarc","VP9SetSramReg",0x24c,sram_lf._4_4_);
      }
    }
  }
  return;
}

