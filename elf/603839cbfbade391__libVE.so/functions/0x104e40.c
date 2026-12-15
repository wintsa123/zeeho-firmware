// 功能：功能未能确认；可见对 open、ioctl 的调用。
// rea decompile_all
// name: VeGetChipId
// address: 0x104e40
// body: available
// range: 0x104e40-0x1052f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t VeGetChipId(void *p)

{
  int iVar1;
  int iVar2;
  void *p_local;
  char buf [16];
  int32_t value;
  int32_t dev;
  VeContext *pVeContext;
  int32_t ret;
  
  pthread_mutex_lock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
  buf[0] = '\0';
  buf[1] = '\0';
  buf[2] = '\0';
  buf[3] = '\0';
  buf[4] = '\0';
  buf[5] = '\0';
  buf[6] = '\0';
  buf[7] = '\0';
  buf[8] = '\0';
  buf[9] = '\0';
  buf[10] = '\0';
  buf[0xb] = '\0';
  buf[0xc] = '\0';
  buf[0xd] = '\0';
  buf[0xe] = '\0';
  buf[0xf] = '\0';
  iVar1 = open("/dev/sunxi_soc_info",0);
  if (iVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: cannot open /dev/sunxi_soc_info\n\n",_close,"veAw","VeGetChipId",0x627
            );
    }
    pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
    ret = 0;
  }
  else {
    iVar2 = ioctl(iVar1,3,buf);
    if (iVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mioctl err!\n\x1b[0m\n",_mmap,&DAT_00107ee0,"VeGetChipId",
               0x630);
      }
      close(iVar1);
      pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
      ret = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: %s\n\n",___gmon_start__,"veAw","VeGetChipId",0x636,buf);
      }
      close(iVar1);
      if ((*(long *)p == 0x3101000012010) || (*(long *)p == 0x3301000012011)) {
        iVar1 = atoi(buf);
        ret = 0;
        if (((iVar1 == 3) || (iVar1 == 4)) || (iVar1 == 8)) {
          ret = 6;
        }
      }
      else {
        iVar1 = strncmp(buf,"00000000",8);
        if ((iVar1 == 0) || (iVar1 = strncmp(buf,"00000081",8), iVar1 == 0)) {
          ret = 2;
        }
        else {
          iVar1 = strncmp(buf,"00000042",8);
          if ((iVar1 == 0) || (iVar1 = strncmp(buf,"00000083",8), iVar1 == 0)) {
            ret = 4;
          }
          else {
            iVar1 = strcmp(buf,"H2");
            if (iVar1 == 0) {
              ret = 3;
            }
            else {
              iVar1 = strcmp(buf,"H3s");
              if (iVar1 == 0) {
                ret = 1;
              }
              else {
                ret = 0;
              }
            }
          }
        }
      }
      if (*(long *)p == 0x3301000012011) {
        iVar1 = strncmp(buf,"00005000",8);
        if ((iVar1 == 0) || (iVar1 = strncmp(buf,"00005400",8), iVar1 == 0)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  CHIP_NOTSUPPORT_MORE_6K\n",_close,"veAw","VeGetChipId",0x66f);
          }
          ret = 7;
        }
        else {
          iVar1 = strncmp(buf,"00005c00",8);
          if (iVar1 == 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the_313, CHIP_H265_4K60_OTHER_4K30\n",_close,"veAw",
                     "VeGetChipId",0x674);
            }
            ret = 10;
          }
          else {
            iVar1 = strncmp(buf,"00007c00",8);
            if ((iVar1 == 0) || (iVar1 = strncmp(buf,"00002c00",8), iVar1 == 0)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: CHIP_NOTSUPPORT_MORE_4K30\n",_close,"veAw","VeGetChipId",
                       0x67a);
              }
              ret = 8;
            }
            else {
              iVar1 = strncmp(buf,"00007400",8);
              if ((iVar1 == 0) || (iVar1 = strncmp(buf,"00002400",8), iVar1 == 0)) {
                ret = 9;
              }
            }
          }
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
    }
  }
  return ret;
}

