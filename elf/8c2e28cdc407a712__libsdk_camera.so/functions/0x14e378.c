// 功能：功能未能确认；可见对 sdk_log_tag_print、opendir 的调用。
// rea decompile_all
// name: AutoMountDev
// address: 0x14e378
// body: available
// range: 0x14e378-0x14edff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014eac0) */
/* WARNING: Removing unreachable block (ram,0x0014e98c) */
/* WARNING: Removing unreachable block (ram,0x0014e6cc) */
/* WARNING: Removing unreachable block (ram,0x0014ed98) */
/* WARNING: Removing unreachable block (ram,0x0014e9a0) */
/* WARNING: Removing unreachable block (ram,0x0014e7c4) */
/* WARNING: Removing unreachable block (ram,0x0014edac) */
/* WARNING: Removing unreachable block (ram,0x0014e7d8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoMountDev(void)

{
  int iVar1;
  DIR *pDVar2;
  dirent *pdVar3;
  size_t sVar4;
  char *pcVar5;
  char buf [300];
  char usbbuf [10] [10];
  char sdbuf [10] [10];
  DIR *dir;
  int32_t rm_path_en;
  int32_t muti_en;
  dirent *p;
  int32_t i;
  int32_t usblen;
  int32_t sdlen;
  
  sdk_log_tag_print(4,&DAT_00158510,"(V) : ","----AutoMountDev start----\n");
  puts("=AutoMountDev =");
  sdlen = 0;
  usblen = 0;
  pDVar2 = opendir("/dev/");
  while (pdVar3 = readdir(pDVar2), pdVar3 != (dirent *)0x0) {
    if (pdVar3->d_name[0] != '.') {
      sVar4 = strlen(pdVar3->d_name);
      if (((6 < sVar4) && (pcVar5 = strstr(pdVar3->d_name,"mmcblk1"), pcVar5 != (char *)0x0)) &&
         (sdk_log_tag_print(4,&DAT_00158510,"(V) : ","scan sdcard  %s \n",pdVar3->d_name),
         sdlen < 10)) {
        strcpy(sdbuf[sdlen],pdVar3->d_name);
        sdlen = sdlen + 1;
      }
      sVar4 = strlen(pdVar3->d_name);
      if (((1 < sVar4) && (pcVar5 = strstr(pdVar3->d_name,"sd"), pcVar5 != (char *)0x0)) &&
         ((iVar1 = strcmp(pdVar3->d_name,"sda"), iVar1 != 0 &&
          (sdk_log_tag_print(4,&DAT_00158510,"(V) : ","scan usb  %s \n",pdVar3->d_name), usblen < 10
          )))) {
        strcpy(usbbuf[usblen],pdVar3->d_name);
        usblen = usblen + 1;
      }
    }
  }
  closedir(pDVar2);
  if (sdlen == 0) {
    pDVar2 = opendir("/mnt/sdcard/");
    if (pDVar2 != (DIR *)0x0) {
      while (pdVar3 = readdir(pDVar2), pdVar3 != (dirent *)0x0) {
        sdk_log_tag_print(4,&DAT_00158510,"(V) : ","check sdcard 0  %s \n",pdVar3->d_name);
        if (pdVar3->d_name[0] != '.') {
          sdk_log_tag_print(4,&DAT_00158510,"(V) : ","check sdcard  %s \n",pdVar3->d_name);
          sprintf(buf,"umount /mnt/sdcard/%s",pdVar3->d_name);
          system(buf);
        }
      }
      closedir(pDVar2);
    }
  }
  else if (sdlen == 1) {
    sprintf(buf,"/mnt/sdcard/%s",sdbuf[0]);
    iVar1 = isMounted(buf);
    if (iVar1 == 0) {
      sdk_log_tag_print(4,&DAT_00158510,"(V) : ","mount sdcard 1 %s \n",sdbuf);
      sprintf(buf,
              "mount -t vfat /dev/%s /mnt/sdcard/mmcblk1p1 -o defaults,noatime,async,iocharset=cp936"
              ,sdbuf[0]);
      system("mkdir -p /mnt/sdcard/mmcblk1p1");
      system(buf);
      sprintf(buf,"/mnt/sdcard/%s",sdbuf[0]);
      isMounted(buf);
    }
  }
  else if (1 < sdlen) {
    for (i = 0; i < sdlen; i = i + 1) {
      sprintf(buf,"/mnt/sdcard/%s",sdbuf[i]);
      iVar1 = isMounted(buf);
      if (iVar1 == 0) {
        sdk_log_tag_print(4,&DAT_00158510,"(V) : ","mount sdcard m %s \n",sdbuf + i);
        sprintf(buf,"mkdir -p /mnt/sdcard/%s",sdbuf[i]);
        system(buf);
        sprintf(buf,"mount -t vfat /dev/%s /mnt/sdcard/%s -o defaults,noatime,async,iocharset=cp936"
                ,sdbuf[i],sdbuf[i]);
        system(buf);
        sprintf(buf,"/mnt/sdcard/%s",sdbuf[i]);
        isMounted(buf);
      }
    }
  }
  if ((usblen == 0) && (pDVar2 = opendir("/mnt/usb/"), pDVar2 != (DIR *)0x0)) {
    while (pdVar3 = readdir(pDVar2), pdVar3 != (dirent *)0x0) {
      if (pdVar3->d_name[0] != '.') {
        sdk_log_tag_print(4,&DAT_00158510,"(V) : ","check usb  %s \n",pdVar3->d_name);
        sprintf(buf,"umount /mnt/usb/%s",pdVar3->d_name);
        system(buf);
      }
    }
    closedir(pDVar2);
  }
  if (usblen == 1) {
    builtin_strncpy(buf,"/mnt/usb/usb1",0xe);
    iVar1 = isMounted(buf);
    if (iVar1 == 0) {
      sdk_log_tag_print(4,&DAT_00158510,"(V) : ","mount usb 1 %s \n",usbbuf);
      system("mkdir -p /mnt/usb/usb1");
      sprintf(buf,"mount -t vfat /dev/%s /mnt/usb/usb1 -o defaults,noatime,async,iocharset=cp936",
              usbbuf[0]);
      system(buf);
      builtin_strncpy(buf,"/mnt/usb/usb1",0xe);
      iVar1 = isMounted(buf);
      if (iVar1 == 0) {
        builtin_strncpy(buf,"rm -rf /mnt/usb/usb1",0x15);
        system(buf);
      }
    }
  }
  else if (1 < usblen) {
    for (i = 0; i < usblen; i = i + 1) {
      sprintf(buf,"mkdir -p /mnt/usb/%s",usbbuf[i]);
      iVar1 = isMounted(buf);
      if (iVar1 == 0) {
        sdk_log_tag_print(4,&DAT_00158510,"(V) : ","mount usb m %s \n",usbbuf + i);
        sprintf(buf,"mkdir -p /mnt/usb/%s",usbbuf[i]);
        system(buf);
        sprintf(buf,"mount -t vfat /dev/%s /mnt/usb/%s -o defaults,noatime,async,iocharset=cp936",
                usbbuf[i],usbbuf[i]);
        system(buf);
        sprintf(buf,"/mnt/usb/%s",usbbuf[i]);
        isMounted(buf);
      }
    }
  }
  return;
}

