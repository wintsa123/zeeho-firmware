// 功能：构造 dvr_factory 对象。
// rea decompile_all
// name: dvr_factory::dvr_factory
// address: 0x14c8c0
// body: available
// range: 0x14c8c0-0x14cd23 inclusive
// range: 0x14cdc4-0x14cddb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void dvr_factory(dvr_factory * this, int32_t cameraId) */

void __thiscall dvr_factory::dvr_factory(dvr_factory *this,int32_t cameraId)

{
  bool bVar1;
  int32_t iVar2;
  int iVar3;
  AutAudioEnc *this_00;
  CameraManager *this_01;
  CCameraConfig *this_02;
  CameraHardware *this_03;
  RecordCamera *this_04;
  int32_t cameraId_local;
  dvr_factory *this_local;
  AudioEncConfig audioEncConfig;
  int32_t id;
  bool rt;
  int32_t ret;
  int32_t i;
  int32_t h;
  int32_t w;
  
  this->mCameraId = cameraId;
  android::sp<AudioCapThread>::sp(&this->mAudioCap,(AudioCapThread *)0x0);
  this->mAudioHdl = 0;
  this->mAudioEncType = AUDIO_ENCODER_AAC_TYPE;
  this->mRecordCamera = (RecordCamera *)0x0;
  this->m360CameraManager = (CameraManager *)0x0;
  this->m360Hardware = (CameraHardware **)0x0;
  this->mHardwareCameras = (CameraHardware *)0x0;
  this->mCameraConfig = (CCameraConfig *)0x0;
  this->mNotifyCb = (notify_callback)0x0;
  this->mDataCb = (data_callback)0x0;
  this->mDataCbTimestamp = (data_callback_timestamp)0x0;
  this->mCbUser = (void *)0x0;
  this->usrDatCb = (usr_data_cb)0x0;
  this->mCbUserDat = (void *)0x0;
  this->mDvrAudioEnc = (AutAudioEnc *)0x0;
  android::Mutex::Mutex(&this->mObjectLock);
                    /* try { // try from 0014c970 to 0014c973 has its CatchHandler @ 0014cda0 */
  this_00 = operator_new(0xd8);
                    /* try { // try from 0014c97c to 0014c97f has its CatchHandler @ 0014cd24 */
  AutAudioEnc::AutAudioEnc(this_00);
  this->mDvrAudioEnc = this_00;
  memset(&audioEncConfig,0,0x20);
  audioEncConfig.nInChan = 2;
  audioEncConfig.nInSamplerate = 0xac44;
  audioEncConfig.nOutChan = 2;
  audioEncConfig.nOutSamplerate = 0xac44;
  audioEncConfig.nSamplerBits = 0x10;
  audioEncConfig.nType = this->mAudioEncType;
  audioEncConfig.nFrameStyle = 1;
                    /* try { // try from 0014c9e0 to 0014ca03 has its CatchHandler @ 0014cda0 */
  AutAudioEnc::AutAudioEncInit(this->mDvrAudioEnc,&audioEncConfig);
  if (this->mCameraId == 0x168) {
    this_01 = operator_new(0xf50);
                    /* try { // try from 0014ca0c to 0014ca0f has its CatchHandler @ 0014cd3c */
    android::CameraManager::CameraManager(this_01);
    this->m360CameraManager = this_01;
                    /* try { // try from 0014ca1c to 0014cb8f has its CatchHandler @ 0014cda0 */
    iVar2 = add360Hardware(this);
    if (iVar2 < 0) {
      return;
    }
    android::CameraManager::setOviewEnable(this->m360CameraManager,false);
    android::CameraManager::setComposeOrder((uint)this->m360CameraManager,0,1,2);
    for (i = 0; i < 4; i = i + 1) {
      bVar1 = initializeDev(this,this->m360Hardware[i]);
      if (!bVar1) {
        sdk_log_tag_print(4,"dvrfactory","(V) : ","dev init fail repeat");
        return;
      }
    }
    android::CameraManager::composeBufInit();
    iVar3 = ((*this->m360Hardware)->mHardwareInfo).device_id;
    if (iVar3 == 0) {
      w = 0x500;
      h = 0x2d0;
    }
    else {
      iVar3 = config_get_heigth(iVar3);
      if (iVar3 == 0x1e0) {
        w = 0x5a0;
        h = 0x3c0;
      }
      else {
        w = 0xa00;
        h = 0x5a0;
      }
    }
    config_set_weith(0x168,w);
    config_set_heigth(0x168,h);
  }
  else {
    this_02 = operator_new(0x2d0);
                    /* try { // try from 0014cba4 to 0014cba7 has its CatchHandler @ 0014cd54 */
    CCameraConfig::CCameraConfig(this_02,this->mCameraId);
    this->mCameraConfig = this_02;
    if (this->mCameraConfig != (CCameraConfig *)0x0) {
                    /* try { // try from 0014cbc8 to 0014cbdf has its CatchHandler @ 0014cda0 */
      CCameraConfig::initParameters(this->mCameraConfig);
      CCameraConfig::dumpParameters(this->mCameraConfig);
    }
    this_03 = operator_new(0xd50);
                    /* try { // try from 0014cbf4 to 0014cbf7 has its CatchHandler @ 0014cd6c */
    android::CameraHardware::CameraHardware(this_03,this->mCameraConfig);
    this->mHardwareCameras = this_03;
    if (this->mHardwareCameras == (CameraHardware *)0x0) {
      return;
    }
    sprintf((this->mHardwareCameras->mHardwareInfo).device_name,"/dev/video%d",this->mCameraId);
    (this->mHardwareCameras->mHardwareInfo).device_id = this->mCameraId;
                    /* try { // try from 0014cc68 to 0014ccd7 has its CatchHandler @ 0014cda0 */
    updateHardwareInfo(this,this->mHardwareCameras,this->mCameraId);
    bVar1 = initializeDev(this,this->mHardwareCameras);
    if (!bVar1) {
      sdk_log_tag_print(4,"dvrfactory","(V) : ","dev init fail repeat");
      return;
    }
  }
  this_04 = operator_new(0xcb260);
                    /* try { // try from 0014ccec to 0014ccef has its CatchHandler @ 0014cd84 */
  RecordCamera::RecordCamera(this_04,this->mCameraId);
  this->mRecordCamera = this_04;
                    /* try { // try from 0014cd1c to 0014cd1f has its CatchHandler @ 0014cda0 */
  AutAudioEnc::setAudioEncDataCb
            ((_func_int_int_char_ptr_int_void_ptr *)this->mDvrAudioEnc,RecordCamera::audioRecMuxerCb
            );
  return;
}

