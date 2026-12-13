// 功能：功能未能确认；可见对 usbi_log、ioctl 的调用。
// rea decompile_all
// name: FUN_00110894
// address: 0x110894
// body: available
// range: 0x110894-0x110897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00110894(long param_1,long param_2,ulong param_3,int param_4)

{
  undefined8 *puVar1;
  pthread_mutex_t *__mutex;
  long *plVar2;
  pthread_mutex_t *ppVar3;
  int *piVar4;
  void *__dest;
  int iVar5;
  byte bVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined8 uVar16;
  int iVar17;
  ulong uVar18;
  undefined1 *puStack_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x60);
  pthread_mutex_lock(__mutex);
  if (0 < param_4 && param_3 != 0) {
    uVar18 = 0;
    do {
      while( true ) {
        uVar10 = (uint)*(short *)(param_2 + uVar18 * 8 + 6);
        if (uVar10 != 0) break;
LAB_00110ab0:
        uVar18 = (ulong)((int)uVar18 + 1);
        if (param_4 < 1 || param_3 <= uVar18) goto LAB_00110ad8;
      }
      param_4 = param_4 + -1;
      iVar8 = *(int *)(param_2 + uVar18 * 8);
      lVar12 = *(long *)(param_1 + 0x58);
      lVar11 = lVar12 + -0x38;
      if (param_1 + 0x50 == lVar12) {
LAB_00110a98:
        usbi_log(param_1,1,"op_handle_events","cannot find handle for fd %d");
        goto LAB_00110ab0;
      }
      iVar15 = *(int *)(lVar12 + 0x1c);
      while (piVar13 = (int *)(lVar12 + 0x1c), iVar15 != iVar8) {
        lVar12 = *(long *)(lVar11 + 0x40);
        lVar11 = lVar12 + -0x38;
        if (param_1 + 0x50 == lVar12) break;
        iVar15 = *(int *)(lVar12 + 0x1c);
      }
      if ((piVar13 == (int *)0x0) || (*piVar13 != iVar8)) goto LAB_00110a98;
      if ((uVar10 >> 3 & 1) == 0) {
LAB_001109c0:
LAB_001109dc:
        do {
          iVar8 = ioctl(*(int *)(lVar11 + 0x54),0x4008550d,&puStack_8);
          if (iVar8 == -1) {
            piVar13 = __errno_location();
            iVar15 = *piVar13;
            if (iVar15 != 0xb) {
LAB_00110b10:
              if (iVar15 != 0x13) {
                usbi_log(*(undefined8 *)(*(long *)(lVar11 + 0x48) + 0x38),1,"reap_for_handle",
                         "reap failed error %d errno=%d",iVar8);
                pthread_mutex_unlock(__mutex);
                return -1;
              }
            }
            goto LAB_00110ab0;
          }
          if (iVar8 < 0) {
            piVar13 = __errno_location();
            iVar15 = *piVar13;
            goto LAB_00110b10;
          }
          piVar13 = *(int **)(puStack_8 + 0x30);
          plVar2 = (long *)(piVar13 + 0x2a);
          usbi_log(0,4,"reap_for_handle","urb type=%d status=%d transferred=%d",*puStack_8,
                   *(undefined4 *)(puStack_8 + 4),*(undefined4 *)(puStack_8 + 0x1c));
          puVar7 = puStack_8;
          bVar6 = *(byte *)((long)piVar13 + 0xb2);
          if (bVar6 == 1) {
            iVar8 = *piVar13;
            ppVar3 = (pthread_mutex_t *)(piVar13 + 0x12);
            piVar4 = piVar13 + (long)iVar8 * 3 + 0x3a;
            iVar15 = piVar4[3];
            pthread_mutex_lock(ppVar3);
            if (iVar15 < 1) {
LAB_00110bfc:
              iVar8 = -5;
              usbi_log(*(undefined8 *)(*(long *)(*(long *)(piVar13 + 0x2a) + 0x48) + 0x38),1,
                       "handle_iso_completion","could not locate urb!");
              pthread_mutex_unlock(ppVar3);
              goto LAB_00110a78;
            }
            if (puVar7 == (undefined1 *)**(undefined8 **)(piVar13 + (long)iVar8 * 3 + 0x3a)) {
              iVar9 = 1;
            }
            else {
              lVar12 = 1;
              do {
                iVar9 = (int)lVar12;
                if (iVar15 <= iVar9) goto LAB_00110bfc;
                puVar1 = *(undefined8 **)(piVar13 + (long)iVar8 * 3 + 0x3a) + lVar12;
                lVar12 = lVar12 + 1;
              } while (puVar7 != (undefined1 *)*puVar1);
              iVar9 = iVar9 + 1;
            }
            usbi_log(0,4,"handle_iso_completion","handling completion status %d of iso urb %d/%d",
                     *(undefined4 *)(puVar7 + 4),iVar9,iVar15);
            iVar8 = *(int *)(puVar7 + 0x24);
            if (0 < iVar8) {
              iVar17 = 0;
              puVar14 = (undefined4 *)(puVar7 + 0x3c);
              do {
                while( true ) {
                  iVar5 = piVar4[6];
                  uVar10 = puVar14[1];
                  piVar4[6] = iVar5 + 1;
                  lVar12 = (long)iVar5;
                  *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x44) = 0;
                  if (0xffffffba < uVar10) break;
                  if (0xffffffb8 < uVar10) goto LAB_001110bc;
                  if (uVar10 != 0xffffff98) {
                    if (uVar10 < 0xffffff99) {
                      if (uVar10 != 0) {
                        if (uVar10 != 0xffffff94) goto LAB_00110f88;
LAB_00111058:
                        usbi_log(0,4,"handle_iso_completion","device removed");
                        *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x44) = 5;
                        iVar8 = *(int *)(puVar7 + 0x24);
                      }
                    }
                    else {
                      if (uVar10 == 0xffffffac) goto LAB_001110bc;
                      if (uVar10 != 0xffffffb5) goto LAB_00110f88;
                      usbi_log(0,4,"handle_iso_completion","overflow error");
                      *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x44) = 6;
                      iVar8 = *(int *)(puVar7 + 0x24);
                    }
                  }
LAB_00110f20:
                  iVar17 = iVar17 + 1;
                  *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x40) = *puVar14;
                  puVar14 = puVar14 + 3;
                  if (iVar8 <= iVar17) goto LAB_00110fe4;
                }
                if (uVar10 == 0xffffffe0) {
                  usbi_log(0,4,"handle_iso_completion","detected endpoint stall");
                  *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x44) = 4;
                  iVar8 = *(int *)(puVar7 + 0x24);
                  goto LAB_00110f20;
                }
                if (0xffffffe0 < uVar10) {
                  if (uVar10 == 0xffffffee) goto LAB_001110bc;
                  if (uVar10 != 0xfffffffe) {
                    if (uVar10 == 0xffffffed) goto LAB_00111058;
                    goto LAB_00110f88;
                  }
                  goto LAB_00110f20;
                }
                if (uVar10 + 0x3f < 2) {
LAB_001110bc:
                  usbi_log(0,4,"handle_iso_completion","low-level USB error %d");
                  *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x44) = 1;
                  iVar8 = *(int *)(puVar7 + 0x24);
                  goto LAB_00110f20;
                }
LAB_00110f88:
                iVar17 = iVar17 + 1;
                usbi_log(*(undefined8 *)(*(long *)(*plVar2 + 0x48) + 0x38),2,"handle_iso_completion"
                         ,"unrecognised urb status %d");
                iVar8 = *(int *)(puVar7 + 0x24);
                *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x44) = 1;
                *(undefined4 *)((long)plVar2 + lVar12 * 0xc + 0x40) = *puVar14;
                puVar14 = puVar14 + 3;
              } while (iVar17 < iVar8);
            }
