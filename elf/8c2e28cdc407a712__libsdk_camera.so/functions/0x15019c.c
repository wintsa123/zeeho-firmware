// 功能：功能未能确认；可见对 android::HwDisplay::getInstance、android::HwDisplay::aut_hwd_vsync_enable 的调用。
// rea decompile_all
// name: DisplayInit
// address: 0x15019c
// body: available
// range: 0x15019c-0x150323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DisplayInit(int mode,int cameraid)

{
  int iVar1;
  HwDisplay_conflict *mcd_00;
  int cameraid_local;
  int mode_local;
  int vsync_enable;
  int screen;
  HwDisplay_conflict *mcd;
  
  mcd_00 = (HwDisplay_conflict *)android::HwDisplay::getInstance();
  iVar1 = (int)mcd_00;
  android::HwDisplay::aut_hwd_vsync_enable(iVar1,0);
  mode_local = mode;
  if (mode == 5) {
    android::HwDisplay::hwd_tvout();
  }
  else if (mode == 6) {
    mode_local = config_get_tvout(cameraid);
    android::HwDisplay::hwd_screen1_mode(iVar1);
    DisplayShowPic(mcd_00);
  }
  else if (mode == 0) {
    mode_local = config_get_tvout(cameraid);
    android::HwDisplay::hwd_screen1_mode(iVar1);
  }
  else {
    android::HwDisplay::hwd_screen1_mode(iVar1);
  }
  sdk_log_tag_print(5,&DAT_00158ea0,"(D) : ","tvmode =%d \r\n",mode_local);
  egl_param[0] = 0x500;
  egl_param[1] = 800;
  if (cameraid == 0x168) {
    egl_param[2] = config_get_weith(0x168);
    egl_param[3] = config_get_heigth(0x168);
  }
  else {
    egl_param[2] = config_get_weith(cameraid);
    egl_param[3] = config_get_heigth(cameraid);
  }
  create_textture(egl_param);
  return;
}

