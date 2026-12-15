// 功能：读取 file。
// rea decompile_all
// name: get_file
// address: 0x103498
// body: available
// range: 0x103498-0x103743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_file(char *dir,char *new_dir,int idx,char *type,char *old_name,char *new_name,int new_idx)

{
  int iVar1;
  DIR *__dirp;
  char *pcVar2;
  char *param0;
  size_t sVar3;
  dirent *pdVar4;
  char *new_name_local;
  char *old_name_local;
  char *type_local;
  int new_idx_local;
  int idx_local;
  char *new_dir_local;
  char *dir_local;
  char name [32];
  char key [8];
  stat statbuf;
  char *p0;
  char *p;
  dirent *entry;
  DIR *dp;
  
  statbuf.st_dev = 0;
  statbuf.st_ino = 0;
  statbuf.st_mode = 0;
  statbuf.st_nlink = 0;
  statbuf.st_uid = 0;
  statbuf.st_gid = 0;
  statbuf.st_rdev = 0;
  statbuf.__pad1 = 0;
  statbuf.st_size = 0;
  statbuf.st_blksize = 0;
  statbuf.__pad2 = 0;
  statbuf.st_blocks = 0;
  statbuf.st_atim.tv_sec = 0;
  statbuf.st_atim.tv_nsec = 0;
  statbuf.st_mtim.tv_sec = 0;
  statbuf.st_mtim.tv_nsec = 0;
  statbuf.st_ctim.tv_sec = 0;
  statbuf.st_ctim.tv_nsec = 0;
  statbuf.__glibc_reserved[0] = 0;
  statbuf.__glibc_reserved[1] = 0;
  key[0] = '\0';
  key[1] = '\0';
  key[2] = '\0';
  key[3] = '\0';
  key[4] = '\0';
  key[5] = '\0';
  key[6] = '\0';
  key[7] = '\0';
  if (((((dir == (char *)0x0) || (new_dir == (char *)0x0)) || (idx < 0)) ||
      ((type == (char *)0x0 || (old_name == (char *)0x0)))) ||
     ((new_name == (char *)0x0 || (old_name == new_name)))) {
    iVar1 = -1;
  }
  else {
    sprintf(key,"%d-",(ulong)(uint)idx);
    __dirp = opendir(dir);
    if (__dirp == (DIR *)0x0) {
      fprintf(_stderr,"cannot open directory:%s\n",dir);
      iVar1 = -2;
    }
    else {
      do {
        pdVar4 = readdir(__dirp);
        if (pdVar4 == (dirent *)0x0) {
          printf("dir:%s no match :%s*%s:file\n",dir,key,type);
          closedir(__dirp);
          return -3;
        }
        __lstat(pdVar4->d_name,&statbuf);
        pcVar2 = strstr(pdVar4->d_name,key);
      } while ((pcVar2 == (char *)0x0) ||
              (pcVar2 = strstr(pdVar4->d_name,type), pcVar2 == (char *)0x0));
      sprintf(old_name,"%s%s",dir,pdVar4->d_name);
      sprintf(new_name,"%s%s",new_dir,pdVar4->d_name);
      pcVar2 = strstr(new_name,type);
      param0 = strstr(new_name,key);
      name[0] = '\0';
      name[1] = '\0';
      name[2] = '\0';
      name[3] = '\0';
      name[4] = '\0';
      name[5] = '\0';
      name[6] = '\0';
      name[7] = '\0';
      name[8] = '\0';
      name[9] = '\0';
      name[10] = '\0';
      name[0xb] = '\0';
      name[0xc] = '\0';
      name[0xd] = '\0';
      name[0xe] = '\0';
      name[0xf] = '\0';
      name[0x10] = '\0';
      name[0x11] = '\0';
      name[0x12] = '\0';
      name[0x13] = '\0';
      name[0x14] = '\0';
      name[0x15] = '\0';
      name[0x16] = '\0';
      name[0x17] = '\0';
      name[0x18] = '\0';
      name[0x19] = '\0';
      name[0x1a] = '\0';
      name[0x1b] = '\0';
      name[0x1c] = '\0';
      name[0x1d] = '\0';
      name[0x1e] = '\0';
      name[0x1f] = '\0';
      if ((pcVar2 == (char *)0x0) || (param0 == (char *)0x0)) {
        printf("file:%s add suffix lock failed\n",new_name);
        closedir(__dirp);
        iVar1 = -1;
      }
      else {
        sprintf(pcVar2,"%s%s","_lock",type);
        sVar3 = strlen(key);
        strcpy(name,param0 + sVar3);
        sprintf(param0,"%d-%s",new_idx,name);
        closedir(__dirp);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

