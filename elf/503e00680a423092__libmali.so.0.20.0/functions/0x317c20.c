// 功能：功能未能确认；可见对 egl_color_buffer_get_age、egl_color_buffer_set_age 的调用。
// rea decompile_all
// name: FUN_00317c20
// address: 0x317c20
// body: available
// range: 0x317c20-0x3181c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00317c20(undefined8 *param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  undefined *puVar17;
  long lVar18;
  undefined8 local_d0;
  ulong local_c8;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  int local_b0;
  byte local_aa;
  byte local_a2;
  byte local_9a;
  byte local_92;
  long local_20;
  
  plVar10 = (long *)FUN_00316b80();
  lVar18 = param_1[7];
  if (*(char *)((long)param_1 + 0x1a6) != '\0') {
    lVar15 = param_1[0xb];
    iVar6 = 3;
    goto LAB_00317c54;
  }
  uVar5 = (**(code **)(*(long *)(lVar18 + 0x58) + 0x48))
                    (*(undefined8 *)(lVar18 + 0x50),param_1[9],param_1 + 0xb);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  if (param_1[0xb] == 0) {
    return 2;
  }
  uVar5 = egl_color_buffer_get_age(param_1[0xb]);
  *(undefined4 *)(param_1 + 0x36) = uVar5;
  egl_color_buffer_set_age(param_1[0xb],1);
  *(undefined4 *)(param_1 + 10) = 1;
  local_d0 = egl_color_buffer_get_format(param_1[0xb]);
  cVar4 = FUN_003947c0(&local_d0);
  if (cVar4 == '\0') {
    if (*(int *)(param_1 + 10) == 1) {
      uVar11 = param_1[0xb];
    }
    else {
      if (*(int *)(param_1 + 10) == 2) goto LAB_00318000;
      uVar11 = 0;
    }
LAB_00317d30:
    iVar6 = FUN_00306300(uVar11,*(undefined1 *)((long)param_1 + 0x1ad));
    if (iVar6 == 0) {
      local_c0 = 0;
      local_b0 = 0;
      if (*(int *)(param_1 + 10) == 1) {
        uVar11 = param_1[0xb];
      }
      else if (*(int *)(param_1 + 10) == 2) {
        uVar11 = param_1[0xc];
      }
      else {
        uVar11 = 0;
      }
      puVar12 = (undefined8 *)FUN_00306180(uVar11);
      uVar7 = FUN_003936a0();
      iVar6 = FUN_00393700(puVar12);
      if (puVar12 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar12 + 1);
        do {
          iVar8 = *piVar1;
          cVar4 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar8 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar8 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar12)(puVar12);
        }
      }
      FUN_002e6e60(param_1[0xd],&local_c0,&local_b0);
      bVar2 = uVar7 != local_c0;
      bVar3 = iVar6 != local_b0;
      FUN_00312d00(&local_b0);
      cVar4 = FUN_00312f80(param_1,0,bVar2 || bVar3,*(int *)((long)param_1 + 0x7c) == 0x3085,
                           &local_b0);
      if (cVar4 == '\0') {
        FUN_00312d60(&local_b0);
      }
      else {
        if (local_20 != 0) {
          if (*(char *)(local_20 + 0x50) == '\0') {
            *(undefined8 *)(local_20 + 0x58) = 0;
          }
          else {
            pthread_mutex_lock((pthread_mutex_t *)(local_20 + 0x20));
            *(undefined8 *)(local_20 + 0x58) = 0;
            if (*(char *)(local_20 + 0x50) != '\0') {
              pthread_mutex_unlock((pthread_mutex_t *)(local_20 + 0x20));
            }
          }
        }
        iVar6 = FUN_002e6e80(param_1[0xd],&local_b0);
        FUN_00312d60(&local_b0);
        if (iVar6 == 0) {
          plVar13 = (long *)FUN_00316b80();
          if (plVar13 != (long *)0x0) {
            iVar6 = *(int *)(param_1 + 10);
            if (iVar6 == 1) {
              lVar15 = param_1[0xb];
            }
            else {
              if (iVar6 != 2) {
                *(undefined1 *)((long)param_1 + 0x1a7) = 0;
                iVar6 = 2;
                lVar15 = param_1[0xb];
                goto LAB_00317c54;
              }
              lVar15 = param_1[0xc];
            }
            if (lVar15 != 0) {
              if (*plVar13 != 0) {
                if (iVar6 == 1) {
                  uVar11 = param_1[0xb];
                }
                else if (iVar6 == 2) {
                  uVar11 = param_1[0xc];
                }
                else {
                  uVar11 = 0;
                }
                uVar5 = egl_color_buffer_get_rotation(uVar11);
                if (*(int *)(param_1 + 10) == 1) {
                  uVar11 = param_1[0xb];
                }
                else if (*(int *)(param_1 + 10) == 2) {
                  uVar11 = param_1[0xc];
                }
                else {
                  uVar11 = 0;
                }
                iVar6 = egl_color_buffer_get_y_inversion(uVar11);
                if ((param_1 == (undefined8 *)plVar13[2]) &&
                   (iVar8 = FUN_002625c0(*(undefined8 *)(*plVar13 + 0x18),0,uVar5,iVar6 != 0),
                   iVar8 != 0)) goto LAB_00317e8c;
                if ((param_1 == (undefined8 *)plVar13[1]) &&
                   (iVar6 = FUN_002625c0(*(undefined8 *)(*plVar13 + 0x18),1,uVar5,iVar6 != 0),
                   iVar6 != 0)) {
                  *(undefined1 *)((long)param_1 + 0x1a7) = 0;
                  goto LAB_00317e90;
                }
              }
              *(undefined1 *)((long)param_1 + 0x1a7) = 1;
              if (*plVar10 == 0) {
                return 0;
              }
              if (((undefined8 *)plVar10[2] != param_1) ||
                 (iVar6 = FUN_002e7000(*(undefined8 *)(*plVar10 + 0x18),0), iVar6 == 0)) {
                if ((undefined8 *)plVar10[1] != param_1) {
                  return 0;
                }
                iVar6 = FUN_002e7000(*(undefined8 *)(*plVar10 + 0x18),1);
                if (iVar6 == 0) {
                  return 0;
                }
              }
              lVar15 = param_1[0xb];
              goto LAB_00317c54;
            }
          }
LAB_00317e8c:
          *(undefined1 *)((long)param_1 + 0x1a7) = 0;
        }
      }
    }
  }
  else {
    lVar15 = param_1[0xc];
    if (lVar15 != 0) {
      lVar14 = param_1[0xb];
      if ((*(long *)(lVar14 + 0x10) != *(long *)(lVar15 + 0x10)) ||
         (*(long *)(lVar14 + 0x18) != *(long *)(lVar15 + 0x18))) {
        egl_color_buffer_release(lVar15);
        param_1[0xc] = 0;
        goto LAB_00317ee8;
      }
LAB_00317fe8:
      uVar5 = egl_color_buffer_get_rotation(lVar14);
      egl_color_buffer_set_rotation(param_1[0xc],uVar5);
      *(undefined4 *)(param_1 + 10) = 2;
LAB_00318000:
      uVar11 = param_1[0xc];
      goto LAB_00317d30;
    }
LAB_00317ee8:
    local_c8 = egl_color_buffer_get_format(param_1[0xb]);
    bVar2 = ((uint)(local_c8 >> 0x17) & 0xf) == 0xc;
    cVar4 = FUN_003947c0(&local_c8);
    if (cVar4 == '\0') {
      if (bVar2) {
        local_c8 = local_c8 & 0xfffffffff87fffff | 0x1000000;
      }
      FUN_00394ce0(&local_c8,&local_b0);
      local_bc = (uint)local_a2;
      local_b8 = (uint)local_9a;
      local_b4 = (uint)local_92;
      uVar7 = (uint)local_aa;
    }
    else {
      egl_color_buffer_get_yuva_comp_sizes(local_c8,&local_c0);
      uVar7 = local_c0;
    }
    if ((int)uVar7 < 9) {
      puVar17 = (undefined *)0x0;
      if (((((int)local_bc < 9) && ((int)local_b8 < 9)) && ((int)local_b4 < 9)) &&
         (puVar17 = (undefined *)0x360b3010, !bVar2)) {
        puVar17 = &DAT_010b3014;
      }
    }
    else if (uVar7 == 10) {
      puVar17 = (undefined *)0x0;
      if (((local_bc == 10) && (local_b8 == 10)) &&
         (((int)local_b4 < 3 && (puVar17 = (undefined *)0x110f1000, !bVar2)))) {
        puVar17 = &UNK_010f1000;
      }
    }
    else {
      puVar17 = (undefined *)0x0;
    }
    uVar5 = egl_color_buffer_get_y_inversion(param_1[0xb]);
    uVar9 = egl_color_buffer_is_protected(param_1[0xb]);
    lVar15 = egl_color_buffer_new
                       (param_1[7],puVar17,*(undefined8 *)(param_1[0xb] + 0x10),
                        *(undefined8 *)(param_1[0xb] + 0x18),*param_1,uVar5,uVar9,1,0);
    param_1[0xc] = lVar15;
    if (lVar15 != 0) {
      lVar14 = param_1[0xb];
      goto LAB_00317fe8;
    }
  }
LAB_00317e90:
  lVar15 = param_1[0xb];
  iVar6 = 2;
LAB_00317c54:
  if (lVar15 != 0) {
    egl_color_buffer_set_age(lVar15,0);
    pcVar16 = *(code **)(*(long *)(lVar18 + 0x58) + 0x88);
    if (pcVar16 != (code *)0x0) {
      (*pcVar16)(*(undefined8 *)(lVar18 + 0x50),param_1[9],param_1[0xb]);
    }
    egl_color_buffer_release(param_1[0xb]);
    egl_color_buffer_release(param_1[0xc]);
    *(undefined4 *)(param_1 + 10) = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  return iVar6;
}

