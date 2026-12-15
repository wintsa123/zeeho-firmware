// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: H264ConfigureFrameInfoRegister
// address: 0x10576c
// body: available
// range: 0x10576c-0x105fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ConfigureFrameInfoRegister(H264Dec *h264Dec,H264PicInfo *pCurPicturePtr)

{
  reg_frame_struct_ref_info *prVar1;
  H264Context *pHVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  H264PicInfo *pCurPicturePtr_local;
  H264Dec *h264Dec_local;
  vetop_reglist_t *vetop_reg_list;
  u32 *pdwTemp;
  H264Context *hCtx;
  
  pHVar2 = h264Dec->pHContext;
  if (pHVar2->nPicStructure == '\x03') {
    sram_port_rw_offset_rege0.sram_addr = (pCurPicturePtr->nDecodeBufIndex + 0x20) * 0x20;
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe0) = sram_port_rw_offset_rege0.sram_addr;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x14b,sram_port_rw_offset_rege0.sram_addr);
    }
    sram_port_rw_data_rege4.sram_data = pCurPicturePtr->nFieldPoc[0];
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x151,sram_port_rw_data_rege4.sram_data);
    }
    sram_port_rw_data_rege4.sram_data = pCurPicturePtr->nFieldPoc[1];
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x157,sram_port_rw_data_rege4.sram_data);
    }
    if (pHVar2->bMbAffFrame == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 2;
    }
    if (pHVar2->nNalRefIdc == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    if (pHVar2->nNalRefIdc == 0) {
      iVar6 = 2;
    }
    else {
      iVar6 = 0;
    }
    frame_struct_ref_info_rege4.r2 = 0;
    frame_struct_ref_info_rege4.frm_struct = iVar4;
    frame_struct_ref_info_rege4.r1 = 0;
    frame_struct_ref_info_rege4.bot_ref_type = iVar6;
    frame_struct_ref_info_rege4.r0 = 0;
    frame_struct_ref_info_rege4.top_ref_type = uVar5;
    prVar1 = (reg_frame_struct_ref_info *)(h264Dec->nRegisterBaseAddr + 0xe4);
    prVar1->top_ref_type = uVar5;
    prVar1->r2 = 0;
    prVar1->frm_struct = iVar4;
    prVar1->r1 = 0;
    prVar1->bot_ref_type = iVar6;
    prVar1->r0 = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x15f,(uint)frame_struct_ref_info_rege4);
    }
  }
  else if (pHVar2->nPicStructure == '\x01') {
    sram_port_rw_offset_rege0.sram_addr = (pCurPicturePtr->nDecodeBufIndex + 0x20) * 0x20;
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe0) = sram_port_rw_offset_rege0.sram_addr;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x169,sram_port_rw_offset_rege0.sram_addr);
    }
    sram_port_rw_data_rege4.sram_data = pCurPicturePtr->nFieldPoc[0];
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x16f,sram_port_rw_data_rege4.sram_data);
    }
    sram_port_rw_offset_rege0.sram_addr = (pCurPicturePtr->nDecodeBufIndex + 0x20) * 0x20 + 8;
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe0) = sram_port_rw_offset_rege0.sram_addr;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x176,sram_port_rw_offset_rege0.sram_addr);
    }
    if (pHVar2->nNalRefIdc == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    frame_struct_ref_info_rege4.r2 = 0;
    frame_struct_ref_info_rege4.frm_struct = 1;
    frame_struct_ref_info_rege4.r1 = 0;
    frame_struct_ref_info_rege4.bot_ref_type = 0;
    frame_struct_ref_info_rege4.r0 = 0;
    frame_struct_ref_info_rege4.top_ref_type = uVar5;
    prVar1 = (reg_frame_struct_ref_info *)(h264Dec->nRegisterBaseAddr + 0xe4);
    prVar1->top_ref_type = uVar5;
    prVar1->r2 = 0;
    prVar1->frm_struct = 1;
    prVar1->r1 = 0;
    prVar1->bot_ref_type = 0;
    prVar1->r0 = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x17d,(uint)frame_struct_ref_info_rege4);
    }
  }
  else if (pHVar2->nPicStructure == '\x02') {
    sram_port_rw_offset_rege0.sram_addr = (pCurPicturePtr->nDecodeBufIndex + 0x20) * 0x20 + 4;
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe0) = sram_port_rw_offset_rege0.sram_addr;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe0:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x187,sram_port_rw_offset_rege0.sram_addr);
    }
    sram_port_rw_data_rege4.sram_data = pCurPicturePtr->nFieldPoc[1];
    *(uint *)(h264Dec->nRegisterBaseAddr + 0xe4) = sram_port_rw_data_rege4.sram_data;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x18d,sram_port_rw_data_rege4.sram_data);
    }
    if (pHVar2->nNalRefIdc == 0) {
      iVar4 = 2;
    }
    else {
      iVar4 = 0;
    }
    frame_struct_ref_info_rege4.r2 = 0;
    frame_struct_ref_info_rege4.frm_struct = 1;
    frame_struct_ref_info_rege4.r1 = 0;
    frame_struct_ref_info_rege4.bot_ref_type = iVar4;
    frame_struct_ref_info_rege4.r0 = 0;
    frame_struct_ref_info_rege4.top_ref_type = 0;
    prVar1 = (reg_frame_struct_ref_info *)(h264Dec->nRegisterBaseAddr + 0xe4);
    prVar1->top_ref_type = 0;
    prVar1->r2 = 0;
    prVar1->frm_struct = 1;
    prVar1->r1 = 0;
    prVar1->bot_ref_type = iVar4;
    prVar1->r0 = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4:%x\n\n",_cdc_malloc,"cedarc","H264ConfigureFrameInfoRegister",
             0x194,(uint)frame_struct_ref_info_rege4);
    }
  }
  if (pHVar2->bRefDispSameFormat == '\x01') {
    pvVar3 = CdcVeGetGroupRegAddr(h264Dec->pConfig->veOpsS,h264Dec->pConfig->pVeOpsSelf,0);
    *(eDispPixelFormat *)((long)pvVar3 + 0xec) =
         *(uint *)((long)pvVar3 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar3 + 0xec) & 0xf |
         (pHVar2->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
    *(u32 *)((long)pvVar3 + 0xc4) = pHVar2->nRefCSize;
    *(uint *)((long)pvVar3 + 200) =
         *(uint *)((long)pvVar3 + 200) & 0xffff0000 | pHVar2->nRefYLineStride & 0xffff;
    *(uint *)((long)pvVar3 + 200) =
         *(uint *)((long)pvVar3 + 200) & 0xffff | pHVar2->nRefCLineStride << 0x10;
  }
  return;
}

