// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010ad7c
// address: 0x10ad7c
// body: available
// range: 0x10ad7c-0x10b777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010ad7c(long param_1)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  void *__dest;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  char *pcVar15;
  long lVar16;
  int iVar17;
  char *local_28;
  undefined4 *local_20;
  int local_14;
  undefined1 *local_8;
  
  iVar6 = ioctl(*(int *)(param_1 + 0x58),0x4008550d,&local_8);
  if (iVar6 == -1) {
    piVar7 = __errno_location();
    if (*piVar7 == 0xb) {
      return 1;
    }
LAB_0010add8:
    piVar7 = __errno_location();
    if (*piVar7 == 0x13) {
      uVar8 = 0xfffffffc;
    }
    else {
      FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"reap_for_handle",
                   "reap failed error %d errno=%d",iVar6);
      uVar8 = 0xffffffff;
    }
    return uVar8;
  }
  if (iVar6 < 0) goto LAB_0010add8;
  lVar16 = *(long *)(local_8 + 0x30);
  plVar11 = (long *)(lVar16 + 0x78);
  FUN_0010480c(0,4,"reap_for_handle","urb type=%d status=%d transferred=%d",*local_8,
               *(undefined4 *)(local_8 + 4),*(undefined4 *)(local_8 + 0x1c));
  if (4 < *(byte *)(lVar16 + 0x82)) {
    FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"reap_for_handle",
                 "unrecognised endpoint type %x");
    return 0xffffff9d;
  }
  __mutex = (pthread_mutex_t *)(lVar16 + 0x48);
  switch(*(byte *)(lVar16 + 0x82)) {
  case 0:
    puVar12 = (undefined8 *)FUN_0010a4d8(lVar16);
    pthread_mutex_lock(__mutex);
    FUN_0010480c(0,4,"handle_control_completion","handling completion status %d",
                 *(undefined4 *)(local_8 + 4));
    iVar6 = *(int *)(local_8 + 4);
    iVar17 = *(int *)(puVar12 + 1);
    *(int *)(lVar16 + 0x38) = *(int *)(lVar16 + 0x38) + *(int *)(local_8 + 0x1c);
    if (iVar17 != 2) {
      if (iVar6 < -0x3d) {
        if (iVar6 < -0x3f) {
          if (iVar6 != -0x4b) {
            if (iVar6 < -0x4a) {
              if (iVar6 == -0x6c) goto LAB_0010b700;
              if (iVar6 == -0x54) goto LAB_0010b68c;
            }
            else if (iVar6 + 0x47U < 2) goto LAB_0010b68c;
            goto LAB_0010b658;
          }
          uVar13 = 6;
          FUN_0010480c(0,4,"handle_control_completion","control overflow error");
        }
        else {
LAB_0010b68c:
          FUN_0010480c(0,4,"handle_control_completion","low-level bus error occurred");
LAB_0010b6a8:
          uVar13 = 1;
        }
      }
      else if (iVar6 == -0x13) {
LAB_0010b700:
        uVar13 = 5;
        FUN_0010480c(0,4,"handle_control_completion","device removed");
      }
      else if (iVar6 < -0x12) {
        if (iVar6 != -0x20) {
LAB_0010b658:
          FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x78) + 0x48) + 0x38),2,
                       "handle_control_completion","unrecognised urb status %d");
          goto LAB_0010b6a8;
        }
        uVar13 = 4;
        FUN_0010480c(0,4,"handle_control_completion","unsupported control request");
      }
      else if (iVar6 == -2) {
        uVar13 = 3;
      }
      else {
        uVar13 = 0;
        if (iVar6 != 0) goto LAB_0010b658;
      }
      free((void *)*puVar12);
      *puVar12 = 0;
LAB_0010b208:
      pthread_mutex_unlock(__mutex);
