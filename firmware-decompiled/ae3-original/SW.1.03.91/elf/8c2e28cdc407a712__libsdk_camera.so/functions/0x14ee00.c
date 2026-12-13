// 功能：功能未能确认；可见对 NetlinkEvent::getAction、NetlinkEvent::getSubsystem 的调用。
// rea decompile_all
// name: AutoMountCallback
// address: 0x14ee00
// body: available
// range: 0x14ee00-0x14fabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014f884) */
/* WARNING: Removing unreachable block (ram,0x0014f084) */
/* WARNING: Removing unreachable block (ram,0x0014f544) */
/* WARNING: Removing unreachable block (ram,0x0014f84c) */
/* WARNING: Removing unreachable block (ram,0x0014f150) */
/* WARNING: Removing unreachable block (ram,0x0014fa48) */
/* WARNING: Removing unreachable block (ram,0x0014f370) */
/* WARNING: Removing unreachable block (ram,0x0014f098) */
/* WARNING: Removing unreachable block (ram,0x0014fa80) */
/* WARNING: Removing unreachable block (ram,0x0014f384) */

void AutoMountCallback(NetlinkEvent *evt,void *usrdata)

{
  int32_t iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  DIR *pDVar5;
  dirent *pdVar6;
  size_t sVar7;
  long lVar8;
  void *usrdata_local;
  NetlinkEvent *evt_local;
  char bufname [512];
  char buf [600];
  char *devname;
  int32_t is_mouted;
  char *devname_1;
  int32_t npart;
  char *tmp;
  DIR *dir;
  char *devname_2;
  char *tmp_1;
  char *devtype;
  int32_t action;
  int32_t rm_path_en;
  int32_t muti_en;
  dirent *p;
  int32_t i;
  
  iVar1 = NetlinkEvent::getAction(evt);
  pcVar3 = NetlinkEvent::getSubsystem(evt);
  sdk_log_tag_print(4,&DAT_00158510,"(V) : ","event act=%d %s ",iVar1,pcVar3);
  iVar1 = NetlinkEvent::getAction(evt);
  pcVar3 = (char *)NetlinkEvent::findParam((char *)evt);
  if (iVar1 == (int)NetlinkEvent::NlActionAdd) {
    sdk_log_tag_print(4,&DAT_00158510,"(V) : ","AutoMountCallback add  \n");
    iVar2 = strcmp(pcVar3,"disk");
    if (iVar2 == 0) {
      sdk_log_tag_print(4,&DAT_00158510,"(V) : ","AutoMountCallback disk  \n");
      sdk_log_tag_print(4,&DAT_00158510,"(V) : ","line=%d,devtype=%s",0x13a,pcVar3);
      memset(bufname,0,0x200);
      config_get_curfiledir(0,bufname);
      pcVar3 = (char *)NetlinkEvent::findParam((char *)evt);
      if (pcVar3 == (char *)0x0) {
        sdk_log_tag_print(2,&DAT_00158510,"(W) : ","Kernel block uevent missing \'NPARTS\'");
      }
      else {
        iVar2 = atoi(pcVar3);
        if (iVar2 == 0) {
          pcVar3 = (char *)NetlinkEvent::findParam((char *)evt);
          sdk_log_tag_print(4,&DAT_00158510,"(V) : ","************devname=%s",pcVar3);
          pcVar4 = strstr(pcVar3,"sd");
          if (pcVar4 == (char *)0x0) {
            pcVar4 = strstr(pcVar3,"mmcblk1");
            if (pcVar4 == (char *)0x0) {
              sdk_log_tag_print(4,&DAT_00158510,"(V) : ","mount fail \n");
            }
            else {
              system("mkdir -p /mnt/sdcard/mmcblk1p1");
              sprintf(buf,
                      "mount -t vfat /dev/%s /mnt/sdcard/mmcblk1p1 -o defaults,noatime,async,iocharset=cp936"
                      ,pcVar3);
              system(buf);
              sleep(1);
              sprintf(buf,"/mnt/sdcard/%s",pcVar3);
              isMounted(buf);
            }
          }
          else {
            system("mkdir -p /mnt/usb/usb1");
            sprintf(buf,
                    "mount -t vfat /dev/%s /mnt/usb/usb1 -o defaults,noatime,async,iocharset=cp936",
                    pcVar3);
            system(buf);
            sleep(1);
            builtin_strncpy(buf,"/mnt/usb/usb1",0xe);
            isMounted(buf);
          }
        }
        else if (0 < iVar2) {
          pcVar3 = (char *)NetlinkEvent::findParam((char *)evt);
          pcVar4 = strstr(pcVar3,"sd");
          if (pcVar4 == (char *)0x0) {
            pcVar3 = strstr(pcVar3,"mmcblk1");
            if (pcVar3 == (char *)0x0) {
              sdk_log_tag_print(4,&DAT_00158510,"(V) : ","mount fail \n");
            }
            else {
              pDVar5 = opendir("/dev/");
              if (pDVar5 != (DIR *)0x0) {
                while (pdVar6 = readdir(pDVar5), pdVar6 != (dirent *)0x0) {
                  sVar7 = strlen(pdVar6->d_name);
                  if ((6 < sVar7) &&
                     (pcVar3 = strstr(pdVar6->d_name,"mmcblk1"), pcVar3 != (char *)0x0)) {
                    sprintf(buf,"/mnt/sdcard/%s",pdVar6->d_name);
                    iVar2 = isMounted(buf);
                    if (iVar2 == 0) {
                      sdk_log_tag_print(4,&DAT_00158510,"(V) : ","in sdcard  %s \n",pdVar6->d_name);
                      sprintf(buf,"mkdir -p /mnt/sdcard/%s",pdVar6->d_name);
                      system(buf);
                      sprintf(buf,
                              "mount -t vfat /dev/%s /mnt/sdcard/%s -o defaults,noatime,async,iocharset=cp936"
                              ,pdVar6->d_name,pdVar6->d_name);
                      system(buf);
                      sleep(1);
                      sprintf(buf,"/mnt/sdcard/%s",pdVar6->d_name);
                      isMounted(buf);
                    }
                  }
                }
                closedir(pDVar5);
              }
            }
          }
          else {
            pDVar5 = opendir("/dev/");
            if (pDVar5 != (DIR *)0x0) {
              while (pdVar6 = readdir(pDVar5), pdVar6 != (dirent *)0x0) {
                sVar7 = strlen(pdVar6->d_name);
                if ((1 < sVar7) && (pcVar3 = strstr(pdVar6->d_name,"sd"), pcVar3 != (char *)0x0)) {
                  sprintf(buf,"/mnt/usb/%s",pdVar6->d_name);
                  iVar2 = isMounted(buf);
                  if (iVar2 == 0) {
                    sdk_log_tag_print(4,&DAT_00158510,"(V) : ","in usb  %s \n",pdVar6->d_name);
                    sprintf(buf,"mkdir -p /mnt/usb/%s",pdVar6->d_name);
                    system(buf);
                    sprintf(buf,
                            "mount -t vfat /dev/%s /mnt/usb/%s -o defaults,noatime,async,iocharset=cp936"
                            ,pdVar6->d_name,pdVar6->d_name);
                    system(buf);
                    sleep(1);
                    sprintf(buf,"/mnt/usb/%s",pdVar6->d_name);
                    isMounted(buf);
                  }
                }
              }
              closedir(pDVar5);
            }
          }
        }
      }
      RdyRecord(true);
    }
  }
  else if ((iVar1 == (int)NetlinkEvent::NlActionRemove) &&
          (iVar2 = strcmp(pcVar3,"disk"), iVar2 == 0)) {
    sdk_log_tag_print(4,&DAT_00158510,"(V) : ","==AutoMountCallback remove===  \n");
    RdyRecord(false);
    lVar8 = NetlinkEvent::findParam((char *)evt);
    if (lVar8 != 0) {
      pcVar3 = (char *)NetlinkEvent::findParam((char *)evt);
      sdk_log_tag_print(4,&DAT_00158510,"(V) : ","AutoMountCallback remove %s \n",pcVar3);
      pcVar4 = strstr(pcVar3,"mmcblk1");
      if ((pcVar4 != (char *)0x0) && (pDVar5 = opendir("/mnt/sdcard/"), pDVar5 != (DIR *)0x0)) {
LAB_0014f6f4:
        pdVar6 = readdir(pDVar5);
        if (pdVar6 != (dirent *)0x0) {
          i = 0;
          if (pdVar6->d_name[0] != '.') {
            sdk_log_tag_print(4,&DAT_00158510,"(V) : ","out sdcard  %s \n",pdVar6->d_name);
            while (i < 3) {
              sprintf(bufname,"umount /mnt/sdcard/%s",pdVar6->d_name);
              system(bufname);
              sprintf(bufname,"/mnt/sdcard/%s",pdVar6->d_name);
              iVar2 = isMounted(bufname);
              if (iVar2 == 0) {
                sdk_log_tag_print(4,&DAT_00158510,"(V) : ","sdcard break\n");
                break;
              }
              sdk_log_tag_print(4,&DAT_00158510,"(V) : ","sdcard retry\n");
              i = i + 1;
              sleep(3);
            }
          }
          goto LAB_0014f6f4;
        }
        closedir(pDVar5);
      }
      pcVar3 = strstr(pcVar3,"sd");
      if ((pcVar3 != (char *)0x0) && (pDVar5 = opendir("/mnt/usb/"), pDVar5 != (DIR *)0x0)) {
LAB_0014f8f0:
        pdVar6 = readdir(pDVar5);
        if (pdVar6 != (dirent *)0x0) {
          i = 0;
          if (pdVar6->d_name[0] != '.') {
            sdk_log_tag_print(4,&DAT_00158510,"(V) : ","out usb  %s \n",pdVar6->d_name);
            while (i < 3) {
              sprintf(bufname,"umount /mnt/usb/%s",pdVar6->d_name);
              system(bufname);
              sprintf(bufname,"/mnt/usb/%s",pdVar6->d_name);
              iVar2 = isMounted(bufname);
              if (iVar2 == 0) {
                sdk_log_tag_print(4,&DAT_00158510,"(V) : ","usb break\n");
                break;
              }
              sdk_log_tag_print(4,&DAT_00158510,"(V) : ","usb retry\n");
              i = i + 1;
              sleep(3);
            }
          }
          goto LAB_0014f8f0;
        }
        closedir(pDVar5);
      }
    }
  }
  return;
}

