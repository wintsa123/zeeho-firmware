// 功能：功能未能确认；可见对 usbi_log、opendir 的调用。
// rea decompile_all
// name: FUN_0010fff4
// address: 0x10fff4
// body: available
// range: 0x10fff4-0x10fff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010fff4(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  DIR *pDVar3;
  dirent *pdVar4;
  ushort **ppuVar5;
  char *pcVar6;
  ulong uVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  timespec tStack_80;
  uint uStack_70;
  
  usbi_log(0,4,"find_usbfs_path","find_usbfs_path=[%s]","/dev/bus/usb");
  pcVar9 = "/dev/bus/usb";
  iVar1 = FUN_0010e3e8("/dev/bus/usb");
  if (iVar1 == 0) {
    pcVar9 = "/proc/bus/usb";
    iVar1 = FUN_0010e3e8();
    if (iVar1 == 0) {
      pDVar3 = opendir("/dev");
      if (pDVar3 == (DIR *)0x0) {
LAB_00110660:
        DAT_00126510 = (char *)0x0;
        usbi_log(param_1,1,"op_init","could not find usbfs");
        return -99;
      }
      do {
        pdVar4 = readdir(pDVar3);
        if (pdVar4 == (dirent *)0x0) {
          closedir(pDVar3);
          goto LAB_00110660;
        }
        iVar1 = __isoc99_sscanf(pdVar4->d_name,"usbdev%d.%d",auStack_84,&tStack_80);
      } while (iVar1 != 2);
      usbi_log(0,4,"_is_usbdev_entry","found: %s",pdVar4->d_name);
      pcVar9 = "/dev";
      DAT_00126518 = 1;
      closedir(pDVar3);
    }
  }
  usbi_log(0,4,"find_usbfs_path","found usbfs at %s",pcVar9);
  DAT_00126510 = pcVar9;
  if (DAT_00126470 == 0xffffffff) {
    iVar1 = clock_gettime(1,&tStack_80);
    if (iVar1 != 0) {
      piVar8 = __errno_location();
      usbi_log(0,4,"find_monotonic_clock","monotonic clock doesn\'t work, errno %d",*piVar8);
    }
    DAT_00126470 = (uint)(iVar1 == 0);
  }
  if ((DAT_00126468 == -1) && (DAT_00126468 = FUN_0010f418(0x20), DAT_00126468 == -1)) {
    usbi_log(param_1,1,"op_init","error checking for bulk continuation support");
    return -99;
  }
  if (DAT_00126468 != 0) {
    usbi_log(0,4,"op_init","bulk continuation flag supported");
  }
  if ((DAT_00126464 == -1) && (DAT_00126464 = FUN_0010f418(0x1f), DAT_00126464 == -1)) {
    usbi_log(param_1,1,"op_init","error checking for zero length packet support");
    return -99;
  }
  if (DAT_00126464 != 0) {
    usbi_log(0,4,"op_init","zero length packet flag supported");
  }
  if ((DAT_00126460 == -1) && (DAT_00126460 = FUN_0010f418(0x1a), DAT_00126460 == -1)) {
    usbi_log(param_1,1,"op_init","error checking for sysfs descriptors");
    return -99;
  }
  if ((DAT_0012646c == -1) && (DAT_0012646c = FUN_0010f418(0x16), DAT_0012646c == -1)) {
    usbi_log(param_1,1,"op_init","error checking for sysfs busnum");
    return -99;
  }
  iVar1 = DAT_0012646c;
  if ((DAT_0012646c == 0) && (DAT_00126460 == 0)) {
LAB_00110128:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00126520);
  }
  else {
    iVar2 = __xstat(0,"/sys/bus/usb/devices",(stat *)&tStack_80);
    if ((iVar2 != 0) || ((uStack_70 & 0xf000) != 0x4000)) {
      usbi_log(param_1,2,"op_init","sysfs not mounted");
      DAT_00126460 = 0;
      DAT_0012646c = 0;
      goto LAB_00110128;
    }
    if (iVar1 != 0) {
      usbi_log(0,4,"op_init","sysfs can relate devices");
    }
    if (DAT_00126460 == 0) goto LAB_00110128;
    usbi_log(0,4,"op_init","sysfs has complete descriptors");
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00126520);
  }
  if ((DAT_00126550 == 0) && (iVar1 = linux_netlink_start_event_monitor(), iVar1 != 0)) {
    usbi_log(param_1,1,"op_init","error starting hotplug event monitor");
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)linux_hotplug_lock);
    if (DAT_0012646c == 0) {
      pDVar3 = opendir(DAT_00126510);
      if (pDVar3 != (DIR *)0x0) {
        iVar1 = 0;
LAB_00110198:
        pdVar4 = readdir(pDVar3);
        do {
          if (pdVar4 == (dirent *)0x0) {
LAB_00110248:
            closedir(pDVar3);
            pthread_mutex_unlock((pthread_mutex_t *)linux_hotplug_lock);
            goto joined_r0x00110358;
          }
          pcVar9 = pdVar4->d_name;
          if (pdVar4->d_name[0] == '.') goto LAB_00110198;
          if (DAT_00126518 == 0) {
            uVar7 = strtol(pcVar9,(char **)0x0,10);
            if ((int)uVar7 == 0) {
              usbi_log(0,4,"usbfs_get_device_list","unknown dir entry %s",pcVar9);
            }
            else {
              iVar1 = FUN_0010fe70(param_1,uVar7 & 0xffffffff);
              if (iVar1 < 0) goto LAB_00110248;
            }
            goto LAB_00110198;
          }
          iVar2 = __isoc99_sscanf(pcVar9,"usbdev%d.%d",auStack_88,auStack_84);
          if (iVar2 != 2) goto LAB_00110198;
          usbi_log(0,4,"_is_usbdev_entry","found: %s",pcVar9);
          iVar1 = linux_enumerate_device(param_1,auStack_88[0],auStack_84[0],0);
          if (-1 < iVar1) goto LAB_00110198;
          usbi_log(0,4,"usbfs_get_device_list","failed to enumerate dir entry %s",pcVar9);
          pdVar4 = readdir(pDVar3);
        } while( true );
      }
      piVar8 = __errno_location();
      usbi_log(param_1,1,"usbfs_get_device_list","opendir buses failed errno=%d",*piVar8);
      iVar1 = -1;
      pthread_mutex_unlock((pthread_mutex_t *)linux_hotplug_lock);
    }
    else {
      iVar1 = -1;
      pDVar3 = opendir("/sys/bus/usb/devices");
      if (pDVar3 == (DIR *)0x0) {
        piVar8 = __errno_location();
        usbi_log(param_1,1,"sysfs_get_device_list","opendir devices failed errno=%d",*piVar8);
        pthread_mutex_unlock((pthread_mutex_t *)linux_hotplug_lock);
      }
      else {
LAB_001102d0:
        pdVar4 = readdir(pDVar3);
        if (pdVar4 != (dirent *)0x0) {
          while( true ) {
            ppuVar5 = __ctype_b_loc();
            pcVar9 = pdVar4->d_name;
            if (((((*ppuVar5)[(byte)pdVar4->d_name[0]] >> 0xb & 1) == 0) &&
                (iVar2 = strncmp(pcVar9,"usb",3), iVar2 != 0)) ||
               (pcVar6 = strchr(pcVar9,0x3a), pcVar6 != (char *)0x0)) goto LAB_001102d0;
            iVar2 = FUN_0010fd38(param_1,pcVar9);
            if (iVar2 != 0) break;
            iVar1 = 0;
            pdVar4 = readdir(pDVar3);
            if (pdVar4 == (dirent *)0x0) goto LAB_00110348;
          }
          usbi_log(0,4,"sysfs_get_device_list","failed to enumerate dir entry %s",pcVar9);
          goto LAB_001102d0;
        }
LAB_00110348:
        closedir(pDVar3);
        pthread_mutex_unlock((pthread_mutex_t *)linux_hotplug_lock);
joined_r0x00110358:
        if (iVar1 == 0) {
          DAT_00126550 = DAT_00126550 + 1;
          goto LAB_00110278;
        }
      }
    }
    if (DAT_00126550 == 0) {
      linux_netlink_stop_event_monitor();
    }
  }
LAB_00110278:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00126520);
  return iVar1;
}

