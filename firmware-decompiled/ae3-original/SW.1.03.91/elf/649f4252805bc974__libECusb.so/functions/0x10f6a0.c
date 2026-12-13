// 功能：功能未能确认；可见对 usbi_log、usbi_get_device_by_session_id 的调用。
// rea decompile_all
// name: linux_enumerate_device
// address: 0x10f6a0
// body: available
// range: 0x10f6a0-0x10fd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong linux_enumerate_device(undefined8 param_1,uint param_2,byte param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ssize_t sVar10;
  void *pvVar11;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  long lVar15;
  size_t __n;
  ulong uVar16;
  undefined8 uVar17;
  void *__ptr;
  undefined8 local_28;
  
  uVar2 = param_2 & 0xff;
  uVar3 = (uint)param_3;
  uVar4 = uVar3 | uVar2 << 8;
  usbi_log(0,4,"linux_enumerate_device","busnum %d devaddr %d session_id %ld",uVar2,uVar3,uVar4);
  lVar7 = usbi_get_device_by_session_id(param_1,uVar4);
  if (lVar7 != 0) {
    usbi_log(0,4,"linux_enumerate_device","session_id %ld already exists",uVar4);
    libusb_unref_device(lVar7);
    return 0;
  }
  usbi_log(0,4,"linux_enumerate_device","allocating new device for %d/%d (session %ld)",uVar2,uVar3,
           uVar4);
  lVar7 = usbi_alloc_device(param_1,uVar4);
  if (lVar7 == 0) {
    return 0xfffffff5;
  }
  *(char *)(lVar7 + 0x40) = (char)param_2;
  *(byte *)(lVar7 + 0x50) = param_3;
  uVar17 = *(undefined8 *)(lVar7 + 0x38);
  if (param_4 != (char *)0x0) {
    lVar8 = __strdup(param_4);
    *(long *)(lVar7 + 0x88) = lVar8;
    if (lVar8 == 0) {
      uVar16 = 0xfffffff5;
      goto LAB_0010f82c;
    }
    iVar5 = FUN_0010ccf8(*(undefined8 *)(lVar7 + 0x38),param_4,"speed");
    if (-1 < iVar5) {
      if (iVar5 == 0xc) {
        *(undefined4 *)(lVar7 + 0x54) = 2;
      }
      else if (iVar5 < 0xd) {
        if (iVar5 == 1) {
          *(undefined4 *)(lVar7 + 0x54) = 1;
        }
        else {
LAB_0010fb64:
          usbi_log(*(undefined8 *)(lVar7 + 0x38),2,"initialize_device",
                   "Unknown device speed: %d Mbps");
        }
      }
      else if (iVar5 == 0x1e0) {
        *(undefined4 *)(lVar7 + 0x54) = 3;
      }
      else {
        if (iVar5 != 5000) goto LAB_0010fb64;
        *(undefined4 *)(lVar7 + 0x54) = 4;
      }
    }
  }
  if (DAT_00126460 == 0) {
    uVar9 = FUN_0010cf58(lVar7,0,0);
    iVar5 = (int)uVar9;
  }
  else {
    uVar9 = FUN_0010ce68(lVar7,"descriptors");
    iVar5 = (int)uVar9;
  }
  uVar16 = uVar9 & 0xffffffff;
  if (iVar5 < 0) goto LAB_0010f82c;
  iVar5 = 0x200;
  iVar6 = (int)uVar9;
  lseek(iVar6,0,0);
  do {
    iVar5 = iVar5 * 2;
    __ptr = *(void **)(lVar7 + 0x90);
    pvVar11 = realloc(__ptr,(long)iVar5);
    iVar1 = DAT_00126460;
    if (pvVar11 == (void *)0x0) {
      free(__ptr);
      *(undefined8 *)(lVar7 + 0x90) = 0;
      uVar16 = 0xfffffff5;
      close(iVar6);
      goto LAB_0010f82c;
    }
    *(void **)(lVar7 + 0x90) = pvVar11;
    pvVar11 = (void *)((long)pvVar11 + (long)*(int *)(lVar7 + 0x98));
    __n = (size_t)(iVar5 - *(int *)(lVar7 + 0x98));
    if (iVar1 == 0) {
      memset(pvVar11,0,__n);
      pvVar11 = (void *)(*(long *)(lVar7 + 0x90) + (long)*(int *)(lVar7 + 0x98));
      __n = (size_t)(iVar5 - *(int *)(lVar7 + 0x98));
    }
    sVar10 = read(iVar6,pvVar11,__n);
    if (sVar10 < 0) {
      piVar12 = __errno_location();
      usbi_log(uVar17,1,"initialize_device","read descriptor failed ret=%d errno=%d",uVar16,*piVar12
              );
      uVar16 = 0xffffffff;
      close(iVar6);
      goto LAB_0010f82c;
    }
    iVar1 = *(int *)(lVar7 + 0x98) + (int)sVar10;
    *(int *)(lVar7 + 0x98) = iVar1;
  } while (iVar5 == iVar1);
  close(iVar6);
  if (*(int *)(lVar7 + 0x98) < 0x12) {
    uVar16 = 0xffffffff;
    usbi_log(uVar17,1,"initialize_device","short descriptor read (%d)");
    goto LAB_0010f82c;
  }
  if (DAT_0012646c == 0) {
    iVar5 = FUN_0010cf58(lVar7,2,1);
    if (iVar5 < 0) {
      usbi_log(uVar17,2,"initialize_device",
               "Missing rw usbfs access; cannot determine active configuration descriptor");
      if (*(int *)(lVar7 + 0x98) < 0x1b) {
        *(undefined4 *)(lVar7 + 0x9c) = 0xffffffff;
      }
      else {
        usbi_parse_descriptor(*(long *)(lVar7 + 0x90) + 0x12,"bbwbbbbb",&local_28,0);
        *(uint *)(lVar7 + 0x9c) = (uint)local_28._5_1_;
      }
    }
    else {
      iVar6 = FUN_0010d150(lVar7,iVar5);
      uVar16 = (ulong)iVar6;
      if ((long)uVar16 < 1) {
        if (uVar16 == 0) {
          usbi_log(0,4,"initialize_device","active cfg 0? assuming unconfigured device");
          *(undefined4 *)(lVar7 + 0x9c) = 0xffffffff;
        }
        else {
          if (uVar16 != 0xffffffffffffffff) {
            close(iVar5);
            if (iVar6 != 0) goto LAB_0010f82c;
            goto LAB_0010f988;
          }
          usbi_log(uVar17,2,"initialize_device",
                   "couldn\'t query active configuration, assuming unconfigured");
          *(int *)(lVar7 + 0x9c) = iVar6;
        }
      }
      else {
        *(int *)(lVar7 + 0x9c) = iVar6;
      }
      close(iVar5);
    }
  }