LAB_0010b158:
      uVar8 = FUN_00108de4(lVar16,uVar13);
      return uVar8;
    }
    if (iVar6 != 0 && iVar6 != -2) {
      FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x78) + 0x48) + 0x38),2,
                   "handle_control_completion","cancel: unrecognised urb status %d");
    }
    free((void *)*puVar12);
    *puVar12 = 0;
    break;
  case 1:
    plVar9 = (long *)FUN_0010a4d8(lVar16);
    iVar6 = *(int *)((long)plVar9 + 0xc);
    pthread_mutex_lock(__mutex);
    lVar10 = 0;
    do {
      if (iVar6 <= (int)lVar10) {
        FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x78) + 0x48) + 0x38),1,
                     "handle_iso_completion","could not locate urb!");
        pthread_mutex_unlock(__mutex);
        return 0xfffffffb;
      }
      iVar17 = (int)lVar10 + 1;
      lVar1 = lVar10 * 8;
      lVar10 = lVar10 + 1;
    } while (local_8 != *(undefined1 **)(*plVar9 + lVar1));
    FUN_0010480c(0,4,"handle_iso_completion","handling completion status %d of iso urb %d/%d",
                 *(undefined4 *)(local_8 + 4),iVar17,iVar6);
    local_28 = "unrecognised urb status %d";
    local_20 = (undefined4 *)(local_8 + 0x3c);
    for (local_14 = 0; local_14 < *(int *)(local_8 + 0x24); local_14 = local_14 + 1) {
      lVar10 = plVar9[3];
      *(int *)(plVar9 + 3) = (int)lVar10 + 1;
      lVar10 = (long)(int)lVar10;
      uVar2 = local_20[1];
      *(undefined4 *)((long)plVar11 + lVar10 * 0xc + 0x44) = 0;
      if (uVar2 < 0xffffffbb) {
        if (uVar2 < 0xffffffb9) {
          if (uVar2 == 0xffffff98) goto LAB_0010b104;
          if (0xffffff98 < uVar2) {
            if (uVar2 != 0xffffffac) {
              if (uVar2 != 0xffffffb5) goto LAB_0010b068;
              FUN_0010480c(0,4,"handle_iso_completion","overflow error");
              uVar13 = 6;
              goto LAB_0010b0fc;
            }
            goto LAB_0010b09c;
          }
          if (uVar2 == 0) goto LAB_0010b104;
          bVar5 = uVar2 == 0xffffff94;
LAB_0010b028:
          if (!bVar5) goto LAB_0010b068;
          FUN_0010480c(0,4,"handle_iso_completion","device removed");
          uVar13 = 5;
        }
        else {
LAB_0010b09c:
          pcVar15 = "low-level USB error %d";
          uVar14 = 4;
          uVar8 = 0;
LAB_0010b0b0:
          FUN_0010480c(uVar8,uVar14,"handle_iso_completion",pcVar15);
          uVar13 = 1;
        }
        *(undefined4 *)((long)plVar11 + lVar10 * 0xc + 0x44) = uVar13;
      }
      else if (uVar2 == 0xffffffe0) {
        FUN_0010480c(0,4,"handle_iso_completion","detected endpoint stall");
        uVar13 = 4;
LAB_0010b0fc:
        *(undefined4 *)((long)plVar11 + lVar10 * 0xc + 0x44) = uVar13;
      }
      else {
        if (uVar2 < 0xffffffe1) {
          if (uVar2 + 0x3f < 2) goto LAB_0010b09c;
LAB_0010b068:
          uVar14 = 2;
          uVar8 = *(undefined8 *)(*(long *)(*plVar11 + 0x48) + 0x38);
          pcVar15 = local_28;
          goto LAB_0010b0b0;
        }
        if (uVar2 == 0xffffffee) goto LAB_0010b09c;
        if (uVar2 != 0xfffffffe) {
          bVar5 = uVar2 == 0xffffffed;
          goto LAB_0010b028;
        }
      }
LAB_0010b104:
      *(undefined4 *)((long)plVar11 + lVar10 * 0xc + 0x40) = *local_20;
      local_20 = local_20 + 3;
    }
    iVar3 = *(int *)(local_8 + 4);
    *(int *)(plVar9 + 2) = (int)plVar9[2] + 1;
    if ((int)plVar9[1] == 0) {
      if (iVar3 == -0x68) {
LAB_0010b1b0:
        uVar13 = 0;
      }
      else {
        if (iVar3 < -0x67) {
          if (iVar3 == -0x6c) {
            uVar13 = 5;
            FUN_0010480c(0,4,"handle_iso_completion","device removed");
            goto LAB_0010b1d8;
          }
        }
        else if ((iVar3 == -2) || (iVar3 == 0)) goto LAB_0010b1b0;
        uVar13 = 1;
        FUN_0010480c(*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x78) + 0x48) + 0x38),2,
                     "handle_iso_completion","unrecognised urb status %d");
      }
