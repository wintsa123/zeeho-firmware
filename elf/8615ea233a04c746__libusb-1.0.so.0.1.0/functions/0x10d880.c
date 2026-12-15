// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_0010d880
// address: 0x10d880
// body: available
// range: 0x10d880-0x10dfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d880(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  DIR *pDVar5;
  dirent64 *pdVar6;
  int *piVar7;
  ushort **ppuVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined1 local_1a0 [4];
  undefined1 local_19c [4];
  int aiStack_198 [4];
  utsname uStack_188;
  
  pcVar11 = "/dev/bus/usb";
  iVar1 = FUN_0010c324("/dev/bus/usb");
  if (iVar1 == 0) {
    pcVar11 = "/proc/bus/usb";
    iVar1 = FUN_0010c324("/proc/bus/usb");
    if (iVar1 == 0) {
      pDVar5 = opendir("/dev");
      if (pDVar5 == (DIR *)0x0) {
LAB_0010d904:
        DAT_00123408 = (char *)0x0;
        FUN_0010480c(param_1,1,"op_init","could not find usbfs");
        return -99;
      }
      do {
        pdVar6 = readdir64(pDVar5);
        if (pdVar6 == (dirent64 *)0x0) {
          pcVar11 = (char *)0x0;
          goto LAB_0010d9a8;
        }
        iVar1 = sscanf(pdVar6->d_name,"usbdev%d.%d",aiStack_198,(int *)&uStack_188);
      } while (iVar1 != 2);
      FUN_0010480c(0,4,"_is_usbdev_entry","found: %s",pdVar6->d_name);
      pcVar11 = "/dev";
      DAT_00123410 = 1;
LAB_0010d9a8:
      closedir(pDVar5);
      if (pcVar11 == (char *)0x0) goto LAB_0010d904;
    }
  }
  FUN_0010480c(0,4,"find_usbfs_path","found usbfs at %s",pcVar11);
  DAT_00123408 = pcVar11;
  if (DAT_00123344 == 0xffffffff) {
    iVar1 = clock_gettime(1,(timespec *)&uStack_188);
    if (iVar1 != 0) {
      piVar7 = __errno_location();
      FUN_0010480c(0,4,"find_monotonic_clock","monotonic clock doesn\'t work, errno %d",*piVar7);
    }
    DAT_00123344 = (uint)(iVar1 == 0);
  }
  iVar1 = uname(&uStack_188);
  if (iVar1 < 0) {
    piVar7 = __errno_location();
    FUN_0010480c(param_1,1,"get_kernel_version","uname failed, errno %d",*piVar7);
    return -99;
  }
  iVar1 = sscanf(uStack_188.release,"%d.%d.%d",aiStack_198,aiStack_198 + 1,aiStack_198 + 2);
  if (iVar1 < 1) {
    FUN_0010480c(param_1,1,"get_kernel_version","failed to parse uname release \'%s\'",
                 uStack_188.release);
    return -99;
  }
  if (iVar1 == 1) {
    aiStack_198[1] = 0xffffffff;
LAB_0010dacc:
    aiStack_198[2] = 0xffffffff;
  }
  else if (iVar1 == 2) goto LAB_0010dacc;
  FUN_0010480c(0,4,"get_kernel_version","reported kernel version is %s",uStack_188.release);
  puVar10 = &DAT_00123344;
  if (DAT_0012334c == -1) {
    uVar2 = FUN_0010c384(aiStack_198,2,6,0x17);
    puVar10[2] = uVar2;
  }
  puVar10 = &DAT_00123344;
  if (DAT_00123354 == -1) {
    uVar2 = FUN_0010c384(aiStack_198,2,6,0x20);
    puVar10[4] = uVar2;
  }
  if (DAT_00123354 != 0) {
    FUN_0010480c(0,4,"op_init","bulk continuation flag supported");
  }
  puVar10 = &DAT_00123344;
  if (DAT_00123358 == -1) {
    uVar2 = FUN_0010c384(aiStack_198,2,6,0x1f);
    puVar10[5] = uVar2;
  }
  if (DAT_00123358 != 0) {
    FUN_0010480c(0,4,"op_init","zero length packet flag supported");
  }
  if (DAT_00123400 == 0) {
    iVar1 = FUN_0010c384(aiStack_198,3,10,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0010c384(aiStack_198,2,6,0x12);
      DAT_00123400 = 0x2000;
      if (iVar1 == 0) {
        DAT_00123400 = 0x3ff;
      }
    }
    else {
      DAT_00123400 = 0xc000;
    }
  }
  FUN_0010480c(0,4,"op_init","max iso packet length is (likely) %u bytes",DAT_00123400);
  puVar10 = &DAT_00123344;
  if (DAT_00123348 == -1) {
    uVar2 = FUN_0010c384(aiStack_198,2,6,0x1a);
    puVar10[1] = uVar2;
  }
  puVar10 = &DAT_00123344;
  if (DAT_00123350 == -1) {
    uVar2 = FUN_0010c384(aiStack_198,2,6,0x16);
    puVar10[3] = uVar2;
  }
  if ((DAT_00123350 != 0) || (DAT_00123348 != 0)) {
    iVar1 = FUN_0010ed68("/sys/bus/usb/devices",&uStack_188);
    if ((iVar1 != 0) || ((uStack_188.sysname._16_4_ & 0xf000) != 0x4000)) {
      FUN_0010480c(param_1,2,"op_init","sysfs not mounted");
      DAT_00123348 = 0;
      DAT_00123350 = 0;
    }
    if (DAT_00123350 != 0) {
      FUN_0010480c(0,4,"op_init","sysfs can relate devices");
    }
  }
  if (DAT_00123348 != 0) {
    FUN_0010480c(0,4,"op_init","sysfs has complete descriptors");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00123418);
  if ((DAT_00123448 == 0) && (iVar1 = FUN_0010e994(), iVar1 != 0)) {
    FUN_0010480c(param_1,1,"op_init","error starting hotplug event monitor");
    goto LAB_0010de7c;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00123450);
  if (DAT_00123350 == 0) {
    pDVar5 = opendir(DAT_00123408);
    if (pDVar5 == (DIR *)0x0) {
      piVar7 = __errno_location();
      iVar4 = *piVar7;
      pcVar9 = "opendir buses failed errno=%d";
      pcVar11 = "usbfs_get_device_list";
      goto LAB_0010dd68;
    }
    iVar1 = 0;
    do {
      while( true ) {
        do {
          pdVar6 = readdir64(pDVar5);
          if (pdVar6 == (dirent64 *)0x0) goto LAB_0010dfbc;
        } while (pdVar6->d_name[0] == '.');
        pcVar11 = pdVar6->d_name;
        if (DAT_00123410 == 0) break;
        iVar4 = sscanf(pcVar11,"usbdev%d.%d",(int *)local_1a0,(int *)local_19c);
        if (iVar4 == 2) {
          FUN_0010480c(0,4,"_is_usbdev_entry","found: %s",pcVar11);
          iVar1 = FUN_0010d168(param_1,local_1a0[0],local_19c[0],0);
          if (iVar1 < 0) {
            pcVar9 = "failed to enumerate dir entry %s";
LAB_0010df60:
            FUN_0010480c(0,4,"usbfs_get_device_list",pcVar9,pcVar11);
          }
        }
      }
      iVar4 = atoi(pcVar11);
      if (iVar4 == 0) {
        pcVar9 = "unknown dir entry %s";
        goto LAB_0010df60;
      }
      iVar1 = FUN_0010d724(param_1,iVar4);
    } while (-1 < iVar1);
LAB_0010dfbc:
    closedir(pDVar5);
  }
  else {
    pDVar5 = opendir("/sys/bus/usb/devices");
    if (pDVar5 == (DIR *)0x0) {
      piVar7 = __errno_location();
      iVar4 = *piVar7;
      pcVar9 = "opendir devices failed errno=%d";
      pcVar11 = "sysfs_get_device_list";
LAB_0010dd68:
      iVar1 = -1;
      FUN_0010480c(param_1,1,pcVar11,pcVar9,iVar4);
    }
    else {
      iVar4 = 0;
      iVar1 = 0;
      while (pdVar6 = readdir64(pDVar5), pdVar6 != (dirent64 *)0x0) {
        ppuVar8 = __ctype_b_loc();
        pcVar11 = pdVar6->d_name;
        if (((((*ppuVar8)[(byte)pdVar6->d_name[0]] >> 0xb & 1) != 0) ||
            (iVar3 = strncmp(pcVar11,"usb",3), iVar3 == 0)) &&
           (pcVar9 = strchr(pcVar11,0x3a), pcVar9 == (char *)0x0)) {
          iVar1 = iVar1 + 1;
          iVar3 = FUN_0010d6d4(param_1,pcVar11);
          if (iVar3 == 0) {
            iVar4 = iVar4 + 1;
          }
          else {
            FUN_0010480c(0,4,"sysfs_get_device_list","failed to enumerate dir entry %s",pcVar11);
          }
        }
      }
      closedir(pDVar5);
      iVar1 = -(uint)(iVar4 == 0 && iVar1 != 0);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123450);
  if (iVar1 == 0) {
    DAT_00123448 = DAT_00123448 + 1;
  }
  else if (DAT_00123448 == 0) {
    FUN_0010ec64();
  }
LAB_0010de7c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123418);
  return iVar1;
}