LAB_0010f988:
  uVar9 = usbi_sanitize_device(lVar7);
  uVar16 = uVar9 & 0xffffffff;
  if (-1 < (int)uVar9) {
    if ((param_4 == (char *)0x0) || (iVar5 = strncmp(param_4,"usb",3), iVar5 == 0)) {
LAB_0010f9bc:
      usbi_connect_device(lVar7);
      return 0;
    }
    lVar8 = *(long *)(lVar7 + 0x38);
    pcVar13 = (char *)__strdup(param_4);
    local_28 = pcVar13;
    if (pcVar13 != (char *)0x0) {
      pcVar14 = strrchr(pcVar13,0x2e);
      if ((pcVar14 == (char *)0x0) && (pcVar14 = strrchr(pcVar13,0x2d), pcVar14 == (char *)0x0)) {
        usbi_log(lVar8,2,"linux_get_parent_info","Can not parse sysfs_dir: %s, no parent info",
                 pcVar13);
        free(local_28);
        goto LAB_0010f9bc;
      }
      lVar15 = strtol(pcVar14 + 1,(char **)0x0,10);
      pcVar13 = local_28;
      *(char *)(lVar7 + 0x41) = (char)lVar15;
      *pcVar14 = '\0';
      pcVar14 = strchr(local_28,0x2d);
      if (pcVar14 != (char *)0x0) {
LAB_0010fa50:
        iVar5 = 2;
        do {
          pthread_mutex_lock((pthread_mutex_t *)(lVar8 + 0x20));
          pcVar13 = local_28;
          for (lVar15 = *(long *)(lVar8 + 0x18); lVar8 + 0x10 != lVar15;
              lVar15 = *(long *)(lVar15 + 8)) {
            if ((*(char **)(lVar15 + 0x30) != (char *)0x0) &&
               (iVar6 = strcmp(*(char **)(lVar15 + 0x30),pcVar13), iVar6 == 0)) {
              uVar17 = libusb_ref_device(lVar15 + -0x58);
              *(undefined8 *)(lVar7 + 0x48) = uVar17;
              break;
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x20));
          if ((*(long *)(lVar7 + 0x48) != 0) || (iVar5 == 1)) goto LAB_0010facc;
          iVar5 = 1;
          usbi_log(0,4,"linux_get_parent_info","parent_dev %s not enumerated yet, enumerating now",
                   local_28);
          FUN_0010fd38(lVar8,local_28);
        } while( true );
      }
      iVar5 = asprintf((char **)&local_28,"usb%s",pcVar13);
      free(pcVar13);
      if (-1 < iVar5) goto LAB_0010fa50;
    }
    uVar16 = 0xfffffff5;
  }
LAB_0010f82c:
  libusb_unref_device(lVar7);
  return uVar16 & 0xffffffff;
LAB_0010facc:
  usbi_log(0,4,"linux_get_parent_info","Dev %p (%s) has parent %p (%s) port %d",lVar7,param_4,
           *(long *)(lVar7 + 0x48),local_28,*(undefined1 *)(lVar7 + 0x41));
  free(local_28);
  goto LAB_0010f9bc;
}

