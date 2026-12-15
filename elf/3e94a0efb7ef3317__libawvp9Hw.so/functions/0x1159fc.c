// 功能：功能未能确认；可见对 DWLmemset、DWLReadAsicConfig 的调用。
// rea decompile_all
// name: SetCommonConfigRegs
// address: 0x1159fc
// body: available
// range: 0x1159fc-0x115caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SetCommonConfigRegs(u32 *regs)

{
  u32 uVar1;
  u32 *regs_local;
  DWLHwConfig hw_config;
  u32 apf_tmp_threshold;
  
  DWLmemset(&hw_config,0,0x78);
  DWLReadAsicConfig(&hw_config);
  SetDecRegister(regs,0xb,dec_stream_swap);
  SetDecRegister(regs,0xc,dec_pic_swap);
  SetDecRegister(regs,0xd,dec_dirmv_swap);
  SetDecRegister(regs,0xe,dec_tab0_swap);
  SetDecRegister(regs,0xf,dec_tab1_swap);
  SetDecRegister(regs,0x10,dec_tab2_swap);
  SetDecRegister(regs,0x16,dec_tab3_swap);
  SetDecRegister(regs,0x17,dec_rscan_swap);
  SetDecRegister(regs,0xff,dec_bus_width);
  SetDecRegister(regs,0x100,dec_burst_length);
  SetDecRegister(regs,0xfc,1);
  uVar1 = dec_apf_treshold;
  apf_tmp_threshold = dec_apf_treshold;
  SetDecRegister(regs,0xf6,dec_apf_disable);
  if (0x3f < uVar1) {
    apf_tmp_threshold = 0x3f;
  }
  SetDecRegister(regs,0xf8,apf_tmp_threshold);
  SetDecRegister(regs,9,0);
  SetDecRegister(regs,0xfb,dec_clock_gating);
  SetDecRegister(regs,0xfa,dec_clock_gating_runtime);
  SetDecRegister(regs,0xfd,dec_axi_id_rd_unique_enable & 1);
  SetDecRegister(regs,0xfe,dec_axi_id_wr_unique_enable & 1);
  SetDecRegister(regs,0x102,dec_axi_id_rd & 0xff);
  SetDecRegister(regs,0x101,dec_axi_id_wr & 0xff);
  SetDecRegister(regs,0xba,(uint)(dec_timeout_cycles != 0));
  SetDecRegister(regs,0xbb,dec_timeout_cycles);
  return;
}

