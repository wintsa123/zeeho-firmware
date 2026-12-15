// 功能：功能未能确认；可见对 H264ConfigureQuantMatrixRegister、H264ConfigureReconMvcolBufRegister 的调用。
// rea decompile_all
// name: e843419@0004_00000038_3ab8
// address: 0x109d58
// body: available
// range: 0x109d58-0x109d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void e843419_0004_00000038_3ab8(long param_1)

{
  undefined4 uVar1;
  long unaff_x29;
  
  printf("%s: %s <%s:%u>: 0x0c: %x\n\n",*(undefined8 *)(param_1 + 0x10),"cedarc",
         "H264ConfigureSliceRegister",0x475,(ulong)**(uint **)(unaff_x29 + 0x30));
  *(reg_shs_qp **)(unaff_x29 + 0x30) = &shs_qp_reg1c;
  **(undefined4 **)(unaff_x29 + 0x30) = 0;
  shs_qp_reg1c.scaling_matix_flat_flag = 1;
  shs_qp_reg1c.second_chroma_qp_index_offset =
       *(uint *)(*(long *)(*(long *)(unaff_x29 + 0x20) + 0xf8) + 0x38);
  shs_qp_reg1c.chroma_qp_index_offset =
       *(uint *)(*(long *)(*(long *)(unaff_x29 + 0x20) + 0xf8) + 0x34);
  shs_qp_reg1c.slice_qpy = *(uint *)(*(long *)(unaff_x29 + 0x20) + 0x74);
  if ((((*(int *)(*(long *)(*(long *)(unaff_x29 + 0x20) + 0xf0) + 0x58) == 100) ||
       (*(int *)(*(long *)(*(long *)(unaff_x29 + 0x20) + 0xf0) + 0x58) == 0x76)) ||
      (*(int *)(*(long *)(*(long *)(unaff_x29 + 0x20) + 0xf0) + 0x58) == 0x80)) &&
     ((*(int *)(*(long *)(*(long *)(unaff_x29 + 0x20) + 0xf0) + 0x44) == 1 ||
      (**(char **)(*(long *)(unaff_x29 + 0x20) + 0xf8) == '\x01')))) {
    H264ConfigureQuantMatrixRegister
              (*(H264DecCtx **)(unaff_x29 + 0x28),*(H264Context **)(unaff_x29 + 0x20));
    shs_qp_reg1c = (reg_shs_qp)((uint)shs_qp_reg1c & 0xfeffffff);
  }
  *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x40) + 0x18) + 0x1c) =
       **(undefined4 **)(unaff_x29 + 0x30);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x1c: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x491,
           (ulong)**(uint **)(unaff_x29 + 0x30));
  }
  *(reg_mb_field_intra_info_addr **)(unaff_x29 + 0x30) = &mb_field_intra_info_addr_reg50;
  **(undefined4 **)(unaff_x29 + 0x30) = 0;
  *(undefined8 *)(unaff_x29 + 0x50) = *(undefined8 *)(*(long *)(unaff_x29 + 0x20) + 0xe430);
  mb_field_intra_info_addr_reg50.mb_field_intra_info_addr = (uint)*(undefined8 *)(unaff_x29 + 0x50);
  *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x40) + 0x18) + 0x50) =
       **(undefined4 **)(unaff_x29 + 0x30);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x50: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x49e,
           (ulong)**(uint **)(unaff_x29 + 0x30));
  }
  *(reg_mb_neighbor_info_addr **)(unaff_x29 + 0x30) = &mb_neighbor_info_addr_reg54;
  **(undefined4 **)(unaff_x29 + 0x30) = 0;
  *(undefined8 *)(unaff_x29 + 0x50) = *(undefined8 *)(*(long *)(unaff_x29 + 0x20) + 0xe438);
  mb_neighbor_info_addr_reg54.mb_neighbor_info_addr = (uint)*(undefined8 *)(unaff_x29 + 0x50);
  *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x40) + 0x18) + 0x54) =
       **(undefined4 **)(unaff_x29 + 0x30);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 0x54: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4a7,
           (ulong)**(uint **)(unaff_x29 + 0x30));
  }
  if (*(uint *)(*(long *)(unaff_x29 + 0x20) + 0x44) < 2) {
    *(reg_cur_mb_num **)(unaff_x29 + 0x30) = &cur_mb_num_reg2c;
    **(undefined4 **)(unaff_x29 + 0x30) = 0;
    *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x40) + 0x18) + 0x2c) =
         **(undefined4 **)(unaff_x29 + 0x30);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0x2c: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4b2,
             (ulong)**(uint **)(unaff_x29 + 0x30));
    }
    *(reg_mb_addr **)(unaff_x29 + 0x30) = &mb_addr_reg60;
    **(undefined4 **)(unaff_x29 + 0x30) = 0;
    *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x40) + 0x18) + 0x60) =
         **(undefined4 **)(unaff_x29 + 0x30);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0x60: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4b8,
             (ulong)**(uint **)(unaff_x29 + 0x30));
    }
    *(undefined8 *)(unaff_x29 + 0x38) = *(undefined8 *)(*(long *)(unaff_x29 + 0x20) + 0xe380);
    *(reg_shs_reconstruct_frmbuf_index **)(unaff_x29 + 0x30) = &shs_recon_frmbuf_index_reg4c;
    **(undefined4 **)(unaff_x29 + 0x30) = 0;
    shs_recon_frmbuf_index_reg4c.cur_reconstruct_frame_buf_index =
         *(uint *)(*(long *)(unaff_x29 + 0x38) + 0xbc);
    *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x40) + 0x18) + 0x4c) =
         **(undefined4 **)(unaff_x29 + 0x30);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0x4c: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureSliceRegister",0x4c1,
             (ulong)**(uint **)(unaff_x29 + 0x30));
    }
    *(undefined4 *)(unaff_x29 + 0x58) = *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + 0xe48);
    if (0x11 < *(int *)(unaff_x29 + 0x58)) {
      *(undefined4 *)(unaff_x29 + 0x58) = 0x12;
    }
    *(undefined4 *)(unaff_x29 + 0x4c) = 0;
    *(undefined4 *)(unaff_x29 + 0x48) = 0;
    if ((*(char *)(unaff_x29 + 0x1f) == '\x01') &&
       (*(undefined8 *)(unaff_x29 + 0x38) = *(undefined8 *)(*(long *)(unaff_x29 + 0x40) + 0x38),
       *(long *)(unaff_x29 + 0x38) != 0)) {
      H264ConfigureReconMvcolBufRegister
                (*(H264Dec **)(unaff_x29 + 0x40),*(H264PicInfo **)(unaff_x29 + 0x38),
                 *(u32 *)(unaff_x29 + 0x4c),*(u32 *)(unaff_x29 + 0x48));
    }
    uVar1 = FbmGetBufferOffset(*(undefined8 *)(*(long *)(unaff_x29 + 0x20) + 0xe4a0),1);
    *(undefined4 *)(unaff_x29 + 0x4c) = uVar1;
    uVar1 = FbmGetBufferOffset(*(undefined8 *)(*(long *)(unaff_x29 + 0x20) + 0xe4a0),0);
    *(undefined4 *)(unaff_x29 + 0x48) = uVar1;
    *(undefined4 *)(unaff_x29 + 0x5c) = *(undefined4 *)(*(long *)(unaff_x29 + 0x20) + 0xe4bc);
    while (*(int *)(unaff_x29 + 0x5c) <
           *(int *)(*(long *)(unaff_x29 + 0x20) + 0xe4bc) + *(int *)(unaff_x29 + 0x58)) {
      *(long *)(unaff_x29 + 0x38) =
           *(long *)(unaff_x29 + 0x20) + (long)*(int *)(unaff_x29 + 0x5c) * 0x118 + 0xe68;
      if (*(long *)(*(long *)(unaff_x29 + 0x38) + 0xf0) != 0) {
        H264ConfigureReconMvcolBufRegister
                  (*(H264Dec **)(unaff_x29 + 0x40),*(H264PicInfo **)(unaff_x29 + 0x38),
                   *(u32 *)(unaff_x29 + 0x4c),*(u32 *)(unaff_x29 + 0x48));
      }
      *(int *)(unaff_x29 + 0x5c) = *(int *)(unaff_x29 + 0x5c) + 1;
    }
    *(undefined8 *)(unaff_x29 + 0x38) = *(undefined8 *)(*(long *)(unaff_x29 + 0x20) + 0xe380);
    H264ConfigureFrameInfoRegister
              (*(H264Dec **)(unaff_x29 + 0x40),*(H264PicInfo **)(unaff_x29 + 0x38));
    H264ConfigureRefListRegister
              (*(H264Dec **)(unaff_x29 + 0x40),*(H264Context **)(unaff_x29 + 0x20));
    if ((((*(int *)(*(long *)(unaff_x29 + 0x28) + 0x60) == 1) ||
         (*(int *)(*(long *)(unaff_x29 + 0x28) + 100) == 1)) ||
        (*(char *)(*(long *)(unaff_x29 + 0x20) + 0xe4f8) == '\x01')) ||
       (*(char *)(*(long *)(unaff_x29 + 0x20) + 0xe4f9) == '\x01')) {
      H264ConfigureScaleRotateRegister
                (*(H264DecCtx **)(unaff_x29 + 0x28),*(H264Dec **)(unaff_x29 + 0x40),
                 *(H264Context **)(unaff_x29 + 0x20));
    }
  }
  if (*(char *)(*(long *)(unaff_x29 + 0x28) + 0x188) == '\x01') {
    H264ConfigVbvRegisters
              (*(H264DecCtx **)(unaff_x29 + 0x28),*(H264Context **)(unaff_x29 + 0x20),
               *(u32 *)(unaff_x29 + 0x18));
  }
  H264EnableIntr(*(H264DecCtx **)(unaff_x29 + 0x28));
  if (*(int *)(*(long *)(unaff_x29 + 0x40) + 0x1080) == 1) {
    H264PrintRegister(*(H264DecCtx **)(unaff_x29 + 0x28));
  }
  *(undefined4 *)(*(long *)(*(long *)(unaff_x29 + 0x40) + 0x18) + 0x24) = 8;
  return;
}