LAB_0010b1d8:
      if (iVar6 != iVar17) goto LAB_0010b434;
      FUN_0010480c(0,4,"handle_iso_completion","last URB in transfer --> complete!");
      FUN_0010a4f8(plVar9);
      goto LAB_0010b208;
    }
    FUN_0010480c(0,4,"handle_iso_completion","CANCEL: urb status %d");
    if (iVar6 != (int)plVar9[2]) goto LAB_0010b434;
    FUN_0010480c(0,4,"handle_iso_completion","CANCEL: last URB handled, reporting");
    FUN_0010a4f8(plVar9);
    if ((int)plVar9[1] != 2) {
      pthread_mutex_unlock(__mutex);
      uVar13 = 1;
      goto LAB_0010b158;
    }
    break;
  default:
    plVar11 = (long *)FUN_0010a4d8(lVar16);
    iVar17 = (int)((long)local_8 - *plVar11 >> 3) * -0x49249249;
    pthread_mutex_lock(__mutex);
    iVar6 = iVar17 + 1;
    FUN_0010480c(0,4,"handle_bulk_completion","handling completion status %d of bulk urb %d/%d",
                 *(undefined4 *)(local_8 + 4),iVar6,*(undefined4 *)((long)plVar11 + 0xc));
    *(int *)(plVar11 + 2) = (int)plVar11[2] + 1;
    if ((int)plVar11[1] == 0) {
      iVar3 = *(int *)(local_8 + 0x1c);
      *(int *)(lVar16 + 0x38) = *(int *)(lVar16 + 0x38) + iVar3;
      iVar4 = *(int *)(local_8 + 4);
      if (iVar4 < -0x45) {
        if (iVar4 < -0x47) {
          if (iVar4 != -0x68) {
            if (-0x68 < iVar4) {
              if (iVar4 != -0x54) {
                if (iVar4 != -0x4b) goto LAB_0010b454;
                FUN_0010480c(0,4,"handle_bulk_completion","overflow, actual_length=%d");
                if (*(int *)((long)plVar11 + 0x14) == 0) {
                  uVar13 = 6;
                  goto LAB_0010b36c;
                }
                goto LAB_0010b370;
              }
              goto LAB_0010b494;
            }
            if (iVar4 != -0x79) {
              bVar5 = iVar4 == -0x6c;
              goto LAB_0010b3d8;
            }
          }
LAB_0010b524:
          if (iVar17 == *(int *)((long)plVar11 + 0xc) + -1) {
            FUN_0010480c(0,4,"handle_bulk_completion","last URB in transfer --> complete!");
            goto LAB_0010b370;
          }
          if (*(int *)(local_8 + 0x18) <= iVar3) goto LAB_0010b434;
          FUN_0010480c(0,4,"handle_bulk_completion","short transfer %d/%d --> complete!");
          if ((int)plVar11[1] != 0) goto LAB_0010b400;
          uVar13 = 3;
        }
        else {
LAB_0010b494:
          pcVar15 = "low level error %d";
          uVar14 = 4;
          uVar8 = 0;
LAB_0010b4b0:
          FUN_0010480c(uVar8,uVar14,"handle_bulk_completion",pcVar15,iVar4);
          uVar13 = 4;
        }
        *(undefined4 *)(plVar11 + 1) = uVar13;
      }
      else {
        if (iVar4 != -0x20) {
          if (iVar4 < -0x1f) {
            if (iVar4 + 0x3fU < 2) goto LAB_0010b494;
          }
          else {
            if ((iVar4 == -2) || (iVar4 == 0)) goto LAB_0010b524;
            bVar5 = iVar4 == -0x13;
LAB_0010b3d8:
            if (bVar5) {
              FUN_0010480c(0,4,"handle_bulk_completion","device removed");
              uVar13 = 5;
              goto LAB_0010b3fc;
            }
          }
LAB_0010b454:
          pcVar15 = "unrecognised urb status %d";
          uVar14 = 2;
          uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x78) + 0x48) + 0x38);
          goto LAB_0010b4b0;
        }
        FUN_0010480c(0,4,"handle_bulk_completion","detected endpoint stall");
        if (*(int *)((long)plVar11 + 0x14) == 0) {
          uVar13 = 4;
LAB_0010b3fc:
          *(undefined4 *)((long)plVar11 + 0x14) = uVar13;
        }
      }
