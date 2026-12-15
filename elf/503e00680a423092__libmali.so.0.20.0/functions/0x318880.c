// 功能：功能未能确认；可见对 egl_color_buffer_retain、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00318880
// address: 0x318880
// body: available
// range: 0x318880-0x3192e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00318880(long param_1,undefined8 param_2,undefined4 param_3)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  code *pcVar19;
  long lVar20;
  char cVar21;
  float fVar22;
  int local_44;
  long local_38;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined8 local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  lVar20 = *(long *)(param_1 + 0x38);
  plVar11 = (long *)FUN_00316b80();
  local_38 = 0;
  bVar7 = *(int *)(param_1 + 0x7c) == 0x3084;
  if ((bVar7) && (*(int *)(param_1 + 0x80) == 0x3085)) {
    bVar6 = true;
    bVar5 = true;
  }
  else {
    bVar6 = false;
    bVar5 = false;
  }
  iVar8 = FUN_003acce0();
  FUN_002e73a0(*(undefined8 *)(*plVar11 + 0x18),iVar8 + -1);
  puVar12 = (undefined8 *)FUN_003a45c0(*(long *)(lVar20 + 0xa0) + 0x804e8,0x50);
  if (puVar12 == (undefined8 *)0x0) {
    bVar7 = false;
    *(undefined4 *)(plVar11 + 3) = 0x3003;
    goto LAB_00318cbc;
  }
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[7] = 0;
  puVar12[8] = 0;
  puVar12[9] = 0;
  *(undefined4 *)(puVar12 + 1) = 1;
  *puVar12 = FUN_00317940;
  if (*(int *)(param_1 + 0x50) == 1) {
    uVar18 = *(undefined8 *)(param_1 + 0x58);
  }
  else if (*(int *)(param_1 + 0x50) == 2) {
    uVar18 = *(undefined8 *)(param_1 + 0x60);
  }
  else {
    uVar18 = 0;
  }
  puVar12[4] = uVar18;
  egl_color_buffer_retain(uVar18);
  puVar12[2] = lVar20;
  puVar12[3] = param_1;
  FUN_00313680(param_1);
  *(int *)(puVar12 + 6) = iVar8 + -1;
  puVar12[5] = param_1;
  FUN_00318680(*(long *)(lVar20 + 0xa0) + 0x804e8,puVar12 + 7,param_2,param_3,
               *(undefined4 *)(puVar12[4] + 0x10),*(undefined4 *)(puVar12[4] + 0x18));
  if (*(int *)(param_1 + 0x7c) == 0x3084) {
    if (*(int *)(param_1 + 0x80) == 0x3084) {
      *(undefined4 *)(puVar12 + 9) = 0;
    }
    else {
      *(undefined4 *)(puVar12 + 9) = 1;
    }
  }
  else if (*(int *)(param_1 + 0x80) == 0x3085) {
    *(undefined4 *)(puVar12 + 9) = 2;
  }
  else {
    *(undefined4 *)(puVar12 + 9) = 3;
  }
  if (bVar7) {
    FUN_002e7220(*(undefined8 *)(*plVar11 + 0x18),1);
    FUN_002e7220(*(undefined8 *)(*plVar11 + 0x18),0);
    FUN_002e7240(*(undefined8 *)(*plVar11 + 0x18));
  }
  lVar20 = puVar12[3];
  uVar18 = puVar12[2];
  if (*(int *)(lVar20 + 0x7c) == 0x3084) {
    if (*(int *)(lVar20 + 0x80) != 0x3085) goto LAB_00318a44;
LAB_003189e0:
    iVar8 = FUN_002e7120(*(undefined8 *)(*plVar11 + 0x18),0,&local_38,bVar7);
    if (iVar8 == 0) goto LAB_003189fc;
LAB_00318b04:
    if (local_38 != 0) {
      piVar15 = (int *)(local_38 + 0x28);
      do {
        iVar8 = *piVar15;
        cVar21 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar15,0x10);
        if (bVar7) {
          *piVar15 = iVar8 + -1;
          cVar21 = ExclusiveMonitorsStatus();
        }
      } while (cVar21 != '\0');
      if (iVar8 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(local_38 + 0x20))(local_38 + 0x20);
      }
    }
    local_38 = 0;
    *(undefined4 *)(plVar11 + 3) = 0x3003;
    cVar21 = '\0';
    bVar7 = false;
  }
  else {
    if (*(int *)(lVar20 + 0x7c) == 0x3085) goto LAB_003189e0;
LAB_00318a44:
    if (*(int *)(lVar20 + 0x50) == 1) {
      uVar13 = *(undefined8 *)(lVar20 + 0x58);
    }
    else if (*(int *)(lVar20 + 0x50) == 2) {
      uVar13 = *(undefined8 *)(lVar20 + 0x60);
    }
    else {
      uVar13 = 0;
    }
    iVar8 = egl_color_buffer_get_early_display(uVar13);
    if (iVar8 == 0) goto LAB_003189e0;
    if (iVar8 == 1) {
      local_20 = 0;
      iVar8 = FUN_002e7120(*(undefined8 *)(*plVar11 + 0x18),&local_20,&local_38,bVar7);
      if (iVar8 == 0) {
        iVar8 = FUN_00315e00(uVar18,*(undefined8 *)(*plVar11 + 0x60),local_20);
        if (local_20 != 0) {
          piVar15 = (int *)(local_20 + 0x28);
          do {
            iVar9 = *piVar15;
            cVar21 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar4) {
              *piVar15 = iVar9 + -1;
              cVar21 = ExclusiveMonitorsStatus();
            }
          } while (cVar21 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(local_20 + 0x20))(local_20 + 0x20);
          }
        }
        if (*(int *)(lVar20 + 0x50) == 1) {
          uVar18 = *(undefined8 *)(lVar20 + 0x58);
        }
        else if (*(int *)(lVar20 + 0x50) == 2) {
          uVar18 = *(undefined8 *)(lVar20 + 0x60);
        }
        else {
          uVar18 = 0;
        }
        egl_color_buffer_set_fence(uVar18,iVar8);
        if (iVar8 != -1) goto LAB_003189fc;
      }
      goto LAB_00318b04;
    }
    uVar18 = FUN_0053f240(0xf);
    FUN_0053f680(2,"ERROR",uVar18,"In file: ../egl/src/mali_egl_window_surface.c  line: 1451",
                 "eglp_flush_frame_manager","Got unsupported EGL color buffer sync method %d",iVar8)
    ;
    thunk_FUN_005399a0();
