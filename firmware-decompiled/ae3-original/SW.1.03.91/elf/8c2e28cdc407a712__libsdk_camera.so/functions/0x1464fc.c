// 功能：功能未能确认；可见对 opendir、sdk_log_tag_print 的调用。
// rea decompile_all
// name: RecordCamera::scan_picture
// address: 0x1464fc
// body: available
// range: 0x1464fc-0x146953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int32_t scan_picture(RecordCamera * this, char * path, int32_t
   mCameraId) */

int32_t __thiscall RecordCamera::scan_picture(RecordCamera *this,char *path,int32_t mCameraId)

{
  int32_t iVar1;
  int iVar2;
  int iVar3;
  DIR *__dirp;
  dirent *pdVar4;
  size_t sVar5;
  char *pcVar6;
  undefined *puVar7;
  char *param3;
  int32_t mCameraId_local;
  char *path_local;
  RecordCamera *this_local;
  char tname [256];
  char tmpbuf [256];
  char rmbuf [256];
  int32_t rmret;
  dirent *direntp;
  int32_t idx;
  DIR *dir_ptr;
  int32_t l32_CameraId;
  int32_t i;
  
  memset(rmbuf,0,0x100);
  memset(tmpbuf,0,0x100);
  if (mCameraId == 0x168) {
    mCameraId = 9;
  }
  __dirp = opendir(path);
  if (__dirp == (DIR *)0x0) {
    sdk_log_tag_print(1,"RecordCamera","(E) : ","open picture path %s failed\n",path);
    iVar1 = -1;
  }
  else {
    while (pdVar4 = readdir(__dirp), pdVar4 != (dirent *)0x0) {
      param3 = "dbg scan_picture d_name=%s";
      sdk_log_tag_print(4,"RecordCamera","(V) : ","dbg scan_picture d_name=%s",pdVar4->d_name);
      for (i = 0; sVar5 = strlen(pdVar4->d_name), (ulong)(long)i < sVar5; i = i + 1) {
        if (pdVar4->d_name[i] == '-') {
          pcVar6 = strstr(pdVar4->d_name,"mp4");
          if (pcVar6 == (char *)0x0) {
            memset(tmpbuf,0,0x100);
            memcpy(tmpbuf,pdVar4->d_name,(long)i);
            iVar2 = atoi(tmpbuf);
            if (((iVar2 < 0x400) && (-1 < iVar2)) && (iVar2 <= this->iMaxPicNum)) {
              if (g_NamePic[mCameraId][iVar2][0] == '\0') {
                param3 = pdVar4->d_name;
                sprintf(g_NamePic[mCameraId][iVar2],"%s/%s",path,param3);
              }
              else {
                memset(rmbuf,0,0x100);
                strcat(rmbuf,pdVar4->d_name);
                pcVar6 = strstr(g_NamePic[mCameraId][iVar2],rmbuf);
                if (pcVar6 != (char *)0x0) {
                  sdk_log_tag_print(3,"RecordCamera","(I) : ",
                                    "find duplicate pic  so rm old %s idx=%d  name=%s \n",
                                    g_NamePic[mCameraId] + iVar2,iVar2,pdVar4->d_name);
                  iVar3 = remove(g_NamePic[mCameraId][iVar2]);
                  if (iVar3 == 0) {
                    puVar7 = &DAT_001571e0;
                  }
                  else {
                    puVar7 = &DAT_001571e8;
                  }
                  sdk_log_tag_print(3,"RecordCamera","(I) : ","rmpicfile ret %s",puVar7);
                  param3 = pdVar4->d_name;
                  sprintf(g_NamePic[mCameraId][iVar2],"%s/%s",path,param3);
                }
              }
            }
            else {
              memset(tname,0,0x100);
              sprintf(tname,"%s/%s",g_PicPath[mCameraId],param3);
              remove(tname);
            }
          }
          else {
            param3 = "dbg scan_picture this file is mp4,continue!";
            sdk_log_tag_print(4,"RecordCamera","(V) : ");
          }
        }
      }
    }
    closedir(__dirp);
    iVar1 = 0;
  }
  return iVar1;
}

