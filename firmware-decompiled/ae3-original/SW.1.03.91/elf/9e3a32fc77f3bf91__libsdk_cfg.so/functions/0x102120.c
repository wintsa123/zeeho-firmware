// 功能：设置 a_ini_value。
// rea decompile_all
// name: set_a_ini_value
// address: 0x102120
// body: available
// range: 0x102120-0x102973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fb3eeb11d9734a7a705442ad79e2f5a66b141f79e421b032b7a33dad0fe7481b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int set_a_ini_value(char *section,char *key,char *val)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  ssize_t sVar4;
  __off_t _Var5;
  char *val_local;
  char *key_local;
  char *section_local;
  stat st;
  int start;
  char *buf;
  char *tmp;
  int fd;
  int cnt;
  int offset;
  int end;
  int ret;
  FILE *ini_filep;
  int len;
  int size;
  int pos_w;
  int pos_r;
  int rt;
  
  ret = -1;
  rt = 0;
  start = 0;
  end = 0;
  pos_r = 0;
  pos_w = 0;
  offset = 0;
  size = 0;
  len = 0;
  cnt = 0;
  fd = 0;
  tmp = (char *)0x0;
  ini_filep = (FILE *)0x0;
  ini_filep = (FILE *)fopen("/etc/dvrconfig.ini","r+");
  if (ini_filep == (FILE *)0x0) {
    fprintf(_stderr,"iniparser: cannot open %s\n","/etc/dvrconfig.ini");
    rt = -1;
  }
  else {
    ret = confirm_location_of_key(ini_filep,section,key,&start);
    if (ret == -1) {
      fprintf(_stderr,"confirm location of %s fail\n",key);
      fclose((FILE *)ini_filep);
      rt = -1;
    }
    else {
      end = ret + start;
      sVar2 = strlen(key);
      sVar3 = strlen(val);
      offset = (int)sVar2 + (int)sVar3;
      if (ret < offset + 1) {
        len = offset + 1;
      }
      else {
        len = ret;
      }
      fd = fileno((FILE *)ini_filep);
      iVar1 = __fstat(fd,&st);
      if (iVar1 == -1) {
        fwrite("get file stat fail\n",1,0x13,_stderr);
        fclose((FILE *)ini_filep);
        rt = -1;
      }
      else {
        tmp = malloc((long)(len + 1));
        if (tmp == (char *)0x0) {
          fwrite("iniparser: allocate memory error!\n",1,0x22,_stderr);
          fclose((FILE *)ini_filep);
          rt = -1;
        }
        else {
          buf = malloc((long)st.st_blksize);
          if (buf == (char *)0x0) {
            fwrite("iniparser: allocate memory error!\n",1,0x22,_stderr);
            free(tmp);
            fclose((FILE *)ini_filep);
            rt = -1;
          }
          else {
            memset(tmp,0x20,(long)(len + 1));
            snprintf(tmp,(long)(len + 1),"%s=%s",key,val);
            tmp[(long)offset + 1] = ' ';
            if (ret < len) {
              offset = len - ret;
              _Var5 = lseek(fd,0,2);
              if (st.st_blksize < _Var5) {
                _Var5 = lseek(fd,(long)(offset - st.st_blksize),2);
                pos_w = (int)_Var5;
                pos_r = pos_w - offset;
                if (pos_r < end) {
                  pos_r = end;
                  pos_w = end + offset;
                  lseek(fd,(long)end,0);
                  sVar4 = read(fd,buf,(long)st.st_blksize);
                  cnt = (int)sVar4;
                  if (cnt < 0) {
                    fwrite("iniparser: read ini file error\n",1,0x1f,_stderr);
                    rt = -1;
                  }
                  else {
                    lseek(fd,(long)pos_w,0);
                    sVar4 = write(fd,buf,(long)cnt);
                    if (sVar4 < cnt) {
                      fwrite("iniparser: write ini file error\n",1,0x20,_stderr);
                      rt = -1;
                    }
                    else {
                      lseek(fd,(long)start,0);
                      sVar4 = write(fd,tmp,(long)len);
                      if (sVar4 < 1) {
                        fwrite("iniparser: write ini file error\n",1,0x20,_stderr);
                        rt = -1;
                      }
                      else {
                        rt = 0;
                      }
                    }
                  }
                }
                else {
                  size = st.st_blksize;
                  while (end <= pos_r) {
                    lseek(fd,(long)pos_r,0);
                    sVar4 = read(fd,buf,(long)size);
                    cnt = (int)sVar4;
                    if (cnt < 0) {
                      fwrite("iniparser: read ini file error\n",1,0x1f,_stderr);
                      rt = -1;
                      goto LAB_00102944;
                    }
                    lseek(fd,(long)pos_w,0);
                    sVar4 = write(fd,buf,(long)cnt);
                    if (sVar4 < 0) {
                      fwrite("iniparser: write ini file error\n",1,0x20,_stderr);
                      rt = -1;
                      goto LAB_00102944;
                    }
                    if (pos_r == end) break;
                    pos_r = pos_r - st.st_blksize;
                    pos_w = pos_w - st.st_blksize;
                    if (pos_r < end) {
                      size = st.st_blksize - (end - pos_r);
                      pos_r = end;
                      pos_w = end + offset;
                    }
                  }
                  lseek(fd,(long)start,0);
                  sVar4 = write(fd,tmp,(long)len);
                  if (sVar4 < 1) {
                    fwrite("iniparser: write ini file error\n",1,0x20,_stderr);
                    rt = -1;
                  }
                  else {
                    rt = 0;
                  }
                }
              }
              else {
                lseek(fd,(long)end,0);
                sVar4 = read(fd,buf,(long)st.st_blksize);
                cnt = (int)sVar4;
                if (cnt < 0) {
                  fwrite("iniparser: read ini file error\n",1,0x1f,_stderr);
                  rt = -1;
                }
                else {
                  lseek(fd,(long)(end + offset),0);
                  sVar4 = write(fd,buf,(long)cnt);
                  if (sVar4 < cnt) {
                    fwrite("iniparser: write ini file error\n",1,0x20,_stderr);
                    rt = -1;
                  }
                  else {
                    lseek(fd,(long)start,0);
                    sVar4 = write(fd,tmp,(long)len);
                    if (sVar4 < 1) {
                      fwrite("iniparser: write ini file error\n",1,0x20,_stderr);
                      rt = -1;
                    }
                    else {
                      rt = 0;
                    }
                  }
                }
              }
            }
            else {
              lseek(fd,(long)start,0);
              sVar4 = write(fd,tmp,(long)len);
              if (sVar4 < 1) {
                fwrite("iniparser: write ini file error\n",1,0x20,_stderr);
                rt = -1;
              }
              else {
                rt = 0;
              }
            }
LAB_00102944:
            free(tmp);
            free(buf);
            fsync(fd);
            fclose((FILE *)ini_filep);
          }
        }
      }
    }
  }
  return rt;
}