LAB_0010b400:
      if (((int)plVar11[1] == 4) && (*(int *)((long)plVar11 + 0x14) == 0)) {
        *(undefined4 *)((long)plVar11 + 0x14) = 1;
      }
      if ((int)plVar11[2] != *(int *)((long)plVar11 + 0xc)) {
        FUN_0010a61c(lVar16,iVar6);
LAB_0010b434:
        pthread_mutex_unlock(__mutex);
        return 0;
      }
    }
    else {
      FUN_0010480c(0,4,"handle_bulk_completion","abnormal reap: urb status %d",
                   *(undefined4 *)(local_8 + 4));
      if (0 < *(int *)(local_8 + 0x1c)) {
        __dest = (void *)(*(long *)(lVar16 + 0xa8) + (long)*(int *)(lVar16 + 0x38));
        FUN_0010480c(0,4,"handle_bulk_completion","received %d bytes of surplus data");
        if (__dest != *(void **)(local_8 + 0x10)) {
          FUN_0010480c(0,4,"handle_bulk_completion",
                       "moving surplus data from offset %d to offset %d",
                       (long)*(void **)(local_8 + 0x10) - *(long *)(lVar16 + 0xa8),
                       (long)__dest - *(long *)(lVar16 + 0xa8));
          memmove(__dest,*(void **)(local_8 + 0x10),(long)*(int *)(local_8 + 0x1c));
        }
        *(int *)(lVar16 + 0x38) = *(int *)(lVar16 + 0x38) + *(int *)(local_8 + 0x1c);
      }
      if ((int)plVar11[2] != *(int *)((long)plVar11 + 0xc)) goto LAB_0010b434;
      FUN_0010480c(0,4,"handle_bulk_completion","abnormal reap: last URB handled, reporting");
      if (((int)plVar11[1] != 3) && (*(int *)((long)plVar11 + 0x14) == 0)) {
        uVar13 = 1;
LAB_0010b36c:
        *(undefined4 *)((long)plVar11 + 0x14) = uVar13;
      }
    }
LAB_0010b370:
    free((void *)*plVar11);
    *plVar11 = 0;
    pthread_mutex_unlock(__mutex);
    if ((int)plVar11[1] != 2) {
      uVar13 = *(undefined4 *)((long)plVar11 + 0x14);
      goto LAB_0010b158;
    }
    goto LAB_0010b390;
  }
  pthread_mutex_unlock(__mutex);
LAB_0010b390:
  uVar8 = FUN_00108f24(lVar16);
  return uVar8;
}

