// 功能：功能未能确认；可见对 valid_ref_frame_size、get_fixed_point_scale_factor 的调用。
// rea decompile_all
// name: vp9_setup_scale_factors_for_frame
// address: 0x10f180
// body: available
// range: 0x10f180-0x10f33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vp9_setup_scale_factors_for_frame
               (scale_factors *sf,int other_w,int other_h,int this_w,int this_h)

{
  int iVar1;
  int this_h_local;
  int this_w_local;
  int other_h_local;
  int other_w_local;
  scale_factors *sf_local;
  
  iVar1 = valid_ref_frame_size(other_w,other_h,this_w,this_h);
  if (iVar1 == 0) {
    sf->x_scale_fp = -1;
    sf->y_scale_fp = -1;
  }
  else {
    iVar1 = get_fixed_point_scale_factor(other_w,this_w);
    sf->x_scale_fp = iVar1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_666,x_scale_fp=%d,other_w=%d, this_w=%d\n",___gmon_start__,
             "cedarc","vp9_setup_scale_factors_for_frame",0x18b,sf->x_scale_fp,other_w,this_w);
    }
    iVar1 = get_fixed_point_scale_factor(other_h,this_h);
    sf->y_scale_fp = iVar1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_666,y_scale_fp=%d,other_h=%d, this_h=%d\n",___gmon_start__,
             "cedarc","vp9_setup_scale_factors_for_frame",0x18d,sf->y_scale_fp,other_h,this_h);
    }
    iVar1 = scaled_x(0x10,sf);
    sf->x_step_q4 = iVar1;
    iVar1 = scaled_y(0x10,sf);
    sf->y_step_q4 = iVar1;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_666,x_step_q4=%d,y_step_q4=%d\n",___gmon_start__,"cedarc",
             "vp9_setup_scale_factors_for_frame",400,sf->x_step_q4,sf->y_step_q4);
    }
  }
  return;
}

