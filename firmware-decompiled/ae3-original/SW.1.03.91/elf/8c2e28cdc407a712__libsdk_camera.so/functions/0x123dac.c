// 功能：功能未能确认；可见对 __android_log_print、region_bright_or_dark 的调用。
// rea decompile_all
// name: watermark_blending_ajust_brightness
// address: 0x123dac
// body: available
// range: 0x123dac-0x1241df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int watermark_blending_ajust_brightness
              (BackGroudLayerInfo *bg_info,WaterMarkInfo *wm_info,ShowWaterMarkParam *wm_Param,
              AjustBrightnessParam *ajust_Param)

{
  int iVar1;
  int is_brightness_00;
  AjustBrightnessParam *ajust_Param_local;
  ShowWaterMarkParam *wm_Param_local;
  WaterMarkInfo *wm_info_local;
  BackGroudLayerInfo *bg_info_local;
  int is_brightness;
  int id;
  int pos_x;
  int total_width;
  int i;
  
  total_width = 0;
  for (i = 0; i < wm_Param->number; i = i + 1) {
    total_width = total_width + wm_info->single_pic[wm_Param->id_list[i]].width;
  }
  if (bg_info->width < total_width) {
    __android_log_print(6,"Water_mark",
                        "<watermark_blending_ajust_brightness> error region(total_width=%d, bg_width=%d)"
                        ,total_width,bg_info->width);
    iVar1 = -1;
  }
  else {
    if (ajust_Param->recycle_frame < ajust_Param->cur_frame) {
      ajust_Param->cur_frame = 0;
    }
    else {
      ajust_Param->cur_frame = ajust_Param->cur_frame + 1;
    }
    pos_x = (wm_Param->pos).x;
    if (ajust_Param->cur_frame == 0) {
      for (i = 0; i < wm_Param->number; i = i + 1) {
        iVar1 = wm_Param->id_list[i];
        is_brightness_00 =
             region_bright_or_dark
                       (bg_info->width,bg_info->height,pos_x,(wm_Param->pos).y,
                        wm_info->single_pic[iVar1].width,wm_info->single_pic[iVar1].height,
                        bg_info->y);
        ajust_Param->Brightness[i] = is_brightness_00;
        yuv420sp_blending_adjust_brightness
                  (bg_info->width,bg_info->height,pos_x,(wm_Param->pos).y,
                   wm_info->single_pic[iVar1].width,wm_info->single_pic[iVar1].height,bg_info->y,
                   bg_info->c,wm_info->single_pic[iVar1].y,wm_info->single_pic[iVar1].c,
                   wm_info->single_pic[iVar1].alph,is_brightness_00);
        pos_x = pos_x + wm_info->single_pic[iVar1].width;
      }
    }
    else {
      for (i = 0; i < wm_Param->number; i = i + 1) {
        iVar1 = wm_Param->id_list[i];
        yuv420sp_blending_adjust_brightness
                  (bg_info->width,bg_info->height,pos_x,(wm_Param->pos).y,
                   wm_info->single_pic[iVar1].width,wm_info->single_pic[iVar1].height,bg_info->y,
                   bg_info->c,wm_info->single_pic[iVar1].y,wm_info->single_pic[iVar1].c,
                   wm_info->single_pic[iVar1].alph,ajust_Param->Brightness[i]);
        pos_x = pos_x + wm_info->single_pic[iVar1].width;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

