// 功能：功能未能确认；可见对 android::Mutex::Autolock::Autolock、config_get_normalpicidx 的调用。
// rea decompile_all
// name: RecordCamera::generatepicFile
// address: 0x1439e0
// body: available
// range: 0x1439e0-0x143d6b inclusive
// range: 0x143d80-0x143d8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t generatepicFile(RecordCamera * this) */

int32_t __thiscall RecordCamera::generatepicFile(RecordCamera *this)

{
  int extraout_w1;
  int extraout_w1_00;
  int __in_chrg;
  int32_t iVar1;
  RecordCamera *this_local;
  char buf [128];
  Autolock locker;
  tm *tm;
  int32_t fd;
  time_t now;
  int32_t l32_CameraId;
  file_status_t *p;
  int32_t idx;
  
  tm = (tm *)0x0;
  android::Mutex::Autolock::Autolock(&locker,this->pfileLock);
  p = this->pFileManger;
  buf[0] = '\0';
  buf[1] = '\0';
  buf[2] = '\0';
  buf[3] = '\0';
  buf[4] = '\0';
  buf[5] = '\0';
  buf[6] = '\0';
  buf[7] = '\0';
  buf[8] = '\0';
  buf[9] = '\0';
  buf[10] = '\0';
  buf[0xb] = '\0';
  buf[0xc] = '\0';
  buf[0xd] = '\0';
  buf[0xe] = '\0';
  buf[0xf] = '\0';
  buf[0x10] = '\0';
  buf[0x11] = '\0';
  buf[0x12] = '\0';
  buf[0x13] = '\0';
  buf[0x14] = '\0';
  buf[0x15] = '\0';
  buf[0x16] = '\0';
  buf[0x17] = '\0';
  buf[0x18] = '\0';
  buf[0x19] = '\0';
  buf[0x1a] = '\0';
  buf[0x1b] = '\0';
  buf[0x1c] = '\0';
  buf[0x1d] = '\0';
  buf[0x1e] = '\0';
  buf[0x1f] = '\0';
  buf[0x20] = '\0';
  buf[0x21] = '\0';
  buf[0x22] = '\0';
  buf[0x23] = '\0';
  buf[0x24] = '\0';
  buf[0x25] = '\0';
  buf[0x26] = '\0';
  buf[0x27] = '\0';
  buf[0x28] = '\0';
  buf[0x29] = '\0';
  buf[0x2a] = '\0';
  buf[0x2b] = '\0';
  buf[0x2c] = '\0';
  buf[0x2d] = '\0';
  buf[0x2e] = '\0';
  buf[0x2f] = '\0';
  buf[0x30] = '\0';
  buf[0x31] = '\0';
  buf[0x32] = '\0';
  buf[0x33] = '\0';
  buf[0x34] = '\0';
  buf[0x35] = '\0';
  buf[0x36] = '\0';
  buf[0x37] = '\0';
  buf[0x38] = '\0';
  buf[0x39] = '\0';
  buf[0x3a] = '\0';
  buf[0x3b] = '\0';
  buf[0x3c] = '\0';
  buf[0x3d] = '\0';
  buf[0x3e] = '\0';
  buf[0x3f] = '\0';
  buf[0x40] = '\0';
  buf[0x41] = '\0';
  buf[0x42] = '\0';
  buf[0x43] = '\0';
  buf[0x44] = '\0';
  buf[0x45] = '\0';
  buf[0x46] = '\0';
  buf[0x47] = '\0';
  buf[0x48] = '\0';
  buf[0x49] = '\0';
  buf[0x4a] = '\0';
  buf[0x4b] = '\0';
  buf[0x4c] = '\0';
  buf[0x4d] = '\0';
  buf[0x4e] = '\0';
  buf[0x4f] = '\0';
  buf[0x50] = '\0';
  buf[0x51] = '\0';
  buf[0x52] = '\0';
  buf[0x53] = '\0';
  buf[0x54] = '\0';
  buf[0x55] = '\0';
  buf[0x56] = '\0';
  buf[0x57] = '\0';
  buf[0x58] = '\0';
  buf[0x59] = '\0';
  buf[0x5a] = '\0';
  buf[0x5b] = '\0';
  buf[0x5c] = '\0';
  buf[0x5d] = '\0';
  buf[0x5e] = '\0';
  buf[0x5f] = '\0';
  buf[0x60] = '\0';
  buf[0x61] = '\0';
  buf[0x62] = '\0';
  buf[99] = '\0';
  buf[100] = '\0';
  buf[0x65] = '\0';
  buf[0x66] = '\0';
  buf[0x67] = '\0';
  buf[0x68] = '\0';
  buf[0x69] = '\0';
  buf[0x6a] = '\0';
  buf[0x6b] = '\0';
  buf[0x6c] = '\0';
  buf[0x6d] = '\0';
  buf[0x6e] = '\0';
  buf[0x6f] = '\0';
  buf[0x70] = '\0';
  buf[0x71] = '\0';
  buf[0x72] = '\0';
  buf[0x73] = '\0';
  buf[0x74] = '\0';
  buf[0x75] = '\0';
  buf[0x76] = '\0';
  buf[0x77] = '\0';
  buf[0x78] = '\0';
  buf[0x79] = '\0';
  buf[0x7a] = '\0';
  buf[0x7b] = '\0';
  buf[0x7c] = '\0';
  buf[0x7d] = '\0';
  buf[0x7e] = '\0';
  buf[0x7f] = '\0';
  memset(buf,0,0x80);
  idx = 0;
                    /* try { // try from 00143a58 to 00143d57 has its CatchHandler @ 00143d6c */
  idx = config_get_normalpicidx(this->mCameraId);
  if (this->mCameraId == 0x168) {
    l32_CameraId = 9;
  }
  else {
    l32_CameraId = this->mCameraId;
  }
  if (this->iMaxPicNum < idx) {
    sdk_log_tag_print(3,"RecordCamera","(I) : ","pic file idx %d lager than max_idx %d)\n",idx,
                      this->iMaxPicNum);
    idx = 0;
  }
  config_set_normalpicidx(this->mCameraId,idx + 1);
  if (g_NamePic[l32_CameraId][idx][0] != '\0') {
    remove(g_NamePic[l32_CameraId][idx]);
    sdk_log_tag_print(3,"RecordCamera","(I) : ","rm pic file (%s cur_file_idx %d)\n",
                      g_NamePic[l32_CameraId] + idx,idx);
  }
  sdk_log_tag_print(4,"RecordCamera","(V) : ","%s %d","generatepicFile",0x16a);
  now = getDateTime((tm **)&tm);
  snprintf(buf,0x7f,"%s%s%d-%04d%02d%02d_%02d%02d%02d_%s%s",g_PicPath[l32_CameraId],"/",idx,
           tm->tm_year + 0x76c,tm->tm_mon + 1,tm->tm_mday,tm->tm_hour,tm->tm_min,tm->tm_sec,
           this->ppSuffix[l32_CameraId],".jpg");
  fd = open(buf,0x42,0x1b6);
  if (fd < 0) {
    sdk_log_tag_print(1,"RecordCamera","(E) : ","failed to open file \'%s\'!!\n",buf);
    iVar1 = -0x99;
    __in_chrg = extraout_w1;
  }
  else {
    strcpy(g_NamePic[l32_CameraId][idx],buf);
    sdk_log_tag_print(2,"RecordCamera","(W) : ","PictureName:%s\n",buf);
    iVar1 = fd;
    __in_chrg = extraout_w1_00;
  }
  android::Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return iVar1;
}

