// 功能：功能未能确认；可见对 libusb_unref_device、realloc 的调用。
// rea decompile_all
// name: FUN_0010d168
// address: 0x10d168
// body: available
// range: 0x10d168-0x10d6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d168(undefined8 param_1,uint param_2,byte param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  void *pvVar10;
  ssize_t sVar11;
  int *piVar12;
  char *pcVar13;
  void *__ptr;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 local_28;
  
  uVar7 = param_2 & 0xff;
  uVar2 = (uint)param_3;
  uVar3 = uVar2 | uVar7 << 8;
  FUN_0010480c(0,4,"linux_enumerate_device","busnum %d devaddr %d session_id %ld",uVar7,uVar2,uVar3)
  ;
  lVar8 = FUN_00104174(param_1,uVar3);
  if (lVar8 != 0) {
    FUN_0010480c(0,4,"linux_enumerate_device","session_id %ld already exists",uVar3);
    libusb_unref_device(lVar8);
    return 0;
  }
  FUN_0010480c(0,4,"linux_enumerate_device","allocating new device for %d/%d (session %ld)",uVar7,
               uVar2,uVar3);
  lVar8 = FUN_0010447c(param_1,uVar3);
  if (lVar8 == 0) {
    return -0xb;
  }
  *(char *)(lVar8 + 0x40) = (char)param_2;
  *(byte *)(lVar8 + 0x50) = param_3;
  uVar16 = *(undefined8 *)(lVar8 + 0x38);
  if (param_4 == (char *)0x0) {
LAB_0010d2e4:
    if (DAT_00123348 == 0) {
      iVar4 = FUN_0010c78c(lVar8,0,0);
    }
    else {
      iVar4 = FUN_0010c58c(lVar8,"descriptors");
    }
    if (iVar4 < 0) goto LAB_0010d3f4;
    iVar6 = 0x200;
    do {
      __ptr = *(void **)(lVar8 + 0x90);
      iVar6 = iVar6 * 2;
      pvVar10 = realloc(__ptr,(long)iVar6);
      if (pvVar10 == (void *)0x0) {
        free(__ptr);
      }
      *(void **)(lVar8 + 0x90) = pvVar10;
      if (pvVar10 == (void *)0x0) {
        close(iVar4);
        goto LAB_0010d354;
      }
      if (DAT_00123348 == 0) {
        memset((void *)((long)pvVar10 + (long)*(int *)(lVar8 + 0x98)),0,
               (long)(iVar6 - *(int *)(lVar8 + 0x98)));
      }
      sVar11 = read(iVar4,(void *)(*(long *)(lVar8 + 0x90) + (long)*(int *)(lVar8 + 0x98)),
                    (long)(iVar6 - *(int *)(lVar8 + 0x98)));
      if (sVar11 < 0) {
        piVar12 = __errno_location();
        FUN_0010480c(uVar16,1,"initialize_device","read descriptor failed ret=%d errno=%d",iVar4,
                     *piVar12);
        close(iVar4);
        goto LAB_0010d3f0;
      }
      iVar1 = *(int *)(lVar8 + 0x98) + (int)sVar11;
      *(int *)(lVar8 + 0x98) = iVar1;
    } while (iVar6 == iVar1);
    close(iVar4);
    if (*(int *)(lVar8 + 0x98) < 0x12) {
      FUN_0010480c(uVar16,1,"initialize_device","short descriptor read (%d)");
LAB_0010d3f0:
      iVar4 = -1;
      goto LAB_0010d3f4;
    }
    if (DAT_00123350 == 0) {
      iVar6 = FUN_0010c78c(lVar8,2,1);
      if (iVar6 < 0) {
        FUN_0010480c(uVar16,2,"initialize_device",
                     "Missing rw usbfs access; cannot determine active configuration descriptor");
        if (*(int *)(lVar8 + 0x98) < 0x1b) {
          uVar7 = 0xffffffff;
        }
        else {
          FUN_00106344(*(long *)(lVar8 + 0x90) + 0x12,"bbwbbbbb",&local_28,0);
          uVar7 = (uint)local_28._5_1_;
        }
        *(uint *)(lVar8 + 0x9c) = uVar7;
      }
      else {
        iVar4 = FUN_0010c920(lVar8,iVar6);
        close(iVar6);
        if (iVar4 < 0) goto LAB_0010d3f4;
      }
    }
    iVar4 = FUN_0010487c(lVar8);
    if (iVar4 < 0) goto LAB_0010d3f4;
    if ((param_4 == (char *)0x0) || (iVar4 = strncmp(param_4,"usb",3), iVar4 == 0))
    goto LAB_0010d658;
    lVar15 = *(long *)(lVar8 + 0x38);
    pcVar9 = strdup(param_4);
    local_28 = pcVar9;
    if (pcVar9 != (char *)0x0) {
      pcVar13 = strrchr(pcVar9,0x2e);
      if ((pcVar13 == (char *)0x0) && (pcVar13 = strrchr(pcVar9,0x2d), pcVar13 == (char *)0x0)) {
        FUN_0010480c(lVar15,2,"linux_get_parent_info","Can not parse sysfs_dir: %s, no parent info",
                     pcVar9);
        goto LAB_0010d650;
      }
      iVar4 = atoi(pcVar13 + 1);
      *(char *)(lVar8 + 0x41) = (char)iVar4;
      *pcVar13 = '\0';
      pcVar13 = strchr(pcVar9,0x2d);
      if (pcVar13 != (char *)0x0) {
LAB_0010d560:
        iVar4 = 2;
        do {
          pthread_mutex_lock((pthread_mutex_t *)(lVar15 + 0x20));
          pcVar9 = local_28;
          for (lVar14 = *(long *)(lVar15 + 0x18); lVar14 != lVar15 + 0x10;
              lVar14 = *(long *)(lVar14 + 8)) {
            if ((*(char **)(lVar14 + 0x30) != (char *)0x0) &&
               (iVar6 = strcmp(*(char **)(lVar14 + 0x30),pcVar9), iVar6 == 0)) {
              uVar16 = libusb_ref_device(lVar14 + -0x58);
              *(undefined8 *)(lVar8 + 0x48) = uVar16;
              break;
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)(lVar15 + 0x20));
          if ((*(long *)(lVar8 + 0x48) != 0) || (iVar4 == 1)) goto LAB_0010d698;
          FUN_0010480c(0,4,"linux_get_parent_info",
                       "parent_dev %s not enumerated yet, enumerating now",local_28);
          iVar4 = 1;
          FUN_0010d6d4(lVar15,local_28);
        } while( true );
      }
      iVar4 = asprintf((char **)&local_28,"usb%s",pcVar9);
      free(pcVar9);
      if (-1 < iVar4) goto LAB_0010d560;
    }
  }
  else {
    pcVar9 = strdup(param_4);
    *(char **)(lVar8 + 0x88) = pcVar9;
    if (pcVar9 != (char *)0x0) {
      iVar4 = FUN_0010c3f4(uVar16,param_4,"speed");
      if (-1 < iVar4) {
        if (iVar4 == 0x1e0) {
          uVar5 = 3;
        }
        else if (iVar4 < 0x1e1) {
          uVar5 = 1;
          if (iVar4 != 1) {
            if (iVar4 != 0xc) {
LAB_0010d298:
              FUN_0010480c(*(undefined8 *)(lVar8 + 0x38),2,"initialize_device",
                           "Unknown device speed: %d Mbps",iVar4);
              goto LAB_0010d2e4;
            }
            uVar5 = 2;
          }
        }
        else if (iVar4 == 5000) {
          uVar5 = 4;
        }
        else {
          if (iVar4 != 10000) goto LAB_0010d298;
          uVar5 = 5;
        }
        *(undefined4 *)(lVar8 + 0x54) = uVar5;
      }
      goto LAB_0010d2e4;
    }
  }
LAB_0010d354:
  iVar4 = -0xb;
LAB_0010d3f4:
  libusb_unref_device(lVar8);
  return iVar4;
LAB_0010d698:
  FUN_0010480c(0,4,"linux_get_parent_info","Dev %p (%s) has parent %p (%s) port %d",lVar8,param_4,
               *(long *)(lVar8 + 0x48),local_28,*(undefined1 *)(lVar8 + 0x41));
LAB_0010d650:
  free(local_28);
LAB_0010d658:
  FUN_001043e4(lVar8);
  return 0;
}

