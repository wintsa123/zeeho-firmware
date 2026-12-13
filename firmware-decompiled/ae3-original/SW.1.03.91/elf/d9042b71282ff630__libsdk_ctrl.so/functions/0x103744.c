// 功能：功能未能确认；可见对 strstr、access 的调用。
// rea decompile_all
// name: lock_file_rename
// address: 0x103744
// body: available
// range: 0x103744-0x103b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lock_file_rename(int camera_id,int idx,char *type,int new_idx)

{
  int iVar1;
  char *pcVar2;
  int new_idx_local;
  char *type_local;
  int idx_local;
  int camera_id_local;
  char buff [256];
  char *rm_suffix [2];
  char *normal_thumb_dir [2];
  char *picture_dir [2];
  char *normal_video_dir [2];
  char new_name [64];
  char old_name [64];
  char *temp;
  int ret;
  char *lock_thumb_dir;
  char *lock_video_dir;
  char *ndir;
  char *odir;
  
  old_name[0] = '\0';
  old_name[1] = '\0';
  old_name[2] = '\0';
  old_name[3] = '\0';
  old_name[4] = '\0';
  old_name[5] = '\0';
  old_name[6] = '\0';
  old_name[7] = '\0';
  old_name[8] = '\0';
  old_name[9] = '\0';
  old_name[10] = '\0';
  old_name[0xb] = '\0';
  old_name[0xc] = '\0';
  old_name[0xd] = '\0';
  old_name[0xe] = '\0';
  old_name[0xf] = '\0';
  old_name[0x10] = '\0';
  old_name[0x11] = '\0';
  old_name[0x12] = '\0';
  old_name[0x13] = '\0';
  old_name[0x14] = '\0';
  old_name[0x15] = '\0';
  old_name[0x16] = '\0';
  old_name[0x17] = '\0';
  old_name[0x18] = '\0';
  old_name[0x19] = '\0';
  old_name[0x1a] = '\0';
  old_name[0x1b] = '\0';
  old_name[0x1c] = '\0';
  old_name[0x1d] = '\0';
  old_name[0x1e] = '\0';
  old_name[0x1f] = '\0';
  old_name[0x20] = '\0';
  old_name[0x21] = '\0';
  old_name[0x22] = '\0';
  old_name[0x23] = '\0';
  old_name[0x24] = '\0';
  old_name[0x25] = '\0';
  old_name[0x26] = '\0';
  old_name[0x27] = '\0';
  old_name[0x28] = '\0';
  old_name[0x29] = '\0';
  old_name[0x2a] = '\0';
  old_name[0x2b] = '\0';
  old_name[0x2c] = '\0';
  old_name[0x2d] = '\0';
  old_name[0x2e] = '\0';
  old_name[0x2f] = '\0';
  old_name[0x30] = '\0';
  old_name[0x31] = '\0';
  old_name[0x32] = '\0';
  old_name[0x33] = '\0';
  old_name[0x34] = '\0';
  old_name[0x35] = '\0';
  old_name[0x36] = '\0';
  old_name[0x37] = '\0';
  old_name[0x38] = '\0';
  old_name[0x39] = '\0';
  old_name[0x3a] = '\0';
  old_name[0x3b] = '\0';
  old_name[0x3c] = '\0';
  old_name[0x3d] = '\0';
  old_name[0x3e] = '\0';
  old_name[0x3f] = '\0';
  new_name[0] = '\0';
  new_name[1] = '\0';
  new_name[2] = '\0';
  new_name[3] = '\0';
  new_name[4] = '\0';
  new_name[5] = '\0';
  new_name[6] = '\0';
  new_name[7] = '\0';
  new_name[8] = '\0';
  new_name[9] = '\0';
  new_name[10] = '\0';
  new_name[0xb] = '\0';
  new_name[0xc] = '\0';
  new_name[0xd] = '\0';
  new_name[0xe] = '\0';
  new_name[0xf] = '\0';
  new_name[0x10] = '\0';
  new_name[0x11] = '\0';
  new_name[0x12] = '\0';
  new_name[0x13] = '\0';
  new_name[0x14] = '\0';
  new_name[0x15] = '\0';
  new_name[0x16] = '\0';
  new_name[0x17] = '\0';
  new_name[0x18] = '\0';
  new_name[0x19] = '\0';
  new_name[0x1a] = '\0';
  new_name[0x1b] = '\0';
  new_name[0x1c] = '\0';
  new_name[0x1d] = '\0';
  new_name[0x1e] = '\0';
  new_name[0x1f] = '\0';
  new_name[0x20] = '\0';
  new_name[0x21] = '\0';
  new_name[0x22] = '\0';
  new_name[0x23] = '\0';
  new_name[0x24] = '\0';
  new_name[0x25] = '\0';
  new_name[0x26] = '\0';
  new_name[0x27] = '\0';
  new_name[0x28] = '\0';
  new_name[0x29] = '\0';
  new_name[0x2a] = '\0';
  new_name[0x2b] = '\0';
  new_name[0x2c] = '\0';
  new_name[0x2d] = '\0';
  new_name[0x2e] = '\0';
  new_name[0x2f] = '\0';
  new_name[0x30] = '\0';
  new_name[0x31] = '\0';
  new_name[0x32] = '\0';
  new_name[0x33] = '\0';
  new_name[0x34] = '\0';
  new_name[0x35] = '\0';
  new_name[0x36] = '\0';
  new_name[0x37] = '\0';
  new_name[0x38] = '\0';
  new_name[0x39] = '\0';
  new_name[0x3a] = '\0';
  new_name[0x3b] = '\0';
  new_name[0x3c] = '\0';
  new_name[0x3d] = '\0';
  new_name[0x3e] = '\0';
  new_name[0x3f] = '\0';
  normal_video_dir[0] = "/mnt/UDISK/frontVideo/";
  normal_video_dir[1] = "/mnt/UDISK/rearVideo/";
  picture_dir[0] = "/mnt/UDISK/frontPicture/";
  picture_dir[1] = "/mnt/UDISK/rearPicture/";
  normal_thumb_dir[0] = "/mnt/UDISK/frontVideo/.thumb/";
  normal_thumb_dir[1] = "/mnt/UDISK/rearVideo/.thumb/";
  rm_suffix[0] = "_front_lock";
  rm_suffix[1] = "_rear_lock";
  memset(buff,0,0x100);
  if ((((type == (char *)0x0) || (camera_id < 0)) || (1 < camera_id)) ||
     ((idx < 0 || (new_idx < 0)))) {
    iVar1 = -1;
  }
  else {
    pcVar2 = strstr(type,"mp4");
    if (pcVar2 == (char *)0x0) {
      odir = picture_dir[camera_id];
      ndir = picture_dir[camera_id];
    }
    else {
      odir = normal_video_dir[camera_id];
      ndir = "/mnt/UDISK/lockVideo/";
      iVar1 = access("/mnt/UDISK/lockVideo/.thumb/",6);
      if ((iVar1 != 0) && (iVar1 = mkdir("/mnt/UDISK/lockVideo/.thumb/",0x1b6), iVar1 != 0)) {
        printf("mkdir %s failed!\n","/mnt/UDISK/lockVideo/.thumb/");
      }
    }
    iVar1 = get_file(odir,ndir,idx,type,old_name,new_name,new_idx);
    if (iVar1 == 0) {
      remove_file(ndir,new_idx,rm_suffix[camera_id]);
      iVar1 = rename(old_name,new_name);
      if (iVar1 == 0) {
        printf("camera:%d rename idx %d(%s) -> new_idx %d(%s) OK!\n",camera_id,idx,old_name,new_idx,
               new_name);
        pcVar2 = strstr(type,"mp4");
        if (pcVar2 == (char *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = get_file(normal_thumb_dir[camera_id],"/mnt/UDISK/lockVideo/.thumb/",idx,".jpg",
                           old_name,new_name,new_idx);
          if (iVar1 == 0) {
            remove_file("/mnt/UDISK/lockVideo/.thumb/",new_idx,type);
            iVar1 = rename(old_name,new_name);
            if (iVar1 == 0) {
              printf("camera:%d rename idx %d(%s) -> new_idx %d(%s) OK!\n",camera_id,idx,old_name,
                     new_idx,new_name);
              iVar1 = 0;
            }
            else {
              fprintf(_stderr,"rename  file failed %s->%s!\n",old_name,new_name);
              iVar1 = -3;
            }
          }
          else {
            printf("get file  %d-*%sfailed!\n",idx,type);
            iVar1 = -2;
          }
        }
      }
      else {
        fprintf(_stderr,"rename  file failed %s->%s!\n",old_name,new_name);
        iVar1 = -3;
      }
    }
    else {
      printf("get file  %d-*%s failed!\n",idx,type);
      iVar1 = -2;
    }
  }
  return iVar1;
}