LAB_003189fc:
    if ((*(int *)(param_1 + 0x70) == 0x3094) && (bVar7)) {
      if (*(int *)(param_1 + 0x50) == 1) {
        lVar20 = *(long *)(param_1 + 0x58);
      }
      else if (*(int *)(param_1 + 0x50) == 2) {
        lVar20 = *(long *)(param_1 + 0x60);
      }
      else {
        lVar20 = 0;
      }
      bVar4 = true;
      egl_color_buffer_retain(lVar20);
    }
    else {
      bVar4 = false;
      lVar20 = 0;
    }
    plVar14 = (long *)FUN_00316b80();
    *(undefined1 *)(param_1 + 0x1ae) = 0;
    *(undefined1 *)(param_1 + 0x1af) = 0;
    if (*(int *)(param_1 + 0x7c) == 0x3084) {
      egl_color_buffer_release(*(undefined8 *)(param_1 + 0x58));
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined8 *)(param_1 + 0x58) = 0;
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0xd0);
    iVar8 = 0;
    FUN_002e7260(*(undefined8 *)(*plVar14 + 0x18));
    pthread_mutex_lock(__mutex);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    pthread_mutex_unlock(__mutex);
    if ((bVar5) || (iVar8 = egl_color_buffer_get_early_display(puVar12[4]), iVar8 != 1)) {
LAB_00318ba4:
      piVar15 = (int *)(puVar12 + 1);
      do {
        cVar21 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
        if (bVar5) {
          *piVar15 = *piVar15 + 1;
          cVar21 = ExclusiveMonitorsStatus();
        }
      } while (cVar21 != '\0');
      local_44 = 0;
      if (iVar8 == 0) {
        local_44 = egl_color_buffer_get_non_thread_safe(puVar12[4]);
      }
      iVar8 = FUN_00353d00(local_38,FUN_00317a00,puVar12,0);
      if (iVar8 == 0) {
        cVar21 = *(char *)(param_1 + 0x1a7);
        if (cVar21 == '\0') {
          cVar21 = '\x01';
          *(undefined4 *)(plVar11 + 3) = 0x3003;
          bVar7 = false;
        }
        else {
          do {
            iVar8 = sem_wait((sem_t *)(param_1 + 0x150));
            if (iVar8 != -1) break;
            piVar15 = __errno_location();
          } while (*piVar15 == 4);
          if (bVar7) {
            *(undefined1 *)(param_1 + 0x1a4) = 0;
            if (*plVar11 != 0) {
              if (param_1 == plVar11[2]) {
                thunk_FUN_0027ed00(*(undefined8 *)(*plVar11 + 0x18),0,FUN_003181e0,param_1);
              }
              if (param_1 == plVar11[1]) {
                thunk_FUN_0027ed00(*(undefined8 *)(*plVar11 + 0x18),1,FUN_003181e0,param_1);
              }
            }
            if ((local_44 != 0) || (bVar6)) {
              do {
                iVar8 = sem_wait((sem_t *)(param_1 + 0x180));
                if (iVar8 != -1) break;
                piVar15 = __errno_location();
              } while (*piVar15 == 4);
            }
          }
          bVar7 = true;
          if (bVar4) {
            iVar8 = FUN_003181e0(param_1);
            if (iVar8 == 0) {
              uVar18 = puVar12[4];
              iVar9 = egl_color_buffer_get_rotation(lVar20);
              iVar10 = egl_color_buffer_get_rotation(uVar18);
              iVar8 = (0x168 - iVar10) - (0x168 - iVar9);
              if (0x168 - iVar10 < 0x168 - iVar9) {
                iVar8 = iVar8 + 0x168;
              }
              iVar9 = egl_color_buffer_get_y_inversion(puVar12[4]);
              iVar10 = egl_color_buffer_get_y_inversion(lVar20);
              bVar7 = iVar9 == iVar10;
              plVar14 = (long *)FUN_00316b80();
              puVar16 = (undefined8 *)FUN_00306180(lVar20);
              puVar17 = (undefined8 *)FUN_0039f400();
              uVar18 = FUN_00306920(lVar20);
              local_30 = 0;
              uVar1 = *(uint *)(puVar17 + 0xb);
              uVar2 = *(uint *)((long)puVar17 + 0x5c);
              local_2c = 0;
              local_28 = uVar2;
              local_24 = uVar1;
              if (iVar8 == 0x5a) {
                local_10 = (float)uVar1;
                fVar22 = (float)uVar2;
                if (bVar7) {
                  local_20 = (ulong)(uint)local_10;
                  local_18 = 0.0;
                  local_14 = 0.0;
                  local_8 = 0.0;
                  local_c = fVar22;
                  local_4 = fVar22;
                }
                else {
                  local_18 = 0.0;
                  local_20 = CONCAT44(fVar22,local_10);
                  local_c = 0.0;
                  local_8 = 0.0;
                  local_4 = 0.0;
                  local_14 = fVar22;
                }
              }
              else {
                local_28 = uVar1;
                local_24 = uVar2;
                if (iVar8 < 0x5b) {
                  if (iVar8 == 0) {
                    fVar22 = (float)uVar2;
                    local_10 = (float)uVar1;
                    local_8 = local_10;
                    if (bVar7) {
                      local_20 = 0;
                      local_18 = 0.0;
                      local_c = 0.0;
                      local_14 = fVar22;
                      local_4 = fVar22;
                    }
                    else {
                      local_20 = (ulong)(uint)fVar22 << 0x20;
                      local_18 = 0.0;
                      local_14 = 0.0;
                      local_4 = 0.0;
                      local_c = fVar22;
                    }
                  }
                }
                else if (iVar8 == 0xb4) {
                  local_18 = (float)uVar1;
                  fVar22 = (float)uVar2;
                  if (bVar7) {
                    local_20 = CONCAT44(fVar22,local_18);
                    local_14 = 0.0;
                    local_10 = 0.0;
                    local_8 = 0.0;
                    local_4 = 0.0;
                    local_c = fVar22;
                  }
                  else {
                    local_20 = (ulong)(uint)local_18;
                    local_10 = 0.0;
                    local_c = 0.0;
                    local_8 = 0.0;
                    local_14 = fVar22;
                    local_4 = fVar22;
                  }
                }
                else if (iVar8 == 0x10e) {
                  if (bVar7) {
                    local_18 = (float)uVar1;
                    local_10 = 0.0;
                    local_20 = (ulong)(uint)(float)uVar2 << 0x20;
                    local_c = 0.0;
                    local_4 = 0.0;
                    local_28 = uVar2;
                    local_24 = uVar1;
                    local_14 = (float)uVar2;
                    local_8 = local_18;
                  }
                  else {
                    local_18 = (float)uVar1;
                    local_20 = 0;
                    local_14 = 0.0;
                    local_10 = 0.0;
                    local_28 = uVar2;
                    local_24 = uVar1;
                    local_c = (float)uVar2;
                    local_8 = local_18;
                    local_4 = (float)uVar2;
                  }
                }
              }
              iVar8 = FUN_002e7380(*(undefined8 *)(*plVar14 + 0x18),puVar17,uVar18,&local_30,
                                   &local_20);
              bVar7 = iVar8 == 0;
              piVar15 = (int *)(puVar17 + 1);
              do {
                iVar8 = *piVar15;
                cVar3 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                if (bVar5) {
                  *piVar15 = iVar8 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar8 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar17)(puVar17);
              }
              if (puVar16 != (undefined8 *)0x0) {
                piVar15 = (int *)(puVar16 + 1);
                do {
                  iVar8 = *piVar15;
                  cVar3 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                  if (bVar5) {
                    *piVar15 = iVar8 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar8 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar16)(puVar16);
                }
              }
              if (bVar7) {
                *(undefined4 *)(param_1 + 0x1b0) = 1;
              }
              else {
                *(undefined4 *)(plVar11 + 3) = 0x3003;
              }
            }
            else if (*(int *)(param_1 + 0x1a0) == 0x300b) {
              bVar7 = false;
              *(undefined4 *)(plVar11 + 3) = 0x300d;
            }
            else {
              bVar7 = false;
              *(undefined4 *)(plVar11 + 3) = 0x3003;
            }
          }
        }
      }
      else {
        do {
          iVar8 = *piVar15;
          cVar21 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar7) {
            *piVar15 = iVar8 + -1;
            cVar21 = ExclusiveMonitorsStatus();
          }
        } while (cVar21 != '\0');
        if (iVar8 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar12)(puVar12);
        }
        *(undefined4 *)(plVar11 + 3) = 0x3003;
        cVar21 = '\0';
        bVar7 = false;
        pthread_mutex_lock(__mutex);
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
        pthread_mutex_unlock(__mutex);
      }
    }
    else {
      if (*(int *)(puVar12 + 9) - 2U < 2) {
        pcVar19 = *(code **)(*(long *)(puVar12[2] + 0x58) + 0xb8);
        if (pcVar19 == (code *)0x0) goto LAB_00318e64;
        (*pcVar19)(*(undefined8 *)(puVar12[3] + 0x48),puVar12[4],*(int *)(puVar12 + 9) == 3);
      }
      else {
        if (*(int *)(puVar12 + 7) < 1) {
          uVar18 = 0;
        }
        else {
          uVar18 = puVar12[8];
        }
        iVar9 = (**(code **)(*(long *)(puVar12[2] + 0x58) + 0x50))
                          (*(undefined8 *)(puVar12[2] + 0x50),*(undefined8 *)(puVar12[3] + 0x48),
                           puVar12[4],*(int *)(puVar12 + 7),uVar18);
        if (iVar9 == 0) {
LAB_00318e64:
          *(undefined1 *)(puVar12[3] + 0x1a7) = 0;
        }
      }
      if (*(char *)(param_1 + 0x1a7) != '\0') goto LAB_00318ba4;
      *(undefined4 *)(plVar11 + 3) = 0x300b;
      bVar7 = false;
      cVar21 = '\0';
    }
    if (lVar20 != 0) {
      egl_color_buffer_release(lVar20);
    }
  }
  piVar15 = (int *)(puVar12 + 1);
  do {
    iVar8 = *piVar15;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
    if (bVar5) {
      *piVar15 = iVar8 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar8 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar12)(puVar12);
  }
  if (cVar21 != '\0') {
    return bVar7;
  }
LAB_00318cbc:
  if (local_38 != 0) {
    piVar15 = (int *)(local_38 + 0x28);
    do {
      iVar8 = *piVar15;
      cVar21 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar5) {
        *piVar15 = iVar8 + -1;
        cVar21 = ExclusiveMonitorsStatus();
      }
    } while (cVar21 != '\0');
    if (iVar8 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(local_38 + 0x20))(local_38 + 0x20);
      return bVar7;
    }
  }
  return bVar7;
}