LAB_00110fe4:
            iVar8 = *(int *)(puVar7 + 4);
            piVar4[4] = piVar4[4] + 1;
            if (piVar4[2] == 0) {
              if (iVar8 == -0x68) {
LAB_0011123c:
                uVar16 = 0;
              }
              else {
                if (iVar8 < -0x67) {
                  if (iVar8 == -0x6c) {
                    uVar16 = 5;
                    usbi_log(0,4,"handle_iso_completion","device removed");
                    goto joined_r0x001111f4;
                  }
                }
                else if ((iVar8 == -2) || (iVar8 == 0)) goto LAB_0011123c;
                uVar16 = 1;
                usbi_log(*(undefined8 *)(*(long *)(*(long *)(piVar13 + 0x2a) + 0x48) + 0x38),2,
                         "handle_iso_completion","unrecognised urb status %d");
              }
joined_r0x001111f4:
              if (iVar15 == iVar9) {
                usbi_log(0,4,"handle_iso_completion","last URB in transfer --> complete!");
                FUN_0010e458(piVar4,piVar4 + 3);
                pthread_mutex_unlock(ppVar3);
                iVar8 = usbi_handle_transfer_completion(piVar13,uVar16);
                goto joined_r0x00111348;
              }
            }
            else {
              usbi_log(0,4,"handle_iso_completion","CANCEL: urb status %d");
              if (iVar15 == piVar4[4]) {
                usbi_log(0,4,"handle_iso_completion","CANCEL: last URB handled, reporting");
                FUN_0010e458(piVar4,piVar4 + 3);
                if (piVar4[2] != 2) {
                  pthread_mutex_unlock(ppVar3);
                  iVar8 = usbi_handle_transfer_completion(piVar13,1);
                  goto joined_r0x00111348;
                }
                goto LAB_0011127c;
              }
            }
            pthread_mutex_unlock(ppVar3);
            goto LAB_001109dc;
          }
          if (bVar6 == 0) {
            ppVar3 = (pthread_mutex_t *)(piVar13 + 0x12);
            lVar12 = (long)*piVar13;
            pthread_mutex_lock(ppVar3);
            usbi_log(0,4,"handle_control_completion","handling completion status %d",
                     *(undefined4 *)(puVar7 + 4));
            iVar8 = piVar13[lVar12 * 3 + 0x3c];
            piVar13[0xe] = piVar13[0xe] + *(int *)(puVar7 + 0x1c);
            iVar15 = *(int *)(puVar7 + 4);
            if (iVar8 == 2) {
              if ((iVar15 + 2U & 0xfffffffd) != 0) {
                usbi_log(*(undefined8 *)(*(long *)(*(long *)(piVar13 + 0x2a) + 0x48) + 0x38),2,
                         "handle_control_completion","cancel: unrecognised urb status %d");
              }
              free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
              (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
              (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
LAB_0011127c:
              pthread_mutex_unlock((pthread_mutex_t *)(piVar13 + 0x12));
              goto LAB_00111280;
            }
            if (iVar15 < -0x3d) {
              if (iVar15 < -0x3f) {
                if (iVar15 != -0x4b) {
                  if (iVar15 < -0x4a) {
                    if (iVar15 == -0x6c) goto LAB_001115f8;
                    if (iVar15 == -0x54) goto LAB_00111170;
                  }
                  else if (iVar15 + 0x47U < 2) goto LAB_00111170;
                  goto LAB_001113e0;
                }
                usbi_log(0,4,"handle_control_completion","control overflow error");
                free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
                (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
                (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
                pthread_mutex_unlock(ppVar3);
                iVar8 = usbi_handle_transfer_completion(piVar13,6);
              }
              else {
LAB_00111170:
                usbi_log(0,4,"handle_control_completion","low-level bus error occurred");
                free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
                (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
                (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
                pthread_mutex_unlock(ppVar3);
                iVar8 = usbi_handle_transfer_completion(piVar13,1);
              }
            }
            else if (iVar15 == -0x13) {
LAB_001115f8:
              usbi_log(0,4,"handle_control_completion","device removed");
              free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
              (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
              (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
              pthread_mutex_unlock(ppVar3);
              iVar8 = usbi_handle_transfer_completion(piVar13,5);
            }
            else if (iVar15 < -0x12) {
              if (iVar15 != -0x20) goto LAB_001113e0;
              usbi_log(0,4,"handle_control_completion","unsupported control request");
              free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
              (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
              (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
              pthread_mutex_unlock(ppVar3);
              iVar8 = usbi_handle_transfer_completion(piVar13,4);
            }
            else {
              uVar16 = 3;
              if ((iVar15 == -2) || (uVar16 = 0, iVar15 == 0)) {
                free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
                (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
                (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
                pthread_mutex_unlock(ppVar3);
                iVar8 = usbi_handle_transfer_completion(piVar13,uVar16);
              }
              else {
LAB_001113e0:
                usbi_log(*(undefined8 *)(*(long *)(*(long *)(piVar13 + 0x2a) + 0x48) + 0x38),2,
                         "handle_control_completion","unrecognised urb status %d");
                free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
                (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
                (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
                pthread_mutex_unlock(ppVar3);
                iVar8 = usbi_handle_transfer_completion(piVar13,1);
              }
            }
          }
          else {
            if (4 < bVar6) {
              iVar8 = -99;
              usbi_log(*(undefined8 *)(*(long *)(lVar11 + 0x48) + 0x38),1,"reap_for_handle",
                       "unrecognised endpoint type %x",bVar6);
              goto LAB_00110a78;
            }
            ppVar3 = (pthread_mutex_t *)(piVar13 + 0x12);
            lVar12 = (long)*piVar13;
            iVar15 = (int)((long)puStack_8 - *(long *)(piVar13 + lVar12 * 3 + 0x3a) >> 3) *
                     -0x49249249;
            pthread_mutex_lock(ppVar3);
            iVar8 = iVar15 + 1;
            usbi_log(0,4,"handle_bulk_completion","handling completion status %d of bulk urb %d/%d",
                     *(undefined4 *)(puVar7 + 4),iVar8,piVar13[lVar12 * 3 + 0x3d]);
            piVar13[lVar12 * 3 + 0x3e] = piVar13[lVar12 * 3 + 0x3e] + 1;
            if (piVar13[lVar12 * 3 + 0x3c] == 0) {
              iVar9 = *(int *)(puVar7 + 0x1c);
              iVar17 = *(int *)(puVar7 + 4);
              piVar13[0xe] = piVar13[0xe] + iVar9;
              if (-0x46 < iVar17) {
                if (iVar17 != -0x20) {
                  if (iVar17 < -0x1f) {
                    if (iVar17 + 0x3fU < 2) goto LAB_0011139c;
                  }
                  else {
                    if ((iVar17 == -2) || (iVar17 == 0)) goto LAB_00111564;
                    if (iVar17 == -0x13) {
LAB_0011110c:
                      usbi_log(0,4,"handle_bulk_completion","device removed");
                      piVar13[lVar12 * 3 + 0x3f] = 5;
                      goto LAB_00111130;
                    }
                  }
                  goto LAB_0011143c;
                }
                usbi_log(0,4,"handle_bulk_completion","detected endpoint stall");
                if (piVar13[lVar12 * 3 + 0x3f] == 0) {
                  piVar13[lVar12 * 3 + 0x3f] = 4;
                }
                goto LAB_00111130;
              }
              if (iVar17 < -0x47) {
                if (iVar17 != -0x68) {
                  if (iVar17 < -0x67) {
                    if (iVar17 == -0x79) goto LAB_00111564;
                    if (iVar17 == -0x6c) goto LAB_0011110c;
                  }
                  else {
                    if (iVar17 == -0x54) goto LAB_0011139c;
                    if (iVar17 == -0x4b) {
                      usbi_log(0,4,"handle_bulk_completion","overflow, actual_length=%d",iVar9);
                      if (piVar13[lVar12 * 3 + 0x3f] == 0) {
                        piVar13[lVar12 * 3 + 0x3f] = 6;
                      }
                      goto LAB_00110d50;
                    }
                  }
LAB_0011143c:
                  usbi_log(*(undefined8 *)(*(long *)(*(long *)(piVar13 + 0x2a) + 0x48) + 0x38),2,
                           "handle_bulk_completion","unrecognised urb status %d");
                  piVar13[lVar12 * 3 + 0x3c] = 4;
                  goto LAB_001113c0;
                }
LAB_00111564:
                if (iVar15 == piVar13[lVar12 * 3 + 0x3d] + -1) {
                  usbi_log(0,4,"handle_bulk_completion","last URB in transfer --> complete!");
                  goto LAB_00110d50;
                }
                if (*(int *)(puVar7 + 0x18) <= iVar9) goto LAB_001112c8;
                usbi_log(0,4,"handle_bulk_completion","short transfer %d/%d --> complete!",iVar9);
                if (piVar13[lVar12 * 3 + 0x3c] == 0) {
                  piVar13[lVar12 * 3 + 0x3c] = 3;
                }
                else if (piVar13[lVar12 * 3 + 0x3c] == 4) goto LAB_001113c0;
              }
              else {
LAB_0011139c:
                usbi_log(0,4,"handle_bulk_completion","low level error %d");
                piVar13[lVar12 * 3 + 0x3c] = 4;
LAB_001113c0:
                if (piVar13[lVar12 * 3 + 0x3f] == 0) {
                  piVar13[lVar12 * 3 + 0x3f] = 1;
                }
              }
LAB_00111130:
              if (piVar13[lVar12 * 3 + 0x3e] != piVar13[lVar12 * 3 + 0x3d]) {
                FUN_0010d210(piVar13,iVar8);
                goto LAB_001112c8;
              }
            }
            else {
              usbi_log(0,4,"handle_bulk_completion","abnormal reap: urb status %d",
                       *(undefined4 *)(puVar7 + 4));
              if (0 < *(int *)(puVar7 + 0x1c)) {
                __dest = (void *)(*(long *)(piVar13 + 0x36) + (long)piVar13[0xe]);
                usbi_log(0,4,"handle_bulk_completion","received %d bytes of surplus data");
                if (__dest != *(void **)(puVar7 + 0x10)) {
                  usbi_log(0,4,"handle_bulk_completion",
                           "moving surplus data from offset %d to offset %d",
                           (long)*(void **)(puVar7 + 0x10) - *(long *)(piVar13 + 0x36),
                           (long)__dest - *(long *)(piVar13 + 0x36));
                  memmove(__dest,*(void **)(puVar7 + 0x10),(long)*(int *)(puVar7 + 0x1c));
                }
                piVar13[0xe] = piVar13[0xe] + *(int *)(puVar7 + 0x1c);
              }
              if (piVar13[lVar12 * 3 + 0x3e] != piVar13[lVar12 * 3 + 0x3d]) {
LAB_001112c8:
                pthread_mutex_unlock(ppVar3);
                goto LAB_001109dc;
              }
              usbi_log(0,4,"handle_bulk_completion","abnormal reap: last URB handled, reporting");
              if ((piVar13[lVar12 * 3 + 0x3c] != 3) && (piVar13[lVar12 * 3 + 0x3f] == 0)) {
                piVar13[lVar12 * 3 + 0x3f] = 1;
              }
            }
LAB_00110d50:
            free(*(void **)(piVar13 + lVar12 * 3 + 0x3a));
            (piVar13 + lVar12 * 3 + 0x3a)[0] = 0;
            (piVar13 + lVar12 * 3 + 0x3a)[1] = 0;
            pthread_mutex_unlock(ppVar3);
            if (piVar13[lVar12 * 3 + 0x3c] != 2) {
              iVar8 = usbi_handle_transfer_completion(piVar13,piVar13[lVar12 * 3 + 0x3f]);
              if (iVar8 != 0) break;
              goto LAB_001109dc;
            }
LAB_00111280:
            iVar8 = usbi_handle_transfer_cancellation(piVar13);
          }
joined_r0x00111348:
        } while (iVar8 == 0);
        if ((iVar8 != -4) && (iVar8 < 0)) {
LAB_00110a78:
          pthread_mutex_unlock(__mutex);
          return iVar8;
        }
        goto LAB_00110ab0;
      }
      usbi_remove_pollfd(*(undefined8 *)(*(long *)(lVar11 + 0x48) + 0x38),iVar8);
      piVar13[1] = 1;
      pthread_mutex_lock((pthread_mutex_t *)linux_hotplug_lock);
      lVar12 = *(long *)(lVar11 + 0x48);
      if (*(int *)(lVar12 + 0x84) == 0) {
        pthread_mutex_unlock((pthread_mutex_t *)linux_hotplug_lock);
        uVar10 = piVar13[2];
      }
      else {
        linux_device_disconnected(*(undefined1 *)(lVar12 + 0x40),*(undefined1 *)(lVar12 + 0x50));
        pthread_mutex_unlock((pthread_mutex_t *)linux_hotplug_lock);
        uVar10 = piVar13[2];
      }
      if ((uVar10 >> 4 & 1) != 0) goto LAB_001109c0;
      usbi_handle_disconnect(lVar11);
      uVar18 = (ulong)((int)uVar18 + 1);
    } while (0 < param_4 && uVar18 < param_3);
  }
LAB_00110ad8:
  pthread_mutex_unlock(__mutex);
  return 0;
}

