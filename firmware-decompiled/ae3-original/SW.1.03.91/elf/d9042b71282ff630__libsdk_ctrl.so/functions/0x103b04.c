// 功能：检查 update。
// rea decompile_all
// name: check_update
// address: 0x103b04
// body: available
// range: 0x103b04-0x103e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int check_update(char *version)

{
  int iVar1;
  size_t sVar2;
  DIR *__dirp;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  dirent *pdVar6;
  char *version_local;
  char new_version [64];
  char update_key [64];
  stat statbuf;
  char *key [4];
  char *end;
  char *pv;
  char *op;
  dirent *entry;
  DIR *dp;
  char *dir;
  int l_pv;
  int l_op;
  int i;
  int fw;
  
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
  fw = 0;
  update_key[0] = '\0';
  update_key[1] = '\0';
  update_key[2] = '\0';
  update_key[3] = '\0';
  update_key[4] = '\0';
  update_key[5] = '\0';
  update_key[6] = '\0';
  update_key[7] = '\0';
  update_key[8] = '\0';
  update_key[9] = '\0';
  update_key[10] = '\0';
  update_key[0xb] = '\0';
  update_key[0xc] = '\0';
  update_key[0xd] = '\0';
  update_key[0xe] = '\0';
  update_key[0xf] = '\0';
  update_key[0x10] = '\0';
  update_key[0x11] = '\0';
  update_key[0x12] = '\0';
  update_key[0x13] = '\0';
  update_key[0x14] = '\0';
  update_key[0x15] = '\0';
  update_key[0x16] = '\0';
  update_key[0x17] = '\0';
  update_key[0x18] = '\0';
  update_key[0x19] = '\0';
  update_key[0x1a] = '\0';
  update_key[0x1b] = '\0';
  update_key[0x1c] = '\0';
  update_key[0x1d] = '\0';
  update_key[0x1e] = '\0';
  update_key[0x1f] = '\0';
  update_key[0x20] = '\0';
  update_key[0x21] = '\0';
  update_key[0x22] = '\0';
  update_key[0x23] = '\0';
  update_key[0x24] = '\0';
  update_key[0x25] = '\0';
  update_key[0x26] = '\0';
  update_key[0x27] = '\0';
  update_key[0x28] = '\0';
  update_key[0x29] = '\0';
  update_key[0x2a] = '\0';
  update_key[0x2b] = '\0';
  update_key[0x2c] = '\0';
  update_key[0x2d] = '\0';
  update_key[0x2e] = '\0';
  update_key[0x2f] = '\0';
  update_key[0x30] = '\0';
  update_key[0x31] = '\0';
  update_key[0x32] = '\0';
  update_key[0x33] = '\0';
  update_key[0x34] = '\0';
  update_key[0x35] = '\0';
  update_key[0x36] = '\0';
  update_key[0x37] = '\0';
  update_key[0x38] = '\0';
  update_key[0x39] = '\0';
  update_key[0x3a] = '\0';
  update_key[0x3b] = '\0';
  update_key[0x3c] = '\0';
  update_key[0x3d] = '\0';
  update_key[0x3e] = '\0';
  update_key[0x3f] = '\0';
  new_version[0] = '\0';
  new_version[1] = '\0';
  new_version[2] = '\0';
  new_version[3] = '\0';
  new_version[4] = '\0';
  new_version[5] = '\0';
  new_version[6] = '\0';
  new_version[7] = '\0';
  new_version[8] = '\0';
  new_version[9] = '\0';
  new_version[10] = '\0';
  new_version[0xb] = '\0';
  new_version[0xc] = '\0';
  new_version[0xd] = '\0';
  new_version[0xe] = '\0';
  new_version[0xf] = '\0';
  new_version[0x10] = '\0';
  new_version[0x11] = '\0';
  new_version[0x12] = '\0';
  new_version[0x13] = '\0';
  new_version[0x14] = '\0';
  new_version[0x15] = '\0';
  new_version[0x16] = '\0';
  new_version[0x17] = '\0';
  new_version[0x18] = '\0';
  new_version[0x19] = '\0';
  new_version[0x1a] = '\0';
  new_version[0x1b] = '\0';
  new_version[0x1c] = '\0';
  new_version[0x1d] = '\0';
  new_version[0x1e] = '\0';
  new_version[0x1f] = '\0';
  new_version[0x20] = '\0';
  new_version[0x21] = '\0';
  new_version[0x22] = '\0';
  new_version[0x23] = '\0';
  new_version[0x24] = '\0';
  new_version[0x25] = '\0';
  new_version[0x26] = '\0';
  new_version[0x27] = '\0';
  new_version[0x28] = '\0';
  new_version[0x29] = '\0';
  new_version[0x2a] = '\0';
  new_version[0x2b] = '\0';
  new_version[0x2c] = '\0';
  new_version[0x2d] = '\0';
  new_version[0x2e] = '\0';
  new_version[0x2f] = '\0';
  new_version[0x30] = '\0';
  new_version[0x31] = '\0';
  new_version[0x32] = '\0';
  new_version[0x33] = '\0';
  new_version[0x34] = '\0';
  new_version[0x35] = '\0';
  new_version[0x36] = '\0';
  new_version[0x37] = '\0';
  new_version[0x38] = '\0';
  new_version[0x39] = '\0';
  new_version[0x3a] = '\0';
  new_version[0x3b] = '\0';
  new_version[0x3c] = '\0';
  new_version[0x3d] = '\0';
  new_version[0x3e] = '\0';
  new_version[0x3f] = '\0';
  memset(new_version,0,0x40);
  if ((version == (char *)0x0) || (sVar2 = strlen(version), sVar2 < 0x14)) {
    fw = -1;
  }
  else {
    iVar1 = access("/dev/mmcblk1p1",6);
    if (iVar1 == 0) {
      sprintf(update_key,"%s%.12s","update_v.",version);
      printf("update_key=%s\n",update_key);
      __dirp = opendir("/mnt/UDISK/");
      if (__dirp == (DIR *)0x0) {
        fprintf(_stderr,"cannot open directory:%s\n","/mnt/UDISK/");
        fw = -3;
      }
      else {
        puts("opendir ok");
        do {
          do {
            pdVar6 = readdir(__dirp);
            if (pdVar6 == (dirent *)0x0) goto LAB_00103e28;
            __lstat(pdVar6->d_name,&statbuf);
            pcVar3 = strstr(pdVar6->d_name,update_key);
            pcVar4 = strstr(pdVar6->d_name,".tar");
          } while ((pcVar3 == (char *)0x0) || (pcVar4 == (char *)0x0));
          i = 0;
          sVar2 = strlen(version);
          sVar5 = strlen(pcVar3);
          pcVar3 = pcVar3 + 9;
          printf("po= %s op = %s\n",pcVar3,version);
          l_pv = (int)sVar5;
          l_op = (int)sVar2;
          for (; (((l_op != 0 && (l_pv != 0)) && (pcVar3 + i < pcVar4)) && (pcVar3[i] == version[i])
                 ); i = i + 1) {
            l_pv = l_pv + -1;
            l_op = l_op + -1;
          }
        } while ((pcVar4 <= pcVar3 + i) || ((byte)pcVar3[i] <= (byte)version[i]));
        memset(fw_name,0,0x200);
        sprintf(fw_name[0],"%s%s","/mnt/UDISK/",pdVar6->d_name);
        printf("%s get file:%s\n","check_update",fw_name[0]);
        fw = 1;
LAB_00103e28:
        closedir(__dirp);
        printf("%s match update fw=%d\n","check_update",fw);
      }
    }
    else {
      fw = -2;
    }
  }
  return fw;
}

