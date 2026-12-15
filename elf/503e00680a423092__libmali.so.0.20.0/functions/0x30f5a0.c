// 功能：功能未能确认；可见对 egl_color_buffer_group_create、egl_color_buffer_release 的调用。
// rea decompile_all
// name: eglCreateImageKHR
// address: 0x30f5a0
// body: available
// range: 0x30f5a0-0x30feaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * eglCreateImageKHR(long param_1,long param_2,int param_3,undefined8 param_4,int *param_5)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  code *pcVar12;
  int *piVar13;
  ulong uVar14;
  undefined4 uVar15;
  ulong uVar16;
  long *plVar17;
  int *piVar18;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined8 local_38;
  
  lVar8 = FUN_00316b80();
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  if (lVar8 == 0) {
    return (long *)0x0;
  }
  iVar4 = FUN_0030e300(param_1);
  *(int *)(lVar8 + 0x18) = iVar4;
  bVar2 = false;
  if (iVar4 != 0x3000) {
LAB_0030f604:
    plVar17 = (long *)0x0;
    if (!bVar2) {
      return (long *)0x0;
    }
    goto LAB_0030f78c;
  }
  if (param_2 == 0) {
    bVar2 = false;
    switch(param_3) {
    case 0x30b1:
    case 0x30b3:
    case 0x30b4:
    case 0x30b5:
    case 0x30b6:
    case 0x30b7:
    case 0x30b8:
    case 0x30b9:
      *(undefined4 *)(lVar8 + 0x18) = 0x3006;
      goto LAB_0030f8f4;
    }
switchD_0030f8e8_caseD_30b1:
    if (param_3 == 0x30b9) {
      local_38 = CONCAT44(local_38._4_4_,0xffffffff);
      cVar3 = FUN_0029d780(*(undefined8 *)(param_2 + 0x18),0x8d41,0x8cab);
      if ((cVar3 == '\0') || ((int)local_38 == 0)) goto LAB_0030f7f8;
      plVar17 = (long *)0x0;
      *(undefined4 *)(lVar8 + 0x18) = 0x300c;
      goto joined_r0x0030fabc;
    }
LAB_0030f7f8:
    if ((param_5 != (int *)0x0) && (piVar13 = param_5, *param_5 != 0x3038)) {
      do {
        piVar18 = piVar13 + 2;
        iVar4 = FUN_0031bc00(1,param_3);
        if ((iVar4 != 0x3000) &&
           (((iVar4 == 0x3009 ||
             (pcVar12 = *(code **)(*(long *)(param_1 + 0x58) + 0x98), pcVar12 == (code *)0x0)) ||
            (iVar4 = (*pcVar12)(param_3,*piVar13), iVar4 != 0x3000)))) goto LAB_0030f8f0;
        piVar13 = piVar18;
      } while (*piVar18 != 0x3038);
      iVar5 = *param_5;
      if (iVar5 != 0x3038) {
        iVar4 = 0x3000;
        piVar13 = param_5;
        do {
          if (iVar5 == 0x309d) {
            if ((1 < piVar13[1] - 0x3089U) && (piVar13[1] != 0x314d)) {
              iVar4 = 0x300c;
            }
          }
          else if ((iVar5 == 0x30d2) && (1 < (uint)piVar13[1])) {
            iVar4 = 0x3004;
          }
          piVar13 = piVar13 + 2;
          iVar5 = *piVar13;
        } while (iVar5 != 0x3038);
        if (iVar4 != 0x3000) goto LAB_0030f8f0;
      }
    }
    *(undefined4 *)(lVar8 + 0x18) = 0x3000;
    plVar17 = (long *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x50);
    if (plVar17 == (long *)0x0) {
      *(undefined4 *)(lVar8 + 0x18) = 0x3003;
      goto joined_r0x0030fabc;
    }
    *(undefined4 *)(plVar17 + 3) = 0;
    plVar17[4] = 0;
    *plVar17 = 0;
    *(undefined4 *)(plVar17 + 9) = 0;
    local_38 = 0;
    if (param_3 == 0x3270) {
      iVar4 = FUN_0031ad60(param_1,param_4,param_5,&local_38);
      if (iVar4 == 0x3000) {
        lVar9 = egl_color_buffer_group_create(param_1,1);
        if (lVar9 == 0) {
          egl_color_buffer_release(local_38);
          goto LAB_0030facc;
        }
        egl_color_buffer_group_set_layer(lVar9,0,local_38);
        iVar4 = FUN_0030f240(param_1,param_5,plVar17,lVar9,&local_48);
        egl_color_buffer_release(local_38);
        egl_color_buffer_group_free(lVar9);
        if (iVar4 == 0x300c) goto LAB_0030f9c8;
        goto LAB_0030f6b8;
      }
      if (iVar4 == 0x300c) goto LAB_0030f9c8;
LAB_0030fae4:
      *(int *)(lVar8 + 0x18) = iVar4;
    }
    else {
LAB_0030f9c8:
      local_38 = 0;
      lVar9 = egl_color_buffer_group_create(param_1,1);
      if (lVar9 == 0) {
LAB_0030facc:
        *(undefined4 *)(lVar8 + 0x18) = 0x3003;
      }
      else {
        iVar4 = FUN_0031bb40(1,param_1,param_4,param_3,param_5,&local_38);
        if (iVar4 == 0x3000) {
          egl_color_buffer_group_set_layer(lVar9,0,local_38);
          iVar4 = FUN_0030f240(param_1,param_5,plVar17,lVar9,&local_48);
          egl_color_buffer_release(local_38);
          egl_color_buffer_group_free(lVar9);
          if (iVar4 != 0x300c) goto LAB_0030f6b8;
        }
        else {
          egl_color_buffer_group_free(lVar9);
          if (iVar4 != 0x300c) {
            *(int *)(lVar8 + 0x18) = iVar4;
            goto LAB_0030fa2c;
          }
        }
        local_38 = 0;
        pcVar12 = *(code **)(*(long *)(param_1 + 0x58) + 0x60);
        if (pcVar12 != (code *)0x0) {
          iVar4 = (*pcVar12)(*(undefined8 *)(param_1 + 0x50),param_3,0,param_4,param_5,&local_38);
          if (iVar4 == 0x3000) {
            uVar14 = 0;
            iVar4 = FUN_0030f240(param_1,param_5,plVar17,local_38,&local_48);
            uVar16 = egl_color_buffer_group_get_num_layers(local_38);
            if ((uVar16 & 0xffffffff) != 0) {
              do {
                egl_color_buffer_group_get_layer(local_38,uVar14 & 0xffffffff);
                egl_color_buffer_release();
                uVar11 = uVar14 & 0xffffffff;
                uVar14 = uVar14 + 1;
                egl_color_buffer_group_set_layer(local_38,uVar11,0);
              } while (uVar14 != (uVar16 & 0xffffffff));
            }
            egl_color_buffer_group_free(local_38);
            if (iVar4 != 0x300c) goto LAB_0030f6b8;
          }
          else if (iVar4 != 0x300c) goto LAB_0030fae4;
        }
        lVar9 = *(long *)(param_1 + 0xa0);
        local_4c = 0;
        FUN_00310a20(param_5,0x32c0);
        if (local_4c != 0) {
          iVar4 = 0x3002;
          goto LAB_0030f6b8;
        }
        puVar10 = (undefined8 *)FUN_003a45c0(lVar9 + 0x804e8,8);
        *plVar17 = (long)puVar10;
        if (puVar10 == (undefined8 *)0x0) {
          iVar4 = 0x3003;
          goto LAB_0030f6b8;
        }
        *puVar10 = 0;
        *(undefined4 *)(plVar17 + 9) = 1;
        switch(param_3) {
        case 0x30b1:
          local_38 = (ulong)local_38._4_4_ << 0x20;
          FUN_00310a20(param_5,0x30bc,&local_38);
          uVar7 = FUN_002cb560(*(undefined8 *)(param_2 + 0x18),param_4,local_38 & 0xffffffff,
                               *plVar17);
          break;
        default:
          uVar7 = 5;
          goto LAB_0030fdc4;
        case 0x30b3:
        case 0x30b4:
        case 0x30b5:
        case 0x30b6:
        case 0x30b7:
        case 0x30b8:
          uVar15 = 0;
          local_38 = (ulong)local_38._4_4_ << 0x20;
          if (param_3 - 0x30b4U < 5) {
            uVar15 = *(undefined4 *)(&DAT_01143e00 + (ulong)(param_3 - 0x30b4U) * 4);
          }
          FUN_00310a20(param_5,0x30bc,&local_38);
          uVar7 = FUN_002cb7e0(*(undefined8 *)(param_2 + 0x18),param_4,local_38 & 0xffffffff,uVar15,
                               *plVar17);
          break;
        case 0x30b9:
          uVar7 = FUN_0029dfe0(*(undefined8 *)(param_2 + 0x18),param_4,*plVar17);
        }
        if (uVar7 < 6) {
LAB_0030fdc4:
          iVar4 = *(int *)(&DAT_01143e20 + (ulong)uVar7 * 4);
          if (iVar4 != 0x3000) goto LAB_0030fd40;
          uVar7 = FUN_00393820(*(undefined8 *)*plVar17);
          local_38 = CONCAT44(local_38._4_4_,0x314d);
          FUN_00310a20(param_5,0x309d,&local_38);
          iVar4 = 0x3000;
          if ((uVar7 >> 0x14 & 1) == 0) {
            if ((int)local_38 == 0x3089) goto LAB_0030fe14;
          }
          else if ((int)local_38 == 0x308a) {
LAB_0030fe14:
            iVar4 = 0x3009;
            goto LAB_0030fd40;
          }
        }
        else {
          iVar4 = 0x3002;
LAB_0030fd40:
          if (*plVar17 != 0) {
            uVar16 = (ulong)*(uint *)(plVar17 + 9);
            for (uVar14 = 0; uVar14 < uVar16; uVar14 = uVar14 + 1) {
              puVar10 = *(undefined8 **)(*plVar17 + uVar14 * 8);
              if (puVar10 != (undefined8 *)0x0) {
                piVar13 = (int *)(puVar10 + 1);
                do {
                  iVar5 = *piVar13;
                  cVar3 = '\x01';
                  bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                  if (bVar1) {
                    *piVar13 = iVar5 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar5 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar10)();
                }
                *(undefined8 *)(*plVar17 + uVar14 * 8) = 0;
                uVar16 = (ulong)*(uint *)(plVar17 + 9);
              }
            }
            FUN_003a4640(*plVar17);
            *plVar17 = 0;
          }
        }
LAB_0030f6b8:
        *(int *)(lVar8 + 0x18) = iVar4;
        if (iVar4 == 0x3000) {
          iVar5 = FUN_003936a0(*(undefined8 *)*plVar17);
          iVar6 = FUN_00393700(*(undefined8 *)*plVar17);
          *(int *)(plVar17 + 7) = local_40;
          *(int *)(plVar17 + 8) = local_40;
          iVar4 = local_40;
          if (local_40 == 0) {
            iVar4 = iVar5;
          }
          *(int *)((long)plVar17 + 0x3c) = local_3c;
          *(int *)((long)plVar17 + 0x44) = local_3c;
          iVar5 = local_3c;
          if (local_3c == 0) {
            iVar5 = iVar6;
          }
          *(undefined4 *)(plVar17 + 6) = local_48;
          *(undefined4 *)((long)plVar17 + 0x34) = local_44;
          iVar6 = FUN_00540240("MALI_CROP_RECTANGLE",&local_38,0x32);
          if ((((iVar6 - 1U < 0x31) &&
               (iVar6 = sscanf((char *)&local_38,"%i,%i,%i,%i",&local_58,&local_54,&local_50,
                               &local_4c), iVar6 == 4)) && (-1 < local_58)) &&
             (((-1 < local_54 && (0 < local_50)) &&
              ((0 < local_4c && ((local_58 + local_50 <= iVar4 && (local_54 + local_4c <= iVar5)))))
              ))) {
            *(int *)(plVar17 + 6) = local_58;
            *(int *)((long)plVar17 + 0x34) = local_54;
            *(int *)(plVar17 + 7) = local_50;
            *(int *)((long)plVar17 + 0x3c) = local_4c;
          }
          if (((plVar17[6] == 0) && (iVar4 == (int)plVar17[7])) &&
             (iVar5 == *(int *)((long)plVar17 + 0x3c))) {
            *(undefined4 *)(plVar17 + 7) = 0;
            *(undefined4 *)((long)plVar17 + 0x3c) = 0;
          }
          __mutex = (pthread_mutex_t *)(param_1 + 0xf8);
          *(undefined4 *)(lVar8 + 0x18) = 0x3000;
          pthread_mutex_lock(__mutex);
          if (*(int *)(param_1 + 0x10) != 0) {
            FUN_0053b280(param_1 + 0x80,plVar17 + 1);
            pthread_mutex_unlock(__mutex);
            *(undefined4 *)(lVar8 + 0x18) = 0x3000;
            goto joined_r0x0030fabc;
          }
          pthread_mutex_unlock(__mutex);
          iVar4 = 0x3001;
          goto LAB_0030fae4;
        }
      }
    }
LAB_0030fa2c:
    lVar8 = *plVar17;
    if (lVar8 != 0) {
      uVar14 = (ulong)*(uint *)(plVar17 + 9);
      if (*(uint *)(plVar17 + 9) != 0) {
        lVar9 = 0;
        uVar16 = 0;
        do {
          puVar10 = *(undefined8 **)(lVar8 + lVar9);
          if (puVar10 != (undefined8 *)0x0) {
            piVar13 = (int *)(puVar10 + 1);
            do {
              iVar4 = *piVar13;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
              if (bVar1) {
                *piVar13 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar10)();
            }
            *(undefined8 *)(*plVar17 + lVar9) = 0;
            lVar8 = *plVar17;
            uVar14 = (ulong)*(uint *)(plVar17 + 9);
          }
          uVar16 = uVar16 + 1;
          lVar9 = lVar9 + 8;
        } while (uVar16 < uVar14);
      }
      FUN_003a4640(lVar8);
      *plVar17 = 0;
    }
    FUN_003a4640(plVar17);
    plVar17 = (long *)0x0;
  }
  else {
    iVar4 = FUN_0030d3e0(param_1,param_2);
    *(int *)(lVar8 + 0x18) = iVar4;
    bVar2 = true;
    if (iVar4 != 0x3000) goto LAB_0030f604;
    bVar2 = true;
    switch(param_3) {
    case 0x30b0:
      iVar4 = 0x300c;
      break;
    default:
      goto switchD_0030f8e8_caseD_30b1;
    }
LAB_0030f8f0:
    *(int *)(lVar8 + 0x18) = iVar4;
LAB_0030f8f4:
    plVar17 = (long *)0x0;
  }
joined_r0x0030fabc:
  if (bVar2) {
    FUN_0030d4a0(param_2);
  }
LAB_0030f78c:
  FUN_0030e3c0(param_1);
  return plVar17;
}

