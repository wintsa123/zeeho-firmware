// 功能：功能未能确认；可见对 osup_mutex_static_get、egl_color_buffer_is_protected 的调用。
// rea decompile_all
// name: eglMakeCurrent
// address: 0x316ee0
// body: available
// range: 0x316ee0-0x31782f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x13b4718 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglMakeCurrent(long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  long *plVar11;
  pthread_mutex_t *__mutex;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  byte bVar18;
  long lVar19;
  undefined4 local_8;
  undefined4 local_4;
  
  plVar11 = (long *)FUN_00316b80();
  __mutex = (pthread_mutex_t *)osup_mutex_static_get(10);
  if (plVar11 == (long *)0x0) {
    return 0;
  }
  iVar9 = FUN_0030e300(param_1);
  *(int *)(plVar11 + 3) = iVar9;
  if (iVar9 == 0x3008) {
    return 0;
  }
  bVar2 = iVar9 == 0x3000;
  bVar3 = param_2 == (undefined8 *)0x0;
  bVar4 = param_3 == (undefined8 *)0x0;
  bVar5 = param_4 == (long *)0x0;
  if ((bVar3 && bVar4) && bVar5) {
    puVar13 = (undefined8 *)*plVar11;
    if (puVar13 == (undefined8 *)0x0) {
      if (*(int *)(param_1 + 0x10) == 2) {
LAB_00317258:
        iVar9 = FUN_0030e400(param_1,bVar2);
        bVar7 = iVar9 == 0;
        bVar3 = false;
      }
      else {
        bVar3 = false;
        bVar7 = 1;
      }
    }
    else {
      lVar19 = plVar11[2];
      if (((lVar19 != 0) && (*(int *)(lVar19 + 0x7c) == 0x3085)) && (*(int *)(lVar19 + 0x40) == 4))
      {
        FUN_0031a020(*puVar13,lVar19,puVar13[3]);
      }
      pthread_mutex_lock(__mutex);
      if (plVar11[2] == 0) {
        bVar18 = 0;
      }
      else {
        bVar18 = *(byte *)(plVar11[2] + 0x1a6);
      }
      bVar7 = thunk_FUN_0027fac0(*(undefined8 *)(*plVar11 + 0x18),0,0);
      FUN_0030d4e0(*plVar11,0);
      if (plVar11[1] != 0) {
        FUN_003137c0();
      }
      if ((plVar11[2] != 0) && (plVar11[2] != plVar11[1])) {
        FUN_003137c0();
      }
      lVar19 = tpidr_el0;
      puVar1 = PTR_013b4718;
      *plVar11 = 0;
      bVar7 = bVar7 | bVar18;
      plVar11[2] = 0;
      plVar11[1] = 0;
      *(undefined8 *)(puVar1 + lVar19) = 0;
      if (bVar7 == 0) {
        *(undefined4 *)(plVar11 + 3) = 0x3003;
        uVar17 = 0;
        goto LAB_00317044;
      }
      if (*(int *)(param_1 + 0x10) == 2) {
        pthread_mutex_unlock(__mutex);
        goto LAB_00317258;
      }
      bVar3 = true;
    }
    *(undefined4 *)(plVar11 + 3) = 0x3000;
    bVar2 = (bool)(bVar7 & bVar2);
    uVar17 = 1;
    if (!bVar3) goto LAB_00316fb4;
LAB_00317044:
    lVar19 = 0;
    bVar6 = false;
  }
  else {
    if (!bVar2) {
      return 0;
    }
    bVar6 = false;
    if ((!bVar3 || !bVar4) || param_4 == (long *)0x0) {
      bVar2 = bVar3 || (bVar4 || bVar5);
      if (bVar3 || (bVar4 || bVar5)) {
        uVar17 = 0;
        *(undefined4 *)(plVar11 + 3) = 0x3009;
        goto LAB_00316fb4;
      }
      pthread_mutex_lock(__mutex);
      if (*(int *)(param_1 + 0x10) == 1) {
        iVar9 = FUN_00313560(param_1,param_2);
        *(int *)(plVar11 + 3) = iVar9;
        if (iVar9 == 0x3000) {
          if (param_3 == param_2) {
            bVar2 = false;
LAB_00317330:
            if (((*(int *)(param_2 + 8) == 1) && (*(char *)(param_2 + 0x35) != '\0')) ||
               ((*(int *)(param_3 + 8) == 1 && (*(char *)(param_3 + 0x35) != '\0')))) {
              *(undefined4 *)(plVar11 + 3) = 0x3002;
            }
            else {
              iVar9 = FUN_0030d3e0(param_1,param_4);
              *(int *)(plVar11 + 3) = iVar9;
              if (iVar9 == 0x3000) {
                bVar4 = false;
                bVar3 = true;
                if (*(char *)((long)param_4 + 0x6f) != '\0') goto LAB_003171f0;
                goto LAB_003172f0;
              }
            }
          }
          else {
            bVar2 = false;
            iVar9 = FUN_00313560(param_1,param_3);
            *(int *)(plVar11 + 3) = iVar9;
            if (iVar9 == 0x3000) {
              if (*(int *)(param_3 + 10) == 1) {
                if (param_3[0xb] == 0) goto LAB_00317624;
                iVar9 = egl_color_buffer_is_protected();
LAB_00317640:
                if (iVar9 == 1) {
                  if (*(int *)(param_2 + 10) == 1) {
                    if (param_2[0xb] == 0) goto LAB_00317758;
                    iVar9 = egl_color_buffer_is_protected();
LAB_00317774:
                    if (iVar9 != 0) goto LAB_00317648;
                  }
                  else {
                    if ((*(int *)(param_2 + 10) == 2) && (param_2[0xc] != 0)) {
                      iVar9 = egl_color_buffer_is_protected();
                      goto LAB_00317774;
                    }
LAB_00317758:
                    iVar9 = (**(code **)(*(long *)(param_1 + 0x58) + 0x80))(param_2[9],0x32c0);
                    if (iVar9 != -1) goto LAB_00317774;
                  }
                  *(undefined4 *)(plVar11 + 3) = 0x3002;
                  bVar2 = true;
                  goto LAB_0031719c;
                }
              }
              else {
                if ((*(int *)(param_3 + 10) == 2) && (param_3[0xc] != 0)) {
                  iVar9 = egl_color_buffer_is_protected();
                  goto LAB_00317640;
                }
LAB_00317624:
                iVar9 = (**(code **)(*(long *)(param_1 + 0x58) + 0x80))(param_3[9],0x32c0);
                if (iVar9 != -1) goto LAB_00317640;
              }
LAB_00317648:
              bVar2 = true;
              goto LAB_00317330;
            }
          }
LAB_0031719c:
          bVar6 = false;
          bVar5 = false;
          lVar19 = 0;
          uVar17 = 0;
LAB_003171ac:
          FUN_00313640(param_2);
          goto LAB_003171b4;
        }
      }
      else {
        *(undefined4 *)(plVar11 + 3) = 0x3001;
      }
      bVar2 = true;
      uVar17 = 0;
      goto LAB_00317044;
    }
    pthread_mutex_lock(__mutex);
    bVar2 = true;
    if (*(int *)(param_1 + 0x10) == 1) {
      iVar9 = FUN_0030d3e0(param_1,param_4);
      *(int *)(plVar11 + 3) = iVar9;
      if (iVar9 == 0x3000) {
        bVar3 = false;
        bVar2 = false;
        bVar4 = true;
        if (*(char *)((long)param_4 + 0x6f) == '\0') {
          plVar12 = (long *)*plVar11;
LAB_00317280:
          if (plVar12 == (long *)0x0) {
            bVar6 = false;
            bVar5 = false;
            lVar19 = 0;
LAB_003175ec:
            FUN_002e7020(param_4[3],0,0,0,0,0,0);
          }
          else {
LAB_00317284:
            lVar14 = plVar11[2];
            lVar19 = *plVar12;
            if (((lVar14 != 0) && (*(int *)(lVar14 + 0x7c) == 0x3085)) &&
               (*(int *)(lVar14 + 0x40) == 4)) {
              FUN_0031a020(lVar19,lVar14,plVar12[3]);
              plVar12 = (long *)*plVar11;
            }
            cVar8 = thunk_FUN_0027fac0(plVar12[3],0,1);
            if ((cVar8 == '\0') && ((plVar11[2] == 0 || (*(char *)(plVar11[2] + 0x1a6) == '\0')))) {
              *(undefined4 *)(plVar11 + 3) = 0x3003;
              bVar6 = param_1 != lVar19 && lVar19 != 0;
              uVar17 = 0;
              goto LAB_0031720c;
            }
            FUN_0030d4e0(*plVar11,0);
            *plVar11 = 0;
            puVar13 = (undefined8 *)plVar11[1];
            if (puVar13 == (undefined8 *)0x0) {
              bVar5 = false;
              puVar16 = (undefined8 *)plVar11[2];
            }
            else {
              if ((param_2 != puVar13) && (param_3 != puVar13)) {
                FUN_003137c0();
                puVar13 = (undefined8 *)plVar11[1];
              }
              puVar16 = (undefined8 *)plVar11[2];
              if (param_3 == puVar13) {
                bVar5 = true;
              }
              else {
                bVar5 = param_3 == puVar16;
              }
            }
            if ((puVar16 == (undefined8 *)0x0) || (puVar16 == puVar13)) {
              bVar6 = false;
            }
            else {
              if ((param_2 != puVar16) && (param_3 != puVar16)) {
                FUN_003137c0(puVar16);
                puVar13 = (undefined8 *)plVar11[1];
              }
              if (param_2 == puVar13) {
                bVar6 = true;
              }
              else {
                bVar6 = param_2 == (undefined8 *)plVar11[2];
              }
            }
            if (bVar4) goto LAB_003175ec;
LAB_003173ac:
            FUN_002e7020(param_4[3],param_3[0xd],*param_3,*(undefined1 *)((long)param_3 + 0x1ad),
                         param_2[0xd],*param_2,*(undefined1 *)((long)param_2 + 0x1ad));
            if (*(int *)(param_2 + 10) == 1) {
              lVar14 = param_2[0xb];
LAB_003173e4:
              if (lVar14 != 0) {
                uVar10 = egl_color_buffer_get_rotation(lVar14);
                iVar9 = egl_color_buffer_get_y_inversion(lVar14);
                FUN_002625c0(param_4[3],0,uVar10,iVar9 != 0);
              }
            }
            else if (*(int *)(param_2 + 10) == 2) {
              lVar14 = param_2[0xc];
              goto LAB_003173e4;
            }
            if (*(int *)(param_3 + 10) == 1) {
              lVar14 = param_3[0xb];
LAB_00317434:
              if (lVar14 != 0) {
                uVar10 = egl_color_buffer_get_rotation(lVar14);
                iVar9 = egl_color_buffer_get_y_inversion(lVar14);
                FUN_002625c0(param_4[3],1,uVar10,iVar9 != 0);
              }
            }
            else if (*(int *)(param_3 + 10) == 2) {
              lVar14 = param_3[0xc];
              goto LAB_00317434;
            }
            if ((*(int *)(param_2 + 8) == 4) && (*(char *)((long)param_2 + 0x1a4) == '\0')) {
              thunk_FUN_0027ed00(param_4[3],0,FUN_003181e0,param_2);
            }
            if ((*(int *)(param_3 + 8) == 4) && (*(char *)((long)param_3 + 0x1a4) == '\0')) {
              thunk_FUN_0027ed00(param_4[3],1,FUN_003181e0,param_3);
            }
          }
          *plVar11 = (long)param_4;
          FUN_0030d480(param_4);
          *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
          if ((param_3 != (undefined8 *)plVar11[1]) &&
             (plVar11[1] = (long)param_3, bVar5 < (param_3 != (undefined8 *)0x0))) {
            FUN_00313680(param_3);
            *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
            *(undefined1 *)((long)param_3 + 0x1a5) = 1;
          }
          if ((param_2 != (undefined8 *)plVar11[2]) &&
             (plVar11[2] = (long)param_2, bVar6 < (param_2 != param_3))) {
            FUN_00313680(param_2);
            *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
            *(undefined1 *)((long)param_2 + 0x1a5) = 1;
          }
          if ((char)param_4[0xe] != '\0') {
            if (param_2 == (undefined8 *)0x0) {
              local_8 = 0;
              local_4 = 0;
            }
            else {
              FUN_00314080(param_1,param_2,&local_8,&local_4);
            }
            FUN_00262540(param_4[3],local_8,local_4);
          }
          *(undefined1 *)(param_4 + 0xe) = 0;
          *(undefined1 *)((long)param_4 + 0x6f) = 1;
          lVar14 = tpidr_el0;
          puVar1 = PTR_013b4718;
          lVar15 = plVar11[2];
          *(long *)(puVar1 + lVar14) = param_4[3];
          if (((lVar15 == 0) || (*(int *)(lVar15 + 0x80) != 0x3085)) ||
             (*(int *)(lVar15 + 0x40) != 4)) {
            uVar17 = 1;
            bVar6 = param_1 != lVar19 && lVar19 != 0;
          }
          else {
            uVar17 = 1;
            FUN_00319fc0(param_1,lVar15,*(undefined8 *)(*plVar11 + 0x18));
            bVar6 = param_1 != lVar19 && lVar19 != 0;
          }
LAB_0031720c:
          bVar5 = true;
          if (!bVar4) {
            if (bVar3) goto LAB_003171ac;
            goto LAB_003171b4;
          }
        }
        else {
LAB_003171f0:
          plVar12 = (long *)*plVar11;
          if (param_4 != plVar12) {
            lVar19 = 0;
            *(undefined4 *)(plVar11 + 3) = 0x3002;
            uVar17 = 0;
            goto LAB_0031720c;
          }
          if (bVar4) goto LAB_00317280;
LAB_003172f0:
          if ((((*(char *)((long)param_2 + 0x1a5) == '\0') || (param_2 == (undefined8 *)plVar11[2]))
              || (param_2 == (undefined8 *)plVar11[1])) &&
             (((*(char *)((long)param_3 + 0x1a5) == '\0' || (param_3 == (undefined8 *)plVar11[2]))
              || (param_3 == (undefined8 *)plVar11[1])))) {
            plVar12 = (long *)*plVar11;
            if (plVar12 != (long *)0x0) goto LAB_00317284;
            bVar6 = false;
            bVar5 = false;
            lVar19 = 0;
            goto LAB_003173ac;
          }
          *(undefined4 *)(plVar11 + 3) = 0x3002;
          lVar19 = 0;
          bVar5 = true;
          uVar17 = 0;
          if (bVar3) goto LAB_003171ac;
LAB_003171b4:
          if (bVar2) {
            FUN_00313640(param_3);
          }
          bVar2 = true;
          if (!bVar5) goto LAB_00316f9c;
        }
        bVar2 = true;
        FUN_0030d4a0(param_4);
      }
      else {
        lVar19 = 0;
        uVar17 = 0;
      }
    }
    else {
      lVar19 = 0;
      *(undefined4 *)(plVar11 + 3) = 0x3001;
      uVar17 = 0;
    }
  }
LAB_00316f9c:
  pthread_mutex_unlock(__mutex);
  if ((bVar6) && (*(int *)(lVar19 + 0x10) == 2)) {
    FUN_0030e400(lVar19,0);
  }
LAB_00316fb4:
  if (bVar2 == false) {
    return uVar17;
  }
  FUN_0030e3c0(param_1);
  return uVar17;
}

