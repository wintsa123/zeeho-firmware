// 功能：功能未能确认；可见对 open64、lseek64 的调用。
// rea decompile_all
// name: getstat
// address: 0x10a284
// body: available
// range: 0x10a284-0x10a67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void getstat(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
            ulonglong *param_5,ulonglong *param_6,ulonglong *param_7,ulonglong *param_8,
            ulong *param_9,ulong *param_10,ulong *param_11,ulong *param_12,undefined4 *param_13,
            undefined4 *param_14,uint *param_15,uint *param_16,uint *param_17,uint *param_18)

{
  bool bVar1;
  int __fd;
  char *pcVar2;
  char *param0;
  DIR *__dirp;
  dirent64 *pdVar3;
  ushort **ppuVar4;
  undefined **ppuVar5;
  char *pcStack_48;
  ulonglong local_28;
  char local_20 [32];
  
  ppuVar5 = &PTR_mbrtowc_0011e000;
  local_28 = 0;
  memset(&DAT_0011efe0,0,0x10000);
  if (DAT_0011ef78 == 0) {
    pcStack_48 = "/proc/stat";
    DAT_0011ef78 = open64("/proc/stat",0,0);
    if (DAT_0011ef78 == -1) {
      pcVar2 = (char *)ppuVar5;
      goto LAB_0010a520;
    }
  }
  else {
    lseek64(DAT_0011ef78,0,0);
  }
  read(DAT_0011ef78,&DAT_0011efe0,0xffff);
  *param_5 = 0;
  *param_13 = 0;
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  pcVar2 = strstr(&DAT_0011efe0,"cpu ");
  if (pcVar2 != (char *)0x0) {
    sscanf(pcVar2,"cpu  %llu %llu %llu %llu %llu %llu %llu %llu",param_1,param_2,param_3,param_4,
           param_5,param_6,param_7,param_8);
  }
  pcVar2 = strstr(&DAT_0011efe0,"page ");
  if (pcVar2 == (char *)0x0) goto LAB_0010a524;
  bVar1 = false;
  sscanf(pcVar2,"page %lu %lu",param_9,param_10);
  while( true ) {
    pcVar2 = strstr((char *)(ppuVar5 + 0x1fc),"swap ");
    if (pcVar2 == (char *)0x0) {
      bVar1 = true;
    }
    else {
      sscanf(pcVar2,"swap %lu %lu",param_11,param_12);
    }
    pcVar2 = strstr((char *)(ppuVar5 + 0x1fc),"intr ");
    if (pcVar2 != (char *)0x0) {
      sscanf(pcVar2,"intr %llu",&local_28);
    }
    *param_13 = (int)local_28;
    pcVar2 = strstr((char *)(ppuVar5 + 0x1fc),"ctxt ");
    if (pcVar2 != (char *)0x0) {
      sscanf(pcVar2,"ctxt %llu",&local_28);
    }
    *param_14 = (int)local_28;
    pcVar2 = strstr((char *)(ppuVar5 + 0x1fc),"btime ");
    if (pcVar2 != (char *)0x0) {
      sscanf(pcVar2,"btime %u",param_17);
    }
    pcVar2 = strstr((char *)(ppuVar5 + 0x1fc),"processes ");
    if (pcVar2 != (char *)0x0) {
      sscanf(pcVar2,"processes %u",param_18);
    }
    pcVar2 = strstr((char *)(ppuVar5 + 0x1fc),"procs_running ");
    if (pcVar2 != (char *)0x0) {
      sscanf(pcVar2,"procs_running %u",param_15);
    }
    param0 = strstr((char *)(ppuVar5 + 0x1fc),"procs_blocked ");
    if ((param0 != (char *)0x0) &&
       (sscanf(param0,"procs_blocked %u",param_16), pcVar2 != (char *)0x0)) goto LAB_0010a550;
    *param_15 = 0;
    pcVar2 = "/proc";
    *param_16 = 0;
    __dirp = opendir("/proc");
    if (__dirp != (DIR *)0x0) break;
    pcStack_48 = "/proc";
LAB_0010a520:
    FUN_00109810(pcStack_48);
    ppuVar5 = (undefined **)pcVar2;
LAB_0010a524:
    bVar1 = true;
  }
  while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
    ppuVar4 = __ctype_b_loc();
    if (((*ppuVar4)[(byte)pdVar3->d_name[0]] >> 0xb & 1) != 0) {
      sprintf(local_20,"/proc/%s/stat",pdVar3->d_name);
      __fd = open64(local_20,0,0);
      if (__fd != -1) {
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_20[0x18] = '\0';
        local_20[0x19] = '\0';
        local_20[0x1a] = '\0';
        local_20[0x1b] = '\0';
        local_20[0x1c] = '\0';
        local_20[0x1d] = '\0';
        local_20[0x1e] = '\0';
        local_20[0x1f] = '\0';
        read(__fd,local_20,0x1f);
        close(__fd);
        pcVar2 = strrchr(local_20,0x29);
        if (pcVar2 != (char *)0x0) {
          if (pcVar2[2] == 'R') {
            *param_15 = *param_15 + 1;
          }
          else if (pcVar2[2] == 'D') {
            *param_16 = *param_16 + 1;
          }
        }
      }
    }
  }
  closedir(__dirp);
LAB_0010a550:
  if (*param_15 != 0) {
    *param_15 = *param_15 - 1;
  }
  if (bVar1) {
    FUN_0010a004();
    *param_9 = DAT_00131178;
    *param_10 = DAT_00131290;
    *param_11 = DAT_00131190;
    *param_12 = DAT_001311d8;
  }
  return;
}

