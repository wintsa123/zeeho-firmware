// 功能：RecordCamera：初始化 FileListDir。
// rea decompile_all
// name: RecordCamera::initFileListDir
// address: 0x146954
// body: available
// range: 0x146954-0x1477df inclusive
// range: 0x1477f4-0x147803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool initFileListDir(RecordCamera * this, char * dirname) */

bool __thiscall RecordCamera::initFileListDir(RecordCamera *this,char *dirname)

{
  int32_t iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  file_status_t *pfVar5;
  size_t sVar6;
  ssize_t sVar7;
  int *piVar8;
  DIR *__dirp;
  long lVar9;
  ulong uVar10;
  dirent *pdVar11;
  char *pcVar12;
  undefined *puVar13;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int extraout_w1_04;
  int extraout_w1_05;
  bool bVar14;
  char *dirname_local;
  RecordCamera *this_local;
  Autolock locker;
  char thumb_path [256];
  char camera_path [256];
  char real_path [256];
  char rmbuf [256];
  char tmpbuf [256];
  int32_t idx;
  dirent *direntp;
  DIR *dir_ptr;
  int32_t len;
  int32_t rmret;
  ulonglong totMB;
  file_status_t *p;
  uint64_t afile_size;
  int32_t l32_CameraId;
  uint32_t i;
  
  android::Mutex::Autolock::Autolock(&locker,this->pfileLock);
  pfVar5 = this->pFileManger;
  if (this->mCameraId == 0x168) {
    l32_CameraId = 9;
  }
  else {
    l32_CameraId = this->mCameraId;
  }
  if (10 < l32_CameraId) {
    l32_CameraId = 0;
  }
                    /* try { // try from 00146a04 to 001477cb has its CatchHandler @ 001477e0 */
  sdk_log_tag_print(4,"RecordCamera","(V) : ","%s, line: %d","initFileListDir",0x5bf);
  if (dirname == (char *)0x0) {
    sdk_log_tag_print(1,"RecordCamera","(E) : ","dirname ==null");
    bVar14 = false;
    iVar3 = extraout_w1;
  }
  else {
    sVar6 = strlen(dirname);
    uVar2 = (uint)sVar6;
    if ((int)uVar2 < 2) {
      sdk_log_tag_print(1,"RecordCamera","(E) : ","video dir can toshort ");
      bVar14 = false;
      iVar3 = extraout_w1_00;
    }
    else {
      strcpy(tmpbuf,dirname);
      i = 0;
      while ((i < uVar2 && (tmpbuf[(uVar2 - i) - 1] == '/'))) {
        tmpbuf[(uVar2 - i) - 1] = '\0';
        i = i + 1;
      }
      sVar7 = readlink(tmpbuf,real_path,0x100);
      if ((int)sVar7 < 0) {
        piVar8 = __errno_location();
        sdk_log_tag_print(4,"RecordCamera","(V) : ","mount path not a symlink %s err=%d",tmpbuf,
                          *piVar8);
        strcpy(real_path,tmpbuf);
      }
      else {
        sdk_log_tag_print(4,"RecordCamera","(V) : ","mount real path is %s \r\n",real_path);
      }
      iVar3 = isMounted(real_path);
      if (iVar3 == 0) {
        sdk_log_tag_print(1,"RecordCamera","(E) : ","!!!-------sdmmc------unmounted");
        bVar14 = false;
        iVar3 = extraout_w1_01;
      }
      else {
        sdk_log_tag_print(4,"RecordCamera","(V) : ","-------sdmmc------mounted");
        this->storage_state = 1;
        memset(camera_path,0,0x100);
        sprintf(camera_path,"%s/%s",real_path,pVideoPath[l32_CameraId]);
        strcpy(tmpbuf,camera_path);
        iVar3 = createdir(tmpbuf);
        if (iVar3 == 0) {
          memset(thumb_path,0,0x100);
          sprintf(thumb_path,"%s/%s",camera_path,".thumb/");
          strcpy(tmpbuf,thumb_path);
          iVar3 = createdir(tmpbuf);
          if (iVar3 != 0) {
            sdk_log_tag_print(1,"RecordCamera","(E) : ","create thumb dir %s fail",tmpbuf);
          }
          memset(g_PicPath + l32_CameraId,0,0x80);
          sprintf(g_PicPath[l32_CameraId],"%s/%s",real_path,pPicPath[l32_CameraId]);
          strcpy(tmpbuf,g_PicPath[l32_CameraId]);
          iVar3 = createdir(tmpbuf);
          if (iVar3 == 0) {
            memset(rmbuf,0,0x100);
            sprintf(rmbuf,"%s/%s",real_path,"lockVideo");
            strcpy(tmpbuf,rmbuf);
            iVar3 = createdir(tmpbuf);
            if (iVar3 != 0) {
              sdk_log_tag_print(1,"RecordCamera","(E) : ","create lock dir %s fail",tmpbuf);
            }
            memset(thumb_path,0,0x100);
            sprintf(thumb_path,"%s/%s",tmpbuf,".thumb/");
            strcpy(tmpbuf,thumb_path);
            iVar3 = createdir(tmpbuf);
            if (iVar3 != 0) {
              sdk_log_tag_print(1,"RecordCamera","(E) : ","create lockVideo thumb dir %s fail",
                                tmpbuf);
            }
            memset(rmbuf,0,0x100);
            sprintf(rmbuf,"%s/%s",real_path,"parkMonitor");
            strcpy(tmpbuf,rmbuf);
            iVar3 = createdir(tmpbuf);
            if (iVar3 != 0) {
              sdk_log_tag_print(1,"RecordCamera","(E) : ","create parkMonitor dir %s fail",tmpbuf);
            }
            memset(thumb_path,0,0x100);
            sprintf(thumb_path,"%s/%s",tmpbuf,".thumb/");
            strcpy(tmpbuf,thumb_path);
            iVar3 = createdir(tmpbuf);
            if (iVar3 != 0) {
              sdk_log_tag_print(1,"RecordCamera","(E) : ","create parkMonitor thumb dir %s fail",
                                tmpbuf);
            }
            memset(pfVar5->cur_filedir + l32_CameraId,0,0x400);
            strcpy(pfVar5->cur_filedir[l32_CameraId],camera_path);
            __dirp = opendir(camera_path);
            iVar3 = extraout_w1_04;
            if (__dirp != (DIR *)0x0) {
              lVar9 = totalSize(real_path);
              afile_size = (uint64_t)
                           ((this->mDuration * (this->encode_param).bit_rate >> 0x17) +
                           (this->mDuration * 0xd) / 0x3c);
              sdk_log_tag_print(2,"RecordCamera","(W) : ",
                                "----total size=%llu,afilesize =%lu syctime=%d bit=0x%x",lVar9,
                                afile_size,this->mDuration,(this->encode_param).bit_rate);
              if (afile_size == 0) {
                sdk_log_tag_print(2,"RecordCamera","(W) : ","get afilesize =0");
                afile_size = (lVar9 - 500U) / 400;
              }
              if (gAFileOccupySizePerMinMb < ((this->encode_param).bit_rate >> 0x11) + 0x17) {
                gAFileOccupySizePerMinMb = ((this->encode_param).bit_rate >> 0x11) + 0x17;
              }
              else {
                sdk_log_tag_print(4,"RecordCamera","(V) : ",
                                  "dbg-rec only use the higher bit_rate[%d] to calc A file occupy size"
                                  ,gAFileOccupySizePerMinMb - 0x17 >> 3);
              }
              uVar10 = (ulong)((this->mDuration / 0x3c) * gAFileOccupySizePerMinMb);
              iVar1 = 0;
              if (uVar10 != 0) {
                iVar1 = (int32_t)((lVar9 - 500U) / uVar10);
              }
              pfVar5->cur_max_filenum = iVar1;
              if (400 < pfVar5->cur_max_filenum) {
                pfVar5->cur_max_filenum = 400;
              }
              config_set_normalvideomax(this->mCameraId,pfVar5->cur_max_filenum);
              sdk_log_tag_print(4,"RecordCamera","(V) : ","dbg-rec max_filenum=%d",
                                pfVar5->cur_max_filenum);
              this->iMaxPicNum = (int)lVar9 + -1000;
              config_set_normalpicmax(this->mCameraId,this->iMaxPicNum);
              sdk_log_tag_print(2,"RecordCamera","(W) : ",
                                "AW :TotalMB= %lluMB  afile_size = %luMB -max_file_num =%d\n",lVar9,
                                afile_size,pfVar5->cur_max_filenum);
              while (pdVar11 = readdir(__dirp), pdVar11 != (dirent *)0x0) {
                pcVar12 = strstr(pdVar11->d_name,"save");
                if ((pcVar12 == (char *)0x0) &&
                   (pcVar12 = strstr(pdVar11->d_name,"lock"), pcVar12 == (char *)0x0)) {
                  for (i = 0; sVar6 = strlen(pdVar11->d_name), i < sVar6; i = i + 1) {
                    if (pdVar11->d_name[i] == '-') {
                      memset(tmpbuf,0,0x100);
                      memcpy(tmpbuf,pdVar11->d_name,(ulong)i);
                      iVar3 = atoi(tmpbuf);
                      if ((iVar3 < 400) && (-1 < iVar3)) {
                        if (pfVar5->cur_filename[iVar3][0] == '\0') {
                          strcpy(pfVar5->cur_filename[iVar3],camera_path);
                          sVar6 = strlen(pfVar5->cur_filename[iVar3]);
                          pcVar12 = pfVar5->cur_filename[iVar3] + sVar6;
                          pcVar12[0] = '/';
                          pcVar12[1] = '\0';
                          strcat(pfVar5->cur_filename[iVar3],pdVar11->d_name);
                          pfVar5->cur_dir_file_num = pfVar5->cur_dir_file_num + 1;
                        }
                        else {
                          memset(rmbuf,0,0x100);
                          strcat(rmbuf,pdVar11->d_name);
                          pcVar12 = strstr(pfVar5->cur_filename[iVar3],rmbuf);
                          if (pcVar12 == (char *)0x0) {
                            sdk_log_tag_print(2,"RecordCamera","(W) : ",
                                              "find duplicate  so rm old %s idx=%d  name=%s \n",
                                              pfVar5->cur_filename + iVar3,iVar3,pdVar11->d_name);
                            iVar4 = remove(pfVar5->cur_filename[iVar3]);
                            if (iVar4 == 0) {
                              puVar13 = &DAT_001571e0;
                            }
                            else {
                              puVar13 = &DAT_001571e8;
                            }
                            sdk_log_tag_print(2,"RecordCamera","(W) : ","rmfile ret %s",puVar13);
                            strcpy(pfVar5->cur_filename[iVar3],camera_path);
                            sVar6 = strlen(pfVar5->cur_filename[iVar3]);
                            pcVar12 = pfVar5->cur_filename[iVar3] + sVar6;
                            pcVar12[0] = '/';
                            pcVar12[1] = '\0';
                            strcat(pfVar5->cur_filename[iVar3],pdVar11->d_name);
                            sVar6 = strlen(pfVar5->cur_filename[iVar3]);
                            sdk_log_tag_print(2,"RecordCamera","(W) : ","newidx file %s len=%d",
                                              pfVar5->cur_filename + iVar3,sVar6);
                            sprintf(tmpbuf,"%s%s%s%d%c%s%s",pfVar5->cur_filedir[l32_CameraId],"/",
                                    ".thumb/",iVar3,'-',"thumb",".jpg");
                            remove(tmpbuf);
                          }
                        }
                      }
                    }
                  }
                }
              }
              scan_picture(this,g_PicPath[l32_CameraId],this->mCameraId);
              closedir(__dirp);
              iVar3 = extraout_w1_05;
            }
            bVar14 = true;
          }
          else {
            sdk_log_tag_print(1,"RecordCamera","(E) : ","create picture_path dir %s fail",tmpbuf);
            bVar14 = false;
            iVar3 = extraout_w1_03;
          }
        }
        else {
          sdk_log_tag_print(1,"RecordCamera","(E) : ","create camera_path dir %s fail",tmpbuf);
          bVar14 = false;
          iVar3 = extraout_w1_02;
        }
      }
    }
  }
  android::Mutex::Autolock::~Autolock(&locker,iVar3);
  return bVar14;
}

