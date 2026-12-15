// 功能：功能未能确认；可见对 android::Mutex::Autolock::Autolock、config_get_camfileidx 的调用。
// rea decompile_all
// name: RecordCamera::genfilename
// address: 0x145778
// body: available
// range: 0x145778-0x14644f inclusive
// range: 0x146464-0x146473 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t genfilename(RecordCamera * this, char * name) */

int32_t __thiscall RecordCamera::genfilename(RecordCamera *this,char *name)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  int32_t iVar4;
  int iVar5;
  file_status_t *pfVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  char *pcVar10;
  int extraout_w1;
  int extraout_w1_00;
  char *name_local;
  RecordCamera *this_local;
  char buf2 [1024];
  tm *tm;
  Autolock locker;
  char rec_filename [256];
  int32_t perfilesize;
  time_t now;
  int32_t ret;
  int32_t oldfileSize;
  int32_t afile_blksize;
  ulonglong as;
  int32_t l32_CameraId;
  file_status_t *p;
  int32_t reidx;
  int32_t rmidx;
  
  android::Mutex::Autolock::Autolock(&locker,this->pfileLock);
  pfVar6 = this->pFileManger;
  if (this->mCameraId == 0x168) {
    iVar5 = 9;
  }
  else {
    iVar5 = this->mCameraId;
  }
  if (name == (char *)0x0) {
    iVar3 = -1;
    iVar5 = extraout_w1;
  }
  else {
                    /* try { // try from 001457f8 to 0014643b has its CatchHandler @ 00146450 */
    iVar2 = config_get_camfileidx(0);
    pfVar6->cur_file_idx = iVar2;
    if (pfVar6->cur_max_filenum <= pfVar6->cur_file_idx) {
      pfVar6->cur_file_idx = 0;
    }
    uVar7 = availSize(pfVar6->cur_filedir[iVar5]);
    uVar1 = (this->mDuration / 0x3c) * gAFileOccupySizePerMinMb;
    sdk_log_tag_print(3,"RecordCamera","(I) : ","as is %lluM,re is %dM dur=%d bitrate=0x%x",uVar7,
                      uVar1 + 500,this->mDuration,(this->encode_param).bit_rate);
    rmidx = pfVar6->cur_file_idx;
    reidx = 0;
LAB_001458f8:
    if (reidx < 400) {
      reidx = reidx + 1;
      uVar8 = availSize(pfVar6->cur_filedir[iVar5]);
      sdk_log_tag_print(4,"RecordCamera","(V) : ","dbg-rec as is %lldM,re is %dM",uVar8,uVar1 + 500)
      ;
      if ((long)(int)uVar1 + 500U < uVar8) goto LAB_00145f94;
      if (pfVar6->cur_filename[rmidx][0] != '\0') {
        iVar3 = getFileSize(pfVar6->cur_filename[rmidx]);
        iVar4 = getFileOccupySizeMb(pfVar6->cur_filename[rmidx]);
        sdk_log_tag_print(4,"RecordCamera","(V) : ",
                          "dbg-rec no av room!rm [%d] %s,FileSize=%dM,OccupySizeMb=%d",rmidx,
                          pfVar6->cur_filename + rmidx,iVar3,iVar4);
        memset(buf2,0,0x400);
        sprintf(buf2,"%s%s%s%d%c%s%s%s",pfVar6->cur_filedir[0],"/",".thumb/",pfVar6->cur_file_idx,
                '-',"thumb_",*this->ppSuffix,".jpg");
        iVar2 = access(buf2,0);
        if (iVar2 == 0) {
          remove(buf2);
        }
        memset(buf2,0,0x400);
        sprintf(buf2,"%s%s%s%d%c%s%s%s",pfVar6->cur_filedir[1],"/",".thumb/",pfVar6->cur_file_idx,
                '-',"thumb_",this->ppSuffix[1],".jpg");
        iVar2 = access(buf2,0);
        if (iVar2 == 0) {
          remove(buf2);
        }
        iVar2 = access(pfVar6->cur_filename[rmidx],0);
        if (iVar2 != 0) {
          sdk_log_tag_print(4,"RecordCamera","(V) : ","file[%d] %s doesn\'t exist,pass this file.",
                            rmidx,pfVar6->cur_filename + rmidx);
          memset(pfVar6->cur_filename + rmidx,0,0x400);
          if (rmidx < 400) {
            rmidx = rmidx + 1;
          }
          else {
            rmidx = 0;
          }
          goto LAB_001458f8;
        }
        iVar3 = getFileOccupySizeMb(pfVar6->cur_filename[rmidx]);
        if (iVar3 - gAFileOccupySizePerMinMb < uVar1) {
          if (((int)uVar1 <= iVar3) && (iVar3 - gAFileOccupySizePerMinMb <= uVar1)) {
            if (rmidx != pfVar6->cur_file_idx) {
              sdk_log_tag_print(4,"RecordCamera","(V) : ",
                                "dbg-rec rmidx != curr_idx,can not use,rm[%d]",rmidx);
              iVar2 = remove(pfVar6->cur_filename[rmidx]);
              if (iVar2 == 0) {
                memset(pfVar6->cur_filename + rmidx,0,0x400);
              }
              else {
                piVar9 = __errno_location();
                sdk_log_tag_print(1,"RecordCamera","(E) : ",
                                  "dbg-rec file room is match but rm file %s fail %d",
                                  pfVar6->cur_filename + rmidx,*piVar9);
              }
              goto LAB_00145f64;
            }
            sdk_log_tag_print(4,"RecordCamera","(V) : ",
                              "dbg-rec no need to rm[%d],oldfilesize=%d,just use the old one",rmidx,
                              iVar3);
            goto LAB_00145f94;
          }
          sdk_log_tag_print(4,"RecordCamera","(V) : ","dbg-rec need to rm[%d]",rmidx);
          iVar2 = remove(pfVar6->cur_filename[rmidx]);
          if (iVar2 == 0) {
            memset(pfVar6->cur_filename + rmidx,0,0x400);
          }
          else {
            piVar9 = __errno_location();
            sdk_log_tag_print(1,"RecordCamera","(E) : ",
                              "dbg-rec old file room is too small,but rm file %s fail %d",
                              pfVar6->cur_filename + rmidx,*piVar9);
          }
        }
        else {
          sdk_log_tag_print(4,"RecordCamera","(V) : ",
                            "dbg-rec file size dismatch,remove idx[%d] file now,oldfilesize=%d",
                            rmidx,iVar3);
          iVar2 = remove(pfVar6->cur_filename[rmidx]);
          if (iVar2 == 0) {
            memset(pfVar6->cur_filename + rmidx,0,0x400);
          }
          else {
            piVar9 = __errno_location();
            sdk_log_tag_print(1,"RecordCamera","(E) : ",
                              "dbg-rec old file room is too large,but rm file %s fail %d",
                              pfVar6->cur_filename + rmidx,*piVar9);
          }
        }
      }
LAB_00145f64:
      if (rmidx < 400) {
        rmidx = rmidx + 1;
      }
      else {
        rmidx = 0;
      }
      goto LAB_001458f8;
    }
LAB_00145f94:
    tm = (tm *)0x0;
    getDateTime((tm **)&tm);
    sprintf(rec_filename,"%s%s%d%c%04d%02d%02d_%02d%02d%02d_%s%s",pfVar6->cur_filedir[iVar5],"/",
            pfVar6->cur_file_idx,'-',tm->tm_year + 0x76c,tm->tm_mon + 1,tm->tm_mday,tm->tm_hour,
            tm->tm_min,tm->tm_sec,this->ppSuffix[iVar5],".mp4");
    iVar5 = gAFileOccupySizePerMinMb * 0x100000 * (this->mDuration / 0x3c);
    iVar2 = access(pfVar6->cur_filename[pfVar6->cur_file_idx],0);
    if (iVar2 == 0) {
      sdk_log_tag_print(2,"RecordCamera","(W) : ","dbg-rec t a file %s ",
                        pfVar6->cur_filename + pfVar6->cur_file_idx);
      iVar2 = xxCreateMyFile(pfVar6->cur_filename[pfVar6->cur_file_idx],iVar5);
      if (iVar2 < 0) {
        iVar2 = remove(pfVar6->cur_filename[pfVar6->cur_file_idx]);
        if (iVar2 == 0) {
          sdk_log_tag_print(2,"RecordCamera","(W) : ",
                            "dbg-rec room dismatch,rm old file first and then create it again");
          xxCreateMyFile(pfVar6->cur_filename[pfVar6->cur_file_idx],iVar5);
        }
        else {
          piVar9 = __errno_location();
          sdk_log_tag_print(1,"RecordCamera","(E) : ",
                            "dbg-rec old file OccupySize is not match the new one ,but rm old file err%d"
                            ,*piVar9);
        }
      }
      iVar5 = truncate(pfVar6->cur_filename[pfVar6->cur_file_idx],0);
      if (iVar5 != 0) {
        piVar9 = __errno_location();
        iVar2 = *piVar9;
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        sdk_log_tag_print(2,"RecordCamera","(W) : ","dbg-rec t a file %s ret=%d (%d):%s",
                          rec_filename,iVar5,iVar2,pcVar10);
      }
      iVar5 = rename(pfVar6->cur_filename[pfVar6->cur_file_idx],rec_filename);
      if (iVar5 != 0) {
        piVar9 = __errno_location();
        iVar2 = *piVar9;
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        sdk_log_tag_print(1,"RecordCamera","(E) : ","genfile re file faile %s ret=%d (%d):%s",
                          rec_filename,iVar5,iVar2,pcVar10);
      }
    }
    else {
      sdk_log_tag_print(4,"RecordCamera","(V) : ","dbg-rec f a file %s size=%dM",rec_filename,
                        iVar5 >> 0x14);
      xxCreateMyFile(rec_filename,iVar5);
    }
    strcpy(pfVar6->cur_filename[pfVar6->cur_file_idx],rec_filename);
    strcpy(name,rec_filename);
    sdk_log_tag_print(5,"RecordCamera","(D) : ","genfile %s",name);
    if (pfVar6->cur_file_idx < pfVar6->cur_max_filenum) {
      pfVar6->cur_file_idx = pfVar6->cur_file_idx + 1;
    }
    else {
      pfVar6->cur_file_idx = 0;
    }
    config_set_camfileidx(0,pfVar6->cur_file_idx);
    iVar3 = 0;
    iVar5 = extraout_w1_00;
  }
  android::Mutex::Autolock::~Autolock(&locker,iVar5);
  return iVar3;
}

