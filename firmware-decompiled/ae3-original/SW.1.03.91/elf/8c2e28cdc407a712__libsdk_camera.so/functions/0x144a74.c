// 功能：功能未能确认；可见对 sdk_log_tag_print、android::Mutex::Autolock::Autolock 的调用。
// rea decompile_all
// name: RecordCamera::prepare
// address: 0x144a74
// body: available
// range: 0x144a74-0x144f6f inclusive
// range: 0x144f84-0x144f93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t prepare(RecordCamera * this) */

int32_t __thiscall RecordCamera::prepare(RecordCamera *this)

{
  int iVar1;
  cdx_char *pcVar2;
  CdxWriterT *pCVar3;
  CdxMuxerT *pCVar4;
  cdx_uint8 *pcVar5;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int32_t iVar6;
  RecordCamera *this_local;
  VencHeaderData sps_pps_data;
  int32_t iscard;
  char name_buf [512];
  CdxMuxerMediaInfoT media_info;
  Autolock locker;
  int32_t ret;
  
  sdk_log_tag_print(4,"RecordCamera","(V) : ","%s, line: %d","prepare",0x30d);
  android::Mutex::Autolock::Autolock(&locker,&this->mObjectLock);
  memset(name_buf,0,0x200);
  memset(name_buf,0,0x200);
                    /* try { // try from 00144b04 to 00144f5b has its CatchHandler @ 00144f70 */
  genfilename(this,name_buf);
  dvrsetvideoname(this,name_buf);
  __notify_cb(0x80000,gFilemanger.cur_file_idx,this->mCameraId,this->mCbUser);
  memset(&media_info,0,0x8c);
  AutAudioMuxInit(this,&media_info);
  media_info.videoNum = 1;
  media_info.video.nWidth = (this->encode_param).dst_width;
  media_info.video.nHeight = (this->encode_param).dst_height;
  media_info.video.nFrameRate = (this->encode_param).frame_rate;
  media_info.video.eCodeType = (this->encode_param).encode_format;
  memset(&this->mp4stream,0,0x30);
  pcVar2 = (cdx_char *)strdup((this->encode_param).mp4_file);
  (this->mp4stream).uri = pcVar2;
  pCVar3 = CdxWriterCreat();
  this->writer = (CdxWriterT_conflict *)pCVar3;
  if (this->writer == (CdxWriterT_conflict *)0x0) {
    sdk_log_tag_print(1,"RecordCamera","(E) : ","writer creat failed\n");
    iVar6 = -1;
    iVar1 = extraout_w1;
  }
  else {
    this->mw = (MuxerWriterT *)this->writer;
    strcpy(this->mw->file_path,(char *)(this->mp4stream).uri);
    this->mw->file_mode = 0;
    MWOpen((CdxWriterT *)this->writer);
    pCVar4 = (CdxMuxerT *)CdxMuxerCreate(1,this->writer);
    this->mux = pCVar4;
    iscard = 0;
    CdxMuxerControl(this->mux,6,&iscard);
    CdxMuxerSetMediaInfo(this->mux,&media_info);
    memset(&this->fs_cache_mem,0,0x10);
    (this->fs_cache_mem).m_cache_size = 0x200000;
    pcVar5 = malloc((ulong)(this->fs_cache_mem).m_cache_size);
    (this->fs_cache_mem).mp_cache = pcVar5;
    if ((this->fs_cache_mem).mp_cache == (cdx_uint8 *)0x0) {
      sdk_log_tag_print(1,"RecordCamera","(E) : ","fs_cache_mem.mp_cache malloc failed\n");
    }
    else {
      CdxMuxerControl(this->mux,1,&this->fs_cache_mem);
      this->fs_mode = 0;
      CdxMuxerControl(this->mux,2,&this->fs_mode);
    }
    CdxMuxerWriteHeader(this->mux);
    if (this->mTimeridVaild == 1) {
      stopTimer(this->mTimerID);
      this->mCurRecordPos = 0;
      setPeriodTimer(1,0,this->mTimerID);
      iVar1 = extraout_w1_00;
    }
    else {
      iVar1 = createTimer(this,&this->mTimerID,__timer_cb);
      if (iVar1 == 0) {
        this->mCurRecordPos = 0;
        setPeriodTimer(1,0,this->mTimerID);
        iVar1 = 1;
        this->mTimeridVaild = 1;
      }
      else {
        this->mTimeridVaild = 0;
        iVar1 = extraout_w1_01;
      }
    }
    this->mDvrWriteFrameNum = 0;
    if ((this->encode_param).encode_format == 0) {
      VideoEncGetParameter(this->pRecVideoEnc,0x101,&sps_pps_data);
      CdxMuxerWriteExtraData(this->mux,sps_pps_data.pBuffer,sps_pps_data.nLength,0);
      iVar1 = extraout_w1_02;
    }
    else if ((this->encode_param).encode_format == 3) {
      VideoEncGetParameter(this->pRecVideoEnc,0x304,&sps_pps_data);
      CdxMuxerWriteExtraData(this->mux,sps_pps_data.pBuffer,sps_pps_data.nLength,0);
      iVar1 = extraout_w1_03;
    }
    iVar6 = 0;
  }
  android::Mutex::Autolock::~Autolock(&locker,iVar1);
  return iVar6;
}

