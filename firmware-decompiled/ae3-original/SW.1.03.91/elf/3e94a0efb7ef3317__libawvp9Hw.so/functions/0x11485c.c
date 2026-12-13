// 功能：功能未能确认；检查 uVar1 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: ReadCoreFuse
// address: 0x11485c
// body: available
// range: 0x11485c-0x114b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ReadCoreFuse(u32 *io,DWLHwFuseStatus *hw_fuse_sts)

{
  uint uVar1;
  DWLHwFuseStatus *hw_fuse_sts_local;
  u32 *io_local;
  u32 fuse_reg_pp;
  u32 fuse_reg;
  u32 config_reg;
  
  uVar1 = io[0x39];
  hw_fuse_sts->vp6_support_fuse = uVar1 >> 0x1a & 1;
  hw_fuse_sts->vp7_support_fuse = uVar1 >> 0x15 & 1;
  hw_fuse_sts->vp8_support_fuse = uVar1 >> 0x14 & 1;
  hw_fuse_sts->vp9_support_fuse = uVar1 >> 6 & 1;
  hw_fuse_sts->h264_support_fuse = uVar1 >> 0x1f;
  hw_fuse_sts->HevcSupportFuse = uVar1 >> 0x11 & 1;
  hw_fuse_sts->mpeg4_support_fuse = uVar1 >> 0x1e & 1;
  hw_fuse_sts->mpeg2_support_fuse = uVar1 >> 0x1d & 1;
  hw_fuse_sts->sorenson_spark_support_fuse = uVar1 >> 0x1c & 1;
  hw_fuse_sts->jpeg_support_fuse = uVar1 >> 0x1b & 1;
  hw_fuse_sts->vc1_support_fuse = uVar1 >> 0x19 & 1;
  hw_fuse_sts->jpeg_prog_support_fuse = uVar1 >> 0x18 & 1;
  hw_fuse_sts->rv_support_fuse = uVar1 >> 0x16 & 1;
  hw_fuse_sts->avs_support_fuse = uVar1 >> 0x13 & 1;
  hw_fuse_sts->custom_mpeg4_support_fuse = uVar1 >> 0x17 & 1;
  hw_fuse_sts->mvc_support_fuse = uVar1 >> 0x12 & 1;
  if ((uVar1 & 0x10000) == 0) {
    if ((uVar1 & 0x8000) == 0) {
      if ((uVar1 & 0x4000) == 0) {
        if ((uVar1 & 0x2000) == 0) {
          if ((uVar1 & 0x1000) != 0) {
            hw_fuse_sts->max_dec_pic_width_fuse = 0x160;
          }
        }
        else {
          hw_fuse_sts->max_dec_pic_width_fuse = 0x2d0;
        }
      }
      else {
        hw_fuse_sts->max_dec_pic_width_fuse = 0x500;
      }
    }
    else {
      hw_fuse_sts->max_dec_pic_width_fuse = 0x780;
    }
  }
  else {
    hw_fuse_sts->max_dec_pic_width_fuse = 0x1000;
  }
  hw_fuse_sts->ref_buf_support_fuse = uVar1 >> 7 & 1;
  if ((int)io[0x3c] < 0) {
    uVar1 = io[99];
    if ((int)uVar1 < 0) {
      hw_fuse_sts->pp_support_fuse = 1;
      if ((uVar1 & 0x10000) == 0) {
        if ((uVar1 & 0x8000) == 0) {
          if ((uVar1 & 0x4000) == 0) {
            if ((uVar1 & 0x2000) == 0) {
              if ((uVar1 & 0x1000) != 0) {
                hw_fuse_sts->max_pp_out_pic_width_fuse = 0x160;
              }
            }
            else {
              hw_fuse_sts->max_pp_out_pic_width_fuse = 0x2d0;
            }
          }
          else {
            hw_fuse_sts->max_pp_out_pic_width_fuse = 0x500;
          }
        }
        else {
          hw_fuse_sts->max_pp_out_pic_width_fuse = 0x780;
        }
      }
      else {
        hw_fuse_sts->max_pp_out_pic_width_fuse = 0x1000;
      }
      hw_fuse_sts->pp_config_fuse = uVar1;
    }
    else {
      hw_fuse_sts->pp_support_fuse = 0;
      hw_fuse_sts->max_pp_out_pic_width_fuse = 0;
      hw_fuse_sts->pp_config_fuse = 0;
    }
  }
  return;
}

