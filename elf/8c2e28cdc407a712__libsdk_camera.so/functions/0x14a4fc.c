// 功能：功能未能确认；可见对 getCurrentDateTime、strcpy 的调用。
// rea decompile_all
// name: android::CallbackNotifier::takePicture
// address: 0x14a4fc
// body: available
// range: 0x14a4fc-0x14abe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool takePicture(CallbackNotifier * this, void * frame, bool
   is_continuous) */

bool __thiscall
android::CallbackNotifier::takePicture(CallbackNotifier *this,void *frame,bool is_continuous)

{
  bool bVar1;
  int32_t iVar2;
  bool is_continuous_local;
  void *frame_local;
  CallbackNotifier *this_local;
  camera_frame_metadata_t metadata;
  JPEG_ENC_t jpeg_enc;
  RECT_t src_crop;
  int32_t src_width;
  int32_t bufSize;
  char *jpeg_buff;
  int32_t ret;
  ulong src_addr_phy;
  void *pOutBuf;
  V4L2BUF_t_conflict3 *pbuf;
  buffer_node *pNode;
  int32_t src_height;
  ulong src_addr_vir;
  int32_t src_format;
  
  pNode = (buffer_node *)0x0;
  pOutBuf = (void *)0x0;
  bufSize = 0;
  if ((*(char *)((long)frame + 0x58) == '\x01') && (*(char *)((long)frame + 0x5a) == '\x01')) {
    src_format = *(int32_t *)((long)frame + 0x7c);
    src_addr_phy = (ulong)*(uint *)((long)frame + 0x5c);
    src_addr_vir = (ulong)*(uint *)((long)frame + 0x60);
    src_width = *(int32_t *)((long)frame + 100);
    src_height = *(int32_t *)((long)frame + 0x68);
    src_crop._0_8_ = *(undefined8 *)((long)frame + 0x6c);
    src_crop._8_8_ = *(undefined8 *)((long)frame + 0x74);
  }
  else {
    src_format = *(int32_t *)((long)frame + 0x48);
    src_addr_phy = *(ulong *)frame;
    src_addr_vir = *(ulong *)((long)frame + 0x10);
    src_width = *(int32_t *)((long)frame + 0x20);
    src_height = *(int32_t *)((long)frame + 0x24);
    src_crop._0_8_ = *(undefined8 *)((long)frame + 0x38);
    src_crop._8_8_ = *(undefined8 *)((long)frame + 0x40);
  }
  pbuf = frame;
  memset(&jpeg_enc,0,0x178);
  jpeg_enc.addrY = (int32_t)src_addr_vir;
  jpeg_enc.addrC = (src_width + 0xfU & 0xfffffff0) * src_height + jpeg_enc.addrY;
  jpeg_enc.src_w = src_width;
  jpeg_enc.src_h = src_height;
  jpeg_enc.pic_w = this->mPictureWidth;
  jpeg_enc.pic_h = this->mPictureHeight;
  if (src_format == 0x3132564e) {
    jpeg_enc.colorFormat = 5;
  }
  else {
    jpeg_enc.colorFormat = 4;
  }
  jpeg_enc.quality = this->mJpegQuality;
  jpeg_enc.rotate = this->mJpegRotate;
  getCurrentDateTime(this);
  strcpy(jpeg_enc.CameraMake,this->mExifMake);
  strcpy(jpeg_enc.CameraModel,this->mExifModel);
  strcpy(jpeg_enc.DateTime,this->mDateTime);
  jpeg_enc.thumbWidth = this->mThumbWidth;
  jpeg_enc.thumbHeight = this->mThumbHeight;
  jpeg_enc.whitebalance = this->mWhiteBalance;
  jpeg_enc.focal_length = this->mFocalLength;
  if (this->mGpsMethod[0] == '\0') {
    jpeg_enc.enable_gps = 0;
  }
  else {
    jpeg_enc.enable_gps = 1;
    jpeg_enc.gps_latitude = this->mGpsLatitude;
    jpeg_enc.gps_longitude = this->mGpsLongitude;
    jpeg_enc.gps_altitude = this->mGpsAltitude;
    jpeg_enc.gps_timestamp = this->mGpsTimestamp;
    strcpy(jpeg_enc.gps_processing_method,this->mGpsMethod);
    memset(this->mGpsMethod,0,100);
  }
  if ((src_crop.width == jpeg_enc.src_w) && (src_crop.height == jpeg_enc.src_h)) {
    jpeg_enc.enable_crop = 0;
  }
  else {
    jpeg_enc.enable_crop = 1;
    jpeg_enc.crop_x = src_crop.left;
    jpeg_enc.crop_y = src_crop.top;
    jpeg_enc.crop_w = src_crop.width;
    jpeg_enc.crop_h = src_crop.height;
  }
  sdk_log_tag_print(4,"CallbackNotifier","(V) : ",
                    "addrY: %x, src: %dx%d, pic: %dx%d, quality: %d, rotate: %d, Gps method: %s, \t\tthumbW: %d, thumbH: %d, thubmFactor: %d, crop: [%d, %d, %d, %d] w=%d h=%d"
                    ,jpeg_enc.addrY,jpeg_enc.src_w,jpeg_enc.src_h,jpeg_enc.pic_w,jpeg_enc.pic_h,
                    jpeg_enc.quality,jpeg_enc.rotate,jpeg_enc.gps_processing_method,
                    jpeg_enc.thumbWidth,jpeg_enc.thumbHeight,jpeg_enc.scale_factor,jpeg_enc.crop_x,
                    jpeg_enc.crop_y,jpeg_enc.crop_w,jpeg_enc.crop_h,this->mPictureWidth,
                    this->mPictureHeight);
  pNode = BufferListManager::allocBuffer
                    (this->mBufferList,0xffffffff,this->mPictureWidth * this->mPictureHeight);
  if (pNode == (buffer_node *)0x0) {
    sdk_log_tag_print(1,"CallbackNotifier","(E) : ","malloc picture node failed");
    bVar1 = false;
  }
  else {
    pOutBuf = pNode->data;
    if (pOutBuf == (void *)0x0) {
      sdk_log_tag_print(1,"CallbackNotifier","(E) : ","malloc picture memory failed");
      bVar1 = false;
    }
    else {
      ret = JpegEnc(pOutBuf,&bufSize,&jpeg_enc);
      if (ret < 0) {
        sdk_log_tag_print(1,"CallbackNotifier","(E) : ","JpegEnc failed");
        bVar1 = false;
      }
      else {
        if (is_continuous) {
          pNode->id = this->mSavePictureCnt;
          pNode->size = bufSize;
          BufferListManager::push(this->mBufferList,pNode);
          iVar2 = isMessageEnabled(this,0x1000);
          if (iVar2 != 0) {
            (*this->mNotifyCB)(0x1000,this->mSavePictureCnt,0,this->mCallbackCookie);
          }
          pthread_cond_signal((pthread_cond_t *)&this->mSavePictureCond);
          this->mSavePictureCnt = this->mSavePictureCnt + 1;
        }
        else if (this->mSnapPath[0] == '\0') {
          jpeg_buff = malloc((long)bufSize);
          if (jpeg_buff == (char *)0x0) {
            sdk_log_tag_print(1,"CallbackNotifier","(E) : ",
                              "%s: Memory failure in CAMERA_MSG_COMPRESSED_IMAGE","takePicture");
          }
          else {
            memcpy(jpeg_buff,pOutBuf,(long)bufSize);
            metadata.number_of_faces = bufSize;
            (*this->mDataCB)(0x100,jpeg_buff,&metadata,this->mCallbackCookie);
            if (jpeg_buff == (char *)0x0) {
              free((void *)0x0);
            }
          }
          BufferListManager::releaseBuffer(this->mBufferList,pNode);
        }
        else {
          strcpy(pNode->priv,this->mSnapPath);
          pNode->id = -1;
          pNode->size = bufSize;
          BufferListManager::push(this->mBufferList,pNode);
          (*this->mNotifyCB)(0x2000,0,0,this->mCallbackCookie);
          pthread_cond_signal((pthread_cond_t *)&this->mSavePictureCond);
        }
        sdk_log_tag_print(4,"CallbackNotifier","(V) : ","taking photo end");
        bVar1 = true;
      }
    }
  }
  return bVar1;
}

