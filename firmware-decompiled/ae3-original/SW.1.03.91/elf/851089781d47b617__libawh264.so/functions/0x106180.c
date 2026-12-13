// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264ConfigureRefFrameRegister
// address: 0x106180
// body: available
// range: 0x106180-0x106447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ConfigureRefFrameRegister(H264Dec *h264Dec,H264FrmRegisterInfo *pFrmRegisterInfo)

{
  reg_frame_struct_ref_info *prVar1;
  uint uVar2;
  uint uVar3;
  H264FrmRegisterInfo *pFrmRegisterInfo_local;
  H264Dec *h264Dec_local;
  u32 *pdwTemp;
  
  sram_port_rw_offset_rege0.sram_addr = (pFrmRegisterInfo->nFrameBufIndex + 0x20) * 0x20;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe0) = sram_port_rw_offset_rege0.sram_addr;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureRefFrameRegister",0x1da,
           sram_port_rw_offset_rege0.sram_addr);
  }
  sram_port_rw_data_rege4.sram_data = pFrmRegisterInfo->nFirstFieldPoc;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureRefFrameRegister",0x1e0,
           sram_port_rw_data_rege4.sram_data);
  }
  sram_port_rw_data_rege4.sram_data = pFrmRegisterInfo->nSecondFieldPoc;
  *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureRefFrameRegister",0x1e6,
           sram_port_rw_data_rege4.sram_data);
  }
  uVar2 = pFrmRegisterInfo->nFrameStruct;
  uVar3 = pFrmRegisterInfo->nBottomRefType;
  frame_struct_ref_info_rege4.r2 = 0;
  frame_struct_ref_info_rege4.frm_struct = uVar2;
  frame_struct_ref_info_rege4.r1 = 0;
  frame_struct_ref_info_rege4.bot_ref_type = uVar3;
  frame_struct_ref_info_rege4.r0 = 0;
  frame_struct_ref_info_rege4.top_ref_type = pFrmRegisterInfo->nTopRefType;
  prVar1 = (reg_frame_struct_ref_info *)(h264Dec->nRegisterBaseAddr + 0xe4);
  prVar1->top_ref_type = pFrmRegisterInfo->nTopRefType;
  prVar1->r2 = 0;
  prVar1->frm_struct = uVar2;
  prVar1->r1 = 0;
  prVar1->bot_ref_type = uVar3;
  prVar1->r0 = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureRefFrameRegister",0x1ee,
           (uint)frame_struct_ref_info_rege4);
  }
  return;
}

