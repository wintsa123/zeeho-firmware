// 功能：功能未能确认；可见对 android::Mutex::Autolock::Autolock、camera_video_file_save 的调用。
// rea decompile_all
// name: RecordCamera::camera_change_file_name
// address: 0x145248
// body: available
// range: 0x145248-0x145313 inclusive
// range: 0x145328-0x145333 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t camera_change_file_name(RecordCamera * this, int32_t filetype)
    */

int32_t __thiscall RecordCamera::camera_change_file_name(RecordCamera *this,int32_t filetype)

{
  int iVar1;
  int32_t iVar2;
  file_status_t *pfVar3;
  int extraout_w1;
  int __in_chrg;
  int32_t filetype_local;
  RecordCamera *this_local;
  Autolock locker;
  int32_t cur_idx;
  file_status_t *p;
  int32_t ret;
  
  android::Mutex::Autolock::Autolock(&locker,this->pfileLock);
  pfVar3 = this->pFileManger;
  iVar1 = pfVar3->cur_file_idx;
                    /* try { // try from 001452b0 to 001452b3 has its CatchHandler @ 00145314 */
  iVar2 = camera_video_file_save(this,pfVar3->cur_filename[iVar1],filetype);
  __in_chrg = extraout_w1;
  if (iVar2 == 0) {
    memset(pfVar3->cur_filename + iVar1,0,0x400);
    __in_chrg = pfVar3->cur_dir_file_num + -1;
    pfVar3->cur_dir_file_num = __in_chrg;
  }
  android::Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return 0;
}

