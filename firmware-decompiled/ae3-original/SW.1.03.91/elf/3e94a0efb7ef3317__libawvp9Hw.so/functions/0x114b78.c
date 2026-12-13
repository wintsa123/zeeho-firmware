// 功能：功能未能确认；可见对 ReadCoreFuse 的调用。
// rea decompile_all
// name: ReadCoreConfig
// address: 0x114b78
// body: available
// range: 0x114b78-0x115277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ReadCoreConfig(u32 *io,DWLHwConfig *hw_cfg)

{
  uint uVar1;
  uint uVar2;
  DWLHwConfig *hw_cfg_local;
  u32 *io_local;
  DWLHwFuseStatus hw_fuse_sts;
  u32 alpha_blend_fuse;
  u32 de_interlace_fuse;
  u32 alpha_blend;
  u32 de_interlace;
  u32 config_reg;
  u32 asic_id;
  
  uVar1 = *io;
  uVar2 = io[0x32];
  hw_cfg->h264_support = uVar2 >> 0x18 & 3;
  hw_cfg->jpeg_support = uVar2 >> 0x1c & 1;
  if ((hw_cfg->jpeg_support != 0) && ((uVar2 & 0x400000) != 0)) {
    hw_cfg->jpeg_support = 2;
  }
  hw_cfg->mpeg4_support = uVar2 >> 0x1a & 3;
  hw_cfg->vc1_support = uVar2 >> 0x1d & 3;
  hw_cfg->mpeg2_support = uVar2 >> 0x1f;
  hw_cfg->sorenson_spark_support = uVar2 >> 0xb & 1;
  hw_cfg->ref_buf_support = uVar2 >> 0x14 & 1;
  hw_cfg->vp6_support = uVar2 >> 0x17 & 1;
  hw_cfg->max_dec_pic_width = uVar2 & 0x7ff;
  uVar2 = io[0x36];
  if (hw_cfg->ref_buf_support != 0) {
    if ((uVar2 & 0x40000000) != 0) {
      hw_cfg->ref_buf_support = hw_cfg->ref_buf_support | 2;
    }
    if ((uVar2 & 0x10000000) != 0) {
      hw_cfg->ref_buf_support = hw_cfg->ref_buf_support | 4;
    }
  }
  hw_cfg->vp9_support = uVar2 >> 3 & 3;
  hw_cfg->hevc_support = uVar2 >> 5 & 3;
  hw_cfg->custom_mpeg4_support = uVar2 >> 0x1d & 1;
  hw_cfg->vp7_support = uVar2 >> 0x18 & 1;
  hw_cfg->vp8_support = uVar2 >> 0x17 & 1;
  hw_cfg->avs_support = uVar2 >> 0x16 & 1;
  if ((uVar1 >> 0x10 < 0x8190) && (uVar1 >> 0x10 != 0x6731)) {
    hw_cfg->jpeg_esupport = 0;
  }
  else {
    hw_cfg->jpeg_esupport = uVar2 >> 0x1f;
  }
  if ((uVar1 >> 0x10 < 0x9170) && (uVar1 >> 0x10 != 0x6731)) {
    hw_cfg->rv_support = 0;
  }
  else {
    hw_cfg->rv_support = uVar2 >> 0x1a & 3;
  }
  hw_cfg->mvc_support = uVar2 >> 0x14 & 3;
  hw_cfg->webp_support = uVar2 >> 0x13 & 1;
  hw_cfg->tiled_mode_support = uVar2 >> 0x11 & 3;
  hw_cfg->max_dec_pic_width = hw_cfg->max_dec_pic_width + (uVar2 >> 0xe & 3) * 0x800;
  hw_cfg->ec_support = uVar2 >> 0xc & 3;
  hw_cfg->stride_support = uVar2 >> 0xb & 1;
  hw_cfg->field_dpb_support = uVar2 >> 10 & 1;
  if ((hw_cfg->ref_buf_support != 0) && (uVar1 >> 0x10 == 0x6731)) {
    hw_cfg->ref_buf_support = hw_cfg->ref_buf_support | 8;
  }
  hw_cfg->double_buffer_support = uVar2 >> 1 & 1;
  uVar2 = io[0x38];
  hw_cfg->max_dec_pic_height = uVar2 & 0xfff;
  if ((uVar2 & 0x8000) == 0) {
    if ((uVar2 & 0x10000) == 0) {
      if (hw_cfg->vp9_support == 0) {
        hw_cfg->vp9_max_bit_depth = 0;
      }
      else {
        hw_cfg->vp9_max_bit_depth = 8;
      }
    }
    else {
      hw_cfg->vp9_max_bit_depth = 10;
    }
  }
  else {
    hw_cfg->vp9_max_bit_depth = 0xc;
  }
  uVar2 = io[0x3c];
  if ((int)uVar2 < 0) {
    hw_cfg->pp_support = 1;
    hw_cfg->max_pp_out_pic_width = uVar2 & 0x1fff;
    hw_cfg->pp_config = uVar2;
  }
  else {
    hw_cfg->pp_support = 0;
    hw_cfg->max_pp_out_pic_width = 0;
    hw_cfg->pp_config = 0;
  }
  if ((0x818f < uVar1 >> 0x10) || (uVar1 >> 0x10 == 0x6731)) {
    hw_fuse_sts.vp6_support_fuse = 0;
    hw_fuse_sts.vp7_support_fuse = 0;
    hw_fuse_sts.vp8_support_fuse = 0;
    hw_fuse_sts.vp9_support_fuse = 0;
    hw_fuse_sts.h264_support_fuse = 0;
    hw_fuse_sts.HevcSupportFuse = 0;
    hw_fuse_sts.mpeg4_support_fuse = 0;
    hw_fuse_sts.mpeg2_support_fuse = 0;
    hw_fuse_sts.sorenson_spark_support_fuse = 0;
    hw_fuse_sts.jpeg_support_fuse = 0;
    hw_fuse_sts.vc1_support_fuse = 0;
    hw_fuse_sts.jpeg_prog_support_fuse = 0;
    hw_fuse_sts.pp_support_fuse = 0;
    hw_fuse_sts.pp_config_fuse = 0;
    hw_fuse_sts.max_dec_pic_width_fuse = 0;
    hw_fuse_sts.max_pp_out_pic_width_fuse = 0;
    hw_fuse_sts.ref_buf_support_fuse = 0;
    hw_fuse_sts.avs_support_fuse = 0;
    hw_fuse_sts.rv_support_fuse = 0;
    hw_fuse_sts.mvc_support_fuse = 0;
    hw_fuse_sts.custom_mpeg4_support_fuse = 0;
    ReadCoreFuse(io,&hw_fuse_sts);
    if (hw_fuse_sts.max_dec_pic_width_fuse < hw_cfg->max_dec_pic_width) {
      hw_cfg->max_dec_pic_width = hw_fuse_sts.max_dec_pic_width_fuse;
    }
    if (hw_fuse_sts.max_pp_out_pic_width_fuse < hw_cfg->max_pp_out_pic_width) {
      hw_cfg->max_pp_out_pic_width = hw_fuse_sts.max_pp_out_pic_width_fuse;
    }
    if (hw_fuse_sts.h264_support_fuse == 0) {
      hw_cfg->h264_support = 0;
    }
    if (hw_fuse_sts.mpeg4_support_fuse == 0) {
      hw_cfg->mpeg4_support = 0;
    }
    if (hw_fuse_sts.custom_mpeg4_support_fuse == 0) {
      hw_cfg->custom_mpeg4_support = 0;
    }
    if (hw_fuse_sts.jpeg_support_fuse == 0) {
      hw_cfg->jpeg_support = 0;
    }
    if ((hw_cfg->jpeg_support == 2) && (hw_fuse_sts.jpeg_prog_support_fuse == 0)) {
      hw_cfg->jpeg_support = 1;
    }
    if (hw_fuse_sts.mpeg2_support_fuse == 0) {
      hw_cfg->mpeg2_support = 0;
    }
    if (hw_fuse_sts.vc1_support_fuse == 0) {
      hw_cfg->vc1_support = 0;
    }
    if (hw_fuse_sts.vp6_support_fuse == 0) {
      hw_cfg->vp6_support = 0;
    }
    if (hw_fuse_sts.vp7_support_fuse == 0) {
      hw_cfg->vp7_support = 0;
    }
    if (hw_fuse_sts.vp8_support_fuse == 0) {
      hw_cfg->vp8_support = 0;
      hw_cfg->webp_support = 0;
    }
    if (hw_fuse_sts.pp_support_fuse == 0) {
      hw_cfg->pp_support = 0;
    }
    if (((hw_cfg->pp_config & 0xfc000000) != 0) &&
       ((hw_fuse_sts.pp_config_fuse >> 5 & 0x7800000) != 0)) {
      uVar1 = hw_cfg->pp_config;
      if (((hw_cfg->pp_config >> 0x19 & 1) != 0) && ((hw_fuse_sts.pp_config_fuse >> 0x1e & 1) == 0))
      {
        hw_cfg->pp_config = hw_cfg->pp_config & 0xfd000000;
      }
      if (((uVar1 >> 0x18 & 1) != 0) && ((hw_fuse_sts.pp_config_fuse >> 0x1d & 1) == 0)) {
        hw_cfg->pp_config = hw_cfg->pp_config & 0xfe000000;
      }
    }
    if (hw_fuse_sts.sorenson_spark_support_fuse == 0) {
      hw_cfg->sorenson_spark_support = 0;
    }
    if (hw_fuse_sts.ref_buf_support_fuse == 0) {
      hw_cfg->ref_buf_support = 0;
    }
    if (hw_fuse_sts.rv_support_fuse == 0) {
      hw_cfg->rv_support = 0;
    }
    if (hw_fuse_sts.avs_support_fuse == 0) {
      hw_cfg->avs_support = 0;
    }
    if (hw_fuse_sts.mvc_support_fuse == 0) {
      hw_cfg->mvc_support = 0;
    }
  }
  return;
}

