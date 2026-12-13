// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00545a40
// address: 0x545a40
// body: available
// range: 0x545a40-0x547a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00545a40(undefined8 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar6;
  int *piVar5;
  int *piVar4;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  undefined2 *puVar20;
  uint *puVar21;
  undefined1 *puVar22;
  long lVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  uVar11 = FUN_005439c0(param_1,0x4e494245);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  iVar26 = param_2[3];
  if (iVar26 == 0) {
    iVar28 = 0;
  }
  else {
    iVar28 = 0;
    piVar15 = *(int **)(param_2 + 6);
    do {
      piVar19 = piVar15 + 0xc;
      iVar28 = iVar28 + (*piVar15 + 4U & 0xfffffffc) + (piVar15[6] + 4U & 0xfffffffc) + 0x18;
      piVar15 = piVar19;
    } while (piVar19 != *(int **)(param_2 + 6) + ((ulong)(iVar26 - 1) + 1) * 0xc);
  }
  if (*(int **)(param_2 + 0x10) == (int *)0x0) {
    iVar30 = 0;
  }
  else {
    iVar30 = (**(int **)(param_2 + 0x10) + 4U & 0xfffffffc) + 8;
  }
  if (*(int **)(param_2 + 0x12) == (int *)0x0) {
    iVar32 = 0;
  }
  else {
    iVar32 = (**(int **)(param_2 + 0x12) + 3U & 0xfffffffc) + 8;
  }
  iVar35 = 0;
  if (*(int **)(param_2 + 0x14) != (int *)0x0) {
    iVar35 = **(int **)(param_2 + 0x14) * 0x10 + 0xc;
  }
  lVar14 = *(long *)(param_2 + 0x16);
  if (lVar14 == 0) {
    iVar18 = 0;
  }
  else {
    iVar17 = 0x1c;
    if ((*(long *)(lVar14 + 8) == 0) && (iVar17 = 0x18, *(long *)(lVar14 + 0x10) == 0)) {
      if (*(long *)(lVar14 + 0x18) == 0) {
        iVar17 = 0x14;
        if (*(long *)(lVar14 + 0x20) != 0) {
          iVar17 = 0x18;
        }
      }
      else {
        iVar18 = *(int *)(*(long *)(lVar14 + 0x18) + 4);
        iVar17 = (iVar18 + 3U & 0xfffffffc) * 3 + iVar18 * 4 + 0x1c;
      }
    }
    iVar18 = 0x10;
    if (*(long *)(lVar14 + 0x28) == 0) {
      iVar18 = 0;
    }
    iVar18 = iVar18 + iVar17;
  }
  lVar14 = *(long *)(param_2 + 0x1e);
  iVar17 = 0xc;
  if (*(long *)(param_2 + 0x18) == 0) {
    iVar17 = 0;
  }
  if (lVar14 == 0) {
    iVar25 = 0;
  }
  else {
    uVar8 = *(uint *)(lVar14 + 0x44);
    if (uVar8 == 0) {
      iVar25 = 0;
    }
    else {
      uVar9 = (uVar8 - 5 >> 2) + 1;
      piVar15 = *(int **)(lVar14 + 0x48);
      uVar10 = uVar9 * 4;
      uVar11 = (ulong)uVar10;
      if (uVar8 - 1 < 4) {
        iVar25 = 0;
        uVar11 = 0;
      }
      else {
        iVar25 = 0;
        iVar27 = 0;
        iVar29 = 0;
        iVar31 = 0;
        uVar16 = 0;
        piVar19 = piVar15;
        do {
          iVar33 = *piVar19;
          piVar4 = piVar19 + 4;
          piVar5 = piVar19 + 8;
          piVar6 = piVar19 + 0xc;
          piVar19 = piVar19 + 0x10;
          uVar16 = uVar16 + 1;
          uVar34 = iVar33 + 4U & 0xfffffffc;
          uVar36 = *piVar4 + 4U & 0xfffffffc;
          uVar37 = *piVar5 + 4U & 0xfffffffc;
          uVar38 = *piVar6 + 4U & 0xfffffffc;
          iVar25 = iVar25 + CONCAT13((char)(uVar34 >> 0x18),
                                     CONCAT12((char)(uVar34 >> 0x10),
                                              CONCAT11((char)(iVar33 + 4U >> 8),(char)uVar34)));
          iVar27 = iVar27 + CONCAT13((char)(uVar36 >> 0x18),
                                     CONCAT12((char)(uVar36 >> 0x10),
                                              CONCAT11((char)(*piVar4 + 4U >> 8),(char)uVar36)));
          iVar29 = iVar29 + CONCAT13((char)(uVar37 >> 0x18),
                                     CONCAT12((char)(uVar37 >> 0x10),
                                              CONCAT11((char)(*piVar5 + 4U >> 8),(char)uVar37)));
          iVar31 = iVar31 + CONCAT13((char)(uVar38 >> 0x18),
                                     CONCAT12((char)(uVar38 >> 0x10),
                                              CONCAT11((char)(*piVar6 + 4U >> 8),(char)uVar38)));
        } while (uVar16 < uVar9);
        iVar25 = iVar25 + iVar27 + iVar29 + iVar31;
        if (uVar8 == uVar10) goto LAB_00545cec;
      }
      iVar27 = (int)uVar11;
      iVar25 = iVar25 + (piVar15[uVar11 * 4] + 4U & 0xfffffffc);
      if (iVar27 + 1U < uVar8) {
        iVar25 = iVar25 + (piVar15[(ulong)(iVar27 + 1U) * 4] + 4U & 0xfffffffc);
        if (iVar27 + 2U < uVar8) {
          iVar25 = iVar25 + (piVar15[(ulong)(iVar27 + 2U) * 4] + 4U & 0xfffffffc);
          if (iVar27 + 3U < uVar8) {
            iVar25 = iVar25 + (piVar15[(ulong)(iVar27 + 3U) * 4] + 4U & 0xfffffffc);
            if (iVar27 + 4U < uVar8) {
              iVar25 = iVar25 + (piVar15[(ulong)(iVar27 + 4U) * 4] + 4U & 0xfffffffc);
              if (iVar27 + 5U < uVar8) {
                iVar25 = iVar25 + (piVar15[(ulong)(iVar27 + 5U) * 4] + 4U & 0xfffffffc);
                if (iVar27 + 6U < uVar8) {
                  iVar25 = iVar25 + (piVar15[(ulong)(iVar27 + 6U) * 4] + 4U & 0xfffffffc);
                }
              }
            }
          }
        }
      }
    }
LAB_00545cec:
    iVar25 = uVar8 * 8 + *(int *)(lVar14 + 8) * 4 + 0x30 +
             (*(int *)(lVar14 + 0x20) + 4U & 0xfffffffc) +
             (*(int *)(lVar14 + 0x30) + 4U & 0xfffffffc) + iVar25;
  }
  uVar11 = FUN_005439c0(param_1,param_2[2] * 0x10 + 0x3c + iVar26 * 8 +
                                (param_2[0x1a] + 3 & 0xfffffffc) + iVar28 + iVar30 + iVar32 + iVar35
                                + iVar18 + iVar17 + iVar25);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,*param_2);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,param_2[1]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,param_2[2]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,param_2[3]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar8 = param_2[2];
  if (uVar8 != 0) {
    uVar11 = 0;
    do {
      lVar23 = *(long *)(param_2 + 4);
      lVar14 = lVar23 + uVar11 * 8;
      if (lVar14 != 0) {
        uVar8 = *(uint *)(param_1 + 6);
        uVar9 = *(uint *)(param_1 + 5);
        if (uVar8 + 3 < uVar9) {
          pvVar12 = (void *)param_1[4];
        }
        else {
          uVar8 = uVar9 + 4;
          if (uVar9 + 4 < uVar9 << 2) {
            uVar8 = uVar9 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
          if (pvVar12 == (void *)0x0) {
            uVar13 = FUN_00543360(param_1);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pvVar12 = (void *)param_1[4];
            uVar8 = *(uint *)(param_1 + 6);
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar8 = *(uint *)(param_1 + 6);
          }
        }
        *(undefined4 *)((long)pvVar12 + (ulong)uVar8) = 0x434f4c52;
        iVar26 = *(int *)(param_1 + 6);
        uVar9 = *(uint *)(param_1 + 5);
        uVar8 = iVar26 + 4;
        *(uint *)(param_1 + 6) = uVar8;
        *(uint *)((long)param_1 + 0x2c) = uVar8;
        if (iVar26 + 7U < uVar9) {
          pvVar12 = (void *)param_1[4];
        }
        else {
          uVar8 = uVar9 + 4;
          if (uVar9 + 4 < uVar9 << 2) {
            uVar8 = uVar9 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
          if (pvVar12 == (void *)0x0) {
            uVar13 = FUN_00543360(param_1);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pvVar12 = (void *)param_1[4];
            uVar8 = *(uint *)(param_1 + 6);
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar8 = *(uint *)(param_1 + 6);
          }
        }
        *(undefined4 *)((long)pvVar12 + (ulong)uVar8) = 8;
        iVar26 = *(int *)(param_1 + 6);
        uVar9 = *(uint *)(param_1 + 5);
        uVar8 = iVar26 + 4;
        *(uint *)(param_1 + 6) = uVar8;
        *(uint *)((long)param_1 + 0x2c) = uVar8;
        uVar2 = *(undefined2 *)(lVar23 + uVar11 * 8);
        if (iVar26 + 5U < uVar9) {
          pvVar12 = (void *)param_1[4];
        }
        else {
          uVar8 = uVar9 + 4;
          if (uVar9 + 4 < uVar9 << 2) {
            uVar8 = uVar9 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
          if (pvVar12 == (void *)0x0) {
            uVar13 = FUN_00543360(param_1);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pvVar12 = (void *)param_1[4];
            uVar8 = *(uint *)(param_1 + 6);
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar8 = *(uint *)(param_1 + 6);
          }
        }
        *(undefined2 *)((long)pvVar12 + (ulong)uVar8) = uVar2;
        iVar26 = *(int *)(param_1 + 6);
        uVar9 = *(uint *)(param_1 + 5);
        uVar8 = iVar26 + 2;
        *(uint *)(param_1 + 6) = uVar8;
        *(uint *)((long)param_1 + 0x2c) = uVar8;
        uVar2 = *(undefined2 *)(lVar14 + 2);
        if (iVar26 + 3U < uVar9) {
          pvVar12 = (void *)param_1[4];
        }
        else {
          uVar8 = uVar9 + 4;
          if (uVar9 + 4 < uVar9 << 2) {
            uVar8 = uVar9 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
          if (pvVar12 == (void *)0x0) {
            uVar13 = FUN_00543360(param_1);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pvVar12 = (void *)param_1[4];
            uVar8 = *(uint *)(param_1 + 6);
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar8 = *(uint *)(param_1 + 6);
          }
        }
        *(undefined2 *)((long)pvVar12 + (ulong)uVar8) = uVar2;
        iVar26 = *(int *)(param_1 + 6);
        uVar9 = *(uint *)(param_1 + 5);
        uVar8 = iVar26 + 2;
        *(uint *)(param_1 + 6) = uVar8;
        *(uint *)((long)param_1 + 0x2c) = uVar8;
        uVar2 = *(undefined2 *)(lVar14 + 4);
        if (iVar26 + 3U < uVar9) {
          pvVar12 = (void *)param_1[4];
        }
        else {
          uVar8 = uVar9 + 4;
          if (uVar9 + 4 < uVar9 << 2) {
            uVar8 = uVar9 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
          if (pvVar12 == (void *)0x0) {
            uVar13 = FUN_00543360(param_1);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pvVar12 = (void *)param_1[4];
            uVar8 = *(uint *)(param_1 + 6);
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar8 = *(uint *)(param_1 + 6);
          }
        }
        *(undefined2 *)((long)pvVar12 + (ulong)uVar8) = uVar2;
        iVar26 = *(int *)(param_1 + 6);
        uVar9 = *(uint *)(param_1 + 5);
        uVar8 = iVar26 + 2;
        *(uint *)(param_1 + 6) = uVar8;
        *(uint *)((long)param_1 + 0x2c) = uVar8;
        uVar2 = *(undefined2 *)(lVar14 + 6);
        if (iVar26 + 3U < uVar9) {
          pvVar12 = (void *)param_1[4];
        }
        else {
          uVar8 = uVar9 + 4;
          if (uVar9 + 4 < uVar9 << 2) {
            uVar8 = uVar9 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
          if (pvVar12 == (void *)0x0) {
            uVar13 = FUN_00543360(param_1);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pvVar12 = (void *)param_1[4];
            uVar8 = *(uint *)(param_1 + 6);
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar8 = *(uint *)(param_1 + 6);
          }
        }
        *(undefined2 *)((long)pvVar12 + (ulong)uVar8) = uVar2;
        iVar26 = *(int *)(param_1 + 6);
        *(int *)(param_1 + 6) = iVar26 + 2;
        *(int *)((long)param_1 + 0x2c) = iVar26 + 2;
        uVar8 = param_2[2];
      }
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar9;
    } while (uVar9 < uVar8);
  }
  uVar8 = param_2[3];
  if (uVar8 != 0) {
    uVar11 = 0;
    do {
      lVar23 = *(long *)(param_2 + 6);
      lVar14 = lVar23 + uVar11 * 0x30;
      if (lVar14 != 0) {
        uVar8 = FUN_005439c0(param_1,0x41545045);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005439c0(param_1,(*(int *)(lVar23 + uVar11 * 0x30) + 4U & 0xfffffffc) +
                                     (*(int *)(lVar14 + 0x18) + 4U & 0xfffffffc) + 0x18);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005447a0(param_1,lVar14);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005439c0(param_1,*(undefined4 *)(lVar14 + 0x10));
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005447a0(param_1,lVar14 + 0x18);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005439c0(param_1,*(undefined4 *)(lVar14 + 0x28));
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = param_2[3];
      }
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar9;
    } while (uVar9 < uVar8);
  }
  uVar11 = FUN_005439c0(param_1,param_2[8]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,0x41485346);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,0x18);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,param_2[9]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,param_2[10]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,param_2[0xb]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005439c0(param_1,param_2[0xc]);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  if (0x33fd05ff < (uint)param_2[0xd]) {
    (*(code *)param_1[2])
              (param_1,3,
               "Trying to write a value larger than FSHA_flags_MAX_VALUE_ALLOWED for \'flags\'");
    return 3;
  }
  uVar11 = FUN_005439c0(param_1);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  if (0x3de7 < (uint)param_2[0xe]) {
    (*(code *)param_1[2])
              (param_1,3,
               "Trying to write a value larger than FSHA_variant_MAX_VALUE_ALLOWED for \'variant\'")
    ;
    return 3;
  }
  uVar11 = FUN_005439c0(param_1);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = FUN_005447a0(param_1,*(undefined8 *)(param_2 + 0x10));
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  puVar21 = *(uint **)(param_2 + 0x12);
  if (puVar21 != (uint *)0x0) {
    uVar11 = FUN_005439c0(param_1,0x47554244);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar8 = *puVar21 + 3 & 0xfffffffc;
    uVar11 = FUN_005439c0(param_1,uVar8);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar11 = 0;
    if (*puVar21 != 0) {
      do {
        puVar22 = (undefined1 *)(*(long *)(puVar21 + 2) + uVar11);
        uVar9 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar9;
        uVar13 = FUN_00543aa0(param_1,*puVar22);
        if ((int)uVar13 != 0) {
          return uVar13;
        }
      } while (uVar9 < *puVar21);
    }
    if ((uint)uVar11 < uVar8) {
      uVar9 = *(uint *)(param_1 + 6);
      do {
        uVar10 = *(uint *)(param_1 + 5);
        if (uVar9 < uVar10) {
LAB_0054646c:
          pvVar12 = (void *)param_1[4];
        }
        else {
          uVar9 = uVar10 + 4;
          if (uVar10 + 4 < uVar10 << 2) {
            uVar9 = uVar10 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
          if (pvVar12 == (void *)0x0) {
            uVar13 = FUN_00543360(param_1);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            uVar9 = *(uint *)(param_1 + 6);
            goto LAB_0054646c;
          }
          memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar12;
          uVar9 = *(uint *)(param_1 + 6);
        }
        *(undefined1 *)((long)pvVar12 + (ulong)uVar9) = 0;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar10;
        uVar9 = *(int *)(param_1 + 6) + 1;
        *(uint *)(param_1 + 6) = uVar9;
        *(uint *)((long)param_1 + 0x2c) = uVar9;
      } while (uVar10 != uVar8);
    }
  }
  puVar21 = *(uint **)(param_2 + 0x14);
  if (puVar21 != (uint *)0x0) {
    uVar11 = FUN_005439c0(param_1,0x4c455247);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar11 = FUN_005439c0(param_1,*puVar21 * 0x10 + 4);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar11 = FUN_005439c0(param_1,*puVar21);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar8 = *puVar21;
    if (uVar8 != 0) {
      uVar11 = 0;
      do {
        lVar23 = *(long *)(puVar21 + 2);
        lVar14 = lVar23 + uVar11 * 0xc;
        if (lVar14 != 0) {
          uVar8 = *(uint *)(param_1 + 6);
          uVar9 = *(uint *)(param_1 + 5);
          if (uVar8 + 3 < uVar9) {
            pvVar12 = (void *)param_1[4];
          }
          else {
            uVar8 = uVar9 + 4;
            if (uVar9 + 4 < uVar9 << 2) {
              uVar8 = uVar9 << 2;
            }
            pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
            if (pvVar12 == (void *)0x0) {
              if ((code *)param_1[2] != (code *)0x0) {
                (*(code *)param_1[2])(param_1,2,"Could not expand memory buffer");
              }
              return 2;
            }
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar8 = *(uint *)(param_1 + 6);
          }
          *(undefined4 *)((long)pvVar12 + (ulong)uVar8) = 0x4f4c4552;
          iVar26 = *(int *)(param_1 + 6);
          uVar9 = *(uint *)(param_1 + 5);
          uVar8 = iVar26 + 4;
          *(uint *)(param_1 + 6) = uVar8;
          *(uint *)((long)param_1 + 0x2c) = uVar8;
          if (iVar26 + 7U < uVar9) {
            pvVar12 = (void *)param_1[4];
          }
          else {
            uVar8 = uVar9 + 4;
            if (uVar9 + 4 < uVar9 << 2) {
              uVar8 = uVar9 << 2;
            }
            pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
            if (pvVar12 == (void *)0x0) {
              uVar13 = FUN_00543360(param_1);
              if ((int)uVar13 != 0) {
                return uVar13;
              }
              pvVar12 = (void *)param_1[4];
              uVar8 = *(uint *)(param_1 + 6);
            }
            else {
              memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
              if ((code *)param_1[1] != (code *)0x0) {
                (*(code *)param_1[1])(param_1[3],param_1[4]);
              }
              param_1[4] = pvVar12;
              uVar8 = *(uint *)(param_1 + 6);
            }
          }
          *(undefined4 *)((long)pvVar12 + (ulong)uVar8) = 8;
          iVar26 = *(int *)(param_1 + 6);
          *(int *)(param_1 + 6) = iVar26 + 4;
          *(int *)((long)param_1 + 0x2c) = iVar26 + 4;
          uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar23 + uVar11 * 0xc));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar8 = *(uint *)(lVar14 + 4);
          if (0xd < uVar8) {
            (*(code *)param_1[2])
                      (param_1,3,
                       "Trying to write a value larger than RELO_kind_MAX_VALUE_ALLOWED for \'kind\'"
                      );
            return 3;
          }
          uVar9 = *(uint *)(param_1 + 6);
          uVar10 = *(uint *)(param_1 + 5);
          if (uVar9 + 1 < uVar10) {
            pvVar12 = (void *)param_1[4];
          }
          else {
            uVar9 = uVar10 + 4;
            if (uVar10 + 4 < uVar10 << 2) {
              uVar9 = uVar10 << 2;
            }
            pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
            if (pvVar12 == (void *)0x0) {
              uVar13 = FUN_00543360(param_1);
              if ((int)uVar13 != 0) {
                return uVar13;
              }
              pvVar12 = (void *)param_1[4];
              uVar9 = *(uint *)(param_1 + 6);
            }
            else {
              memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
              if ((code *)param_1[1] != (code *)0x0) {
                (*(code *)param_1[1])(param_1[3],param_1[4]);
              }
              param_1[4] = pvVar12;
              uVar9 = *(uint *)(param_1 + 6);
            }
          }
          *(short *)((long)pvVar12 + (ulong)uVar9) = (short)uVar8;
          iVar26 = *(int *)(param_1 + 6);
          *(int *)(param_1 + 6) = iVar26 + 2;
          *(int *)((long)param_1 + 0x2c) = iVar26 + 2;
          uVar13 = FUN_00543aa0(param_1,*(undefined1 *)(lVar14 + 8));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar13 = FUN_00543820(param_1);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar8 = *puVar21;
        }
        uVar9 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar9;
      } while (uVar9 < uVar8);
    }
  }
  puVar22 = *(undefined1 **)(param_2 + 0x16);
  if (puVar22 != (undefined1 *)0x0) {
    uVar8 = *(uint *)(param_1 + 6);
    uVar9 = *(uint *)(param_1 + 5);
    if (uVar8 + 3 < uVar9) {
      pvVar12 = (void *)param_1[4];
    }
    else {
      uVar8 = uVar9 + 4;
      if (uVar9 + 4 < uVar9 << 2) {
        uVar8 = uVar9 << 2;
      }
      pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
      if (pvVar12 == (void *)0x0) {
        uVar11 = FUN_00543360(param_1);
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        pvVar12 = (void *)param_1[4];
        uVar8 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar12;
        uVar8 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined4 *)((long)pvVar12 + (ulong)uVar8) = 0x45524642;
    iVar26 = *(int *)(param_1 + 6);
    *(int *)(param_1 + 6) = iVar26 + 4;
    *(int *)((long)param_1 + 0x2c) = iVar26 + 4;
    lVar14 = *(long *)(puVar22 + 0x18);
    bVar3 = *(long *)(puVar22 + 8) != 0;
    cVar7 = bVar3;
    if (*(long *)(puVar22 + 0x10) != 0) {
      cVar7 = bVar3 + '\x01';
    }
    lVar23 = *(long *)(puVar22 + 0x20);
    if (lVar14 == 0) {
      if (lVar23 != 0) goto LAB_00546654;
      if (cVar7 == '\0') {
        (*(code *)param_1[2])(param_1,3,"Union \'block_bfre\' has no set block");
        return 3;
      }
    }
    else {
      cVar7 = cVar7 + '\x01';
      if (lVar23 != 0) {
LAB_00546654:
        cVar7 = cVar7 + '\x01';
      }
    }
    if (cVar7 != '\x01') {
      (*(code *)param_1[2])(param_1,3,"Union \'block_bfre\' has more than one field set");
      return 3;
    }
    iVar26 = 0x14;
    if ((!bVar3) && (iVar26 = 0x10, *(long *)(puVar22 + 0x10) == 0)) {
      if (lVar14 == 0) {
        iVar26 = 0xc;
        if (lVar23 != 0) {
          iVar26 = 0x10;
        }
      }
      else {
        iVar26 = (*(int *)(lVar14 + 4) + 3U & 0xfffffffc) * 3 + *(int *)(lVar14 + 4) * 4 + 0x14;
      }
    }
    iVar28 = 0x10;
    if (*(long *)(puVar22 + 0x28) == 0) {
      iVar28 = 0;
    }
    uVar11 = FUN_005439c0(param_1,iVar28 + iVar26);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar11 = FUN_00543aa0(param_1,*puVar22);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar11 = FUN_00543aa0(param_1,puVar22[1]);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    uVar8 = *(uint *)(param_1 + 6);
    uVar9 = *(uint *)(param_1 + 5);
    if (uVar9 <= uVar8 + 1) {
      uVar8 = uVar9 + 4;
      if (uVar9 + 4 < uVar9 << 2) {
        uVar8 = uVar9 << 2;
      }
      pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
      if (pvVar12 == (void *)0x0) {
        uVar11 = FUN_00543360(param_1);
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        uVar8 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar12;
        uVar8 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined2 *)(param_1[4] + (ulong)uVar8) = 0;
    iVar26 = *(int *)(param_1 + 6);
    uVar8 = iVar26 + 2;
    uVar11 = (ulong)uVar8;
    *(uint *)(param_1 + 6) = uVar8;
    *(uint *)((long)param_1 + 0x2c) = uVar8;
    puVar24 = *(undefined4 **)(puVar22 + 8);
    if (puVar24 == (undefined4 *)0x0) {
      puVar20 = *(undefined2 **)(puVar22 + 0x10);
      if (puVar20 != (undefined2 *)0x0) {
        uVar8 = FUN_005439c0(param_1,0x63445053);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005439c0(param_1,4);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005438e0(param_1,*puVar20);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005438e0(param_1,0);
        goto joined_r0x005470d8;
      }
      puVar20 = *(undefined2 **)(puVar22 + 0x18);
      if (puVar20 != (undefined2 *)0x0) {
        uVar8 = FUN_005439c0(param_1,0x66445053);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = FUN_005439c0(param_1,(*(int *)(puVar20 + 2) + 3U & 0xfffffffc) * 3 +
                                     *(int *)(puVar20 + 2) * 4 + 8);
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = *(uint *)(param_1 + 5);
        uVar2 = *puVar20;
        if (uVar8 <= *(int *)(param_1 + 6) + 1U) {
          uVar9 = uVar8 + 4;
          if (uVar8 + 4 < uVar8 << 2) {
            uVar9 = uVar8 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
          if (pvVar12 == (void *)0x0) {
            uVar8 = FUN_00543360(param_1);
            if (uVar8 != 0) {
              return (ulong)uVar8;
            }
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
          }
        }
        *(undefined2 *)(param_1[4] + (ulong)*(uint *)(param_1 + 6)) = uVar2;
        iVar28 = *(int *)(param_1 + 6);
        uVar8 = *(uint *)(param_1 + 5);
        iVar26 = iVar28 + 2;
        *(int *)(param_1 + 6) = iVar26;
        *(int *)((long)param_1 + 0x2c) = iVar26;
        if (uVar8 <= iVar28 + 3U) {
          uVar9 = uVar8 + 4;
          if (uVar8 + 4 < uVar8 << 2) {
            uVar9 = uVar8 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
          if (pvVar12 == (void *)0x0) {
            uVar8 = FUN_00543360(param_1);
            if (uVar8 != 0) {
              return (ulong)uVar8;
            }
          }
          else {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
          }
        }
        *(undefined2 *)(param_1[4] + (ulong)*(uint *)(param_1 + 6)) = 0;
        iVar26 = *(int *)(param_1 + 6);
        *(int *)(param_1 + 6) = iVar26 + 2;
        *(int *)((long)param_1 + 0x2c) = iVar26 + 2;
        uVar8 = FUN_005439c0(param_1,*(undefined4 *)(puVar20 + 2));
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
        uVar8 = 0;
        if (*(int *)(puVar20 + 2) == 0) {
          uVar9 = 0;
        }
        else {
          do {
            uVar9 = *(uint *)(param_1 + 6);
            uVar10 = *(uint *)(param_1 + 5);
            uVar1 = *(undefined1 *)(*(long *)(puVar20 + 4) + (ulong)uVar8);
            if (uVar9 < uVar10) {
LAB_0054722c:
              uVar10 = 0;
              *(undefined1 *)(param_1[4] + (ulong)uVar9) = uVar1;
              iVar26 = *(int *)(param_1 + 6);
              *(int *)(param_1 + 6) = iVar26 + 1;
              *(int *)((long)param_1 + 0x2c) = iVar26 + 1;
            }
            else {
              uVar9 = uVar10 + 4;
              if (uVar10 + 4 < uVar10 << 2) {
                uVar9 = uVar10 << 2;
              }
              pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
              if (pvVar12 != (void *)0x0) {
                memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                if ((code *)param_1[1] != (code *)0x0) {
                  (*(code *)param_1[1])(param_1[3],param_1[4]);
                }
                param_1[4] = pvVar12;
                uVar9 = *(uint *)(param_1 + 6);
                goto LAB_0054722c;
              }
              if ((code *)param_1[2] != (code *)0x0) {
                (*(code *)param_1[2])(param_1,2,"Could not expand memory buffer");
              }
              uVar10 = 2;
            }
            uVar9 = *(uint *)(puVar20 + 2);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar9);
          if (uVar10 != 0) {
            return (ulong)uVar10;
          }
        }
        uVar8 = *(uint *)(param_1 + 6);
        if ((uVar8 & 3) != 0) {
          do {
            uVar9 = *(uint *)(param_1 + 5);
            if (uVar9 <= uVar8) {
              uVar8 = uVar9 + 4;
              if (uVar9 + 4 < uVar9 << 2) {
                uVar8 = uVar9 << 2;
              }
              pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
              if (pvVar12 == (void *)0x0) {
                if ((code *)param_1[2] != (code *)0x0) {
                  (*(code *)param_1[2])(param_1,2,"Could not expand memory buffer");
                }
                return 2;
              }
              memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
              if ((code *)param_1[1] != (code *)0x0) {
                (*(code *)param_1[1])(param_1[3],param_1[4]);
              }
              param_1[4] = pvVar12;
              uVar8 = *(uint *)(param_1 + 6);
            }
            *(undefined1 *)(param_1[4] + (ulong)uVar8) = 0;
            uVar8 = *(int *)(param_1 + 6) + 1;
            *(uint *)(param_1 + 6) = uVar8;
            *(uint *)((long)param_1 + 0x2c) = uVar8;
          } while ((uVar8 & 3) != 0);
          uVar9 = *(uint *)(puVar20 + 2);
        }
        uVar8 = 0;
        uVar11 = 0;
        while (uVar8 < uVar9) {
          uVar9 = *(uint *)(*(long *)(puVar20 + 8) + (ulong)uVar8 * 4);
          uVar8 = uVar8 + 1;
          if (3 < uVar9) {
            (*(code *)param_1[2])
                      (param_1,3,
                       "Trying to write a value larger than TPGE_scalar_size_MAX_VALUE_ALLOWED for \'size\'[]"
                      );
            return 3;
          }
          uVar11 = FUN_00543aa0(param_1,uVar9);
          uVar11 = uVar11 & 0xffffffff;
          uVar9 = *(uint *)(puVar20 + 2);
        }
        uVar8 = (uint)uVar11;
        uVar13 = uVar11;
        while( true ) {
          if (uVar8 != 0) {
            return uVar13;
          }
          if ((*(uint *)(param_1 + 6) & 3) == 0) break;
          uVar8 = FUN_00543820(param_1);
          uVar13 = (ulong)uVar8;
        }
        uVar8 = 0;
        while (uVar8 < *(uint *)(puVar20 + 2)) {
          uVar9 = *(uint *)(*(long *)(puVar20 + 0xc) + (ulong)uVar8 * 4);
          uVar8 = uVar8 + 1;
          if (4 < uVar9) {
            (*(code *)param_1[2])
                      (param_1,3,
                       "Trying to write a value larger than TPGE_scalar_type_MAX_VALUE_ALLOWED for \'type\'[]"
                      );
            return 3;
          }
          uVar11 = FUN_00543aa0(param_1,uVar9);
          uVar11 = uVar11 & 0xffffffff;
        }
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        while ((*(uint *)(param_1 + 6) & 3) != 0) {
          uVar8 = FUN_00543820(param_1);
          if (uVar8 != 0) {
            return (ulong)uVar8;
          }
        }
        for (uVar8 = 0; uVar8 < *(uint *)(puVar20 + 2); uVar8 = uVar8 + 1) {
          uVar11 = FUN_005439c0(param_1,*(undefined4 *)
                                         (*(long *)(puVar20 + 0x10) + (ulong)uVar8 * 4));
          uVar11 = uVar11 & 0xffffffff;
        }
        uVar8 = (uint)uVar11;
        goto joined_r0x00547a7c;
      }
      puVar20 = *(undefined2 **)(puVar22 + 0x20);
      if (puVar20 == (undefined2 *)0x0) {
        (*(code *)param_1[2])(param_1,3,"Union \'block_bfre\' has no set field");
        return 3;
      }
      uVar8 = *(uint *)(param_1 + 5);
      if (uVar8 <= iVar26 + 5U) {
        uVar9 = uVar8 + 4;
        if (uVar8 + 4 < uVar8 << 2) {
          uVar9 = uVar8 << 2;
        }
        pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
        if (pvVar12 == (void *)0x0) {
          uVar8 = FUN_00543360(param_1);
          if (uVar8 != 0) {
            return (ulong)uVar8;
          }
        }
        else {
          memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar12;
        }
      }
      *(undefined4 *)(param_1[4] + (ulong)*(uint *)(param_1 + 6)) = 0x76445053;
      iVar28 = *(int *)(param_1 + 6);
      uVar8 = *(uint *)(param_1 + 5);
      iVar26 = iVar28 + 4;
      *(int *)(param_1 + 6) = iVar26;
      *(int *)((long)param_1 + 0x2c) = iVar26;
      if (uVar8 <= iVar28 + 7U) {
        uVar9 = uVar8 + 4;
        if (uVar8 + 4 < uVar8 << 2) {
          uVar9 = uVar8 << 2;
        }
        pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
        if (pvVar12 == (void *)0x0) {
          uVar8 = FUN_00543360(param_1);
          if (uVar8 != 0) {
            return (ulong)uVar8;
          }
        }
        else {
          memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar12;
        }
      }
      *(undefined4 *)(param_1[4] + (ulong)*(uint *)(param_1 + 6)) = 4;
      iVar28 = *(int *)(param_1 + 6);
      uVar8 = *(uint *)(param_1 + 5);
      iVar26 = iVar28 + 4;
      *(int *)(param_1 + 6) = iVar26;
      *(int *)((long)param_1 + 0x2c) = iVar26;
      uVar2 = *puVar20;
      if (uVar8 <= iVar28 + 5U) {
        uVar9 = uVar8 + 4;
        if (uVar8 + 4 < uVar8 << 2) {
          uVar9 = uVar8 << 2;
        }
        pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
        if (pvVar12 == (void *)0x0) {
          uVar8 = FUN_00543360(param_1);
          if (uVar8 != 0) {
            return (ulong)uVar8;
          }
        }
        else {
          memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar12;
        }
      }
      *(undefined2 *)(param_1[4] + (ulong)*(uint *)(param_1 + 6)) = uVar2;
      iVar28 = *(int *)(param_1 + 6);
      uVar8 = *(uint *)(param_1 + 5);
      iVar26 = iVar28 + 2;
      *(int *)(param_1 + 6) = iVar26;
      *(int *)((long)param_1 + 0x2c) = iVar26;
      if (uVar8 <= iVar28 + 3U) {
        uVar9 = uVar8 + 4;
        if (uVar8 + 4 < uVar8 << 2) {
          uVar9 = uVar8 << 2;
        }
        pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
        if (pvVar12 == (void *)0x0) {
          uVar8 = FUN_00543360(param_1);
          if (uVar8 != 0) {
            return (ulong)uVar8;
          }
        }
        else {
          memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar12;
        }
      }
      *(undefined2 *)(param_1[4] + (ulong)*(uint *)(param_1 + 6)) = 0;
      iVar26 = *(int *)(param_1 + 6);
      *(int *)(param_1 + 6) = iVar26 + 2;
      *(int *)((long)param_1 + 0x2c) = iVar26 + 2;
    }
    else {
      uVar8 = *(uint *)(param_1 + 5);
      if (uVar8 <= iVar26 + 5U) {
        uVar9 = uVar8 + 4;
        if (uVar8 + 4 < uVar8 << 2) {
          uVar9 = uVar8 << 2;
        }
        pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar9);
        if (pvVar12 == (void *)0x0) {
          uVar8 = FUN_00543360(param_1);
          if (uVar8 != 0) {
            return (ulong)uVar8;
          }
          uVar11 = (ulong)*(uint *)(param_1 + 6);
        }
        else {
          memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar12;
          uVar11 = (ulong)*(uint *)(param_1 + 6);
        }
      }
      *(undefined4 *)(param_1[4] + uVar11) = 0x62445053;
      iVar26 = *(int *)(param_1 + 6);
      *(int *)(param_1 + 6) = iVar26 + 4;
      *(int *)((long)param_1 + 0x2c) = iVar26 + 4;
      uVar8 = FUN_005439c0(param_1,8);
      if (uVar8 != 0) {
        return (ulong)uVar8;
      }
      uVar8 = FUN_005439c0(param_1,*puVar24);
      if (uVar8 != 0) {
        return (ulong)uVar8;
      }
      uVar8 = FUN_005439c0(param_1,puVar24[1]);
joined_r0x005470d8:
      uVar11 = (ulong)uVar8;
joined_r0x00547a7c:
      if (uVar8 != 0) {
        return uVar11;
      }
    }
    puVar20 = *(undefined2 **)(puVar22 + 0x28);
    if (puVar20 != (undefined2 *)0x0) {
      uVar11 = FUN_005439c0(param_1,0x43534450);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      uVar11 = FUN_005439c0(param_1,8);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      uVar11 = FUN_005438e0(param_1,*puVar20);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      uVar11 = FUN_005438e0(param_1,puVar20[1]);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      uVar11 = FUN_00543aa0(param_1,*(undefined1 *)(puVar20 + 2));
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      uVar11 = FUN_00543820(param_1);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      uVar8 = *(uint *)(param_1 + 6);
      uVar9 = *(uint *)(param_1 + 5);
      if (uVar9 <= uVar8 + 1) {
        uVar8 = uVar9 + 4;
        if (uVar9 + 4 < uVar9 << 2) {
          uVar8 = uVar9 << 2;
        }
        pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
        if (pvVar12 == (void *)0x0) {
          uVar11 = FUN_00543360(param_1);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          uVar8 = *(uint *)(param_1 + 6);
        }
        else {
          memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar12;
          uVar8 = *(uint *)(param_1 + 6);
        }
      }
      *(undefined2 *)(param_1[4] + (ulong)uVar8) = 0;
      iVar26 = *(int *)(param_1 + 6);
      *(int *)(param_1 + 6) = iVar26 + 2;
      *(int *)((long)param_1 + 0x2c) = iVar26 + 2;
    }
  }
  puVar20 = *(undefined2 **)(param_2 + 0x18);
  if (puVar20 != (undefined2 *)0x0) {
    uVar8 = *(uint *)(param_1 + 6);
    uVar9 = *(uint *)(param_1 + 5);
    if (uVar8 + 3 < uVar9) {
      pvVar12 = (void *)param_1[4];
    }
    else {
      uVar8 = uVar9 + 4;
      if (uVar9 + 4 < uVar9 << 2) {
        uVar8 = uVar9 << 2;
      }
      pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
      if (pvVar12 == (void *)0x0) {
        uVar11 = FUN_00543360(param_1);
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        pvVar12 = (void *)param_1[4];
        uVar8 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar12;
        uVar8 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined4 *)((long)pvVar12 + (ulong)uVar8) = 0x4e4b4c56;
    iVar26 = *(int *)(param_1 + 6);
    uVar9 = *(uint *)(param_1 + 5);
    uVar8 = iVar26 + 4;
    *(uint *)(param_1 + 6) = uVar8;
    *(uint *)((long)param_1 + 0x2c) = uVar8;
    if (iVar26 + 7U < uVar9) {
      pvVar12 = (void *)param_1[4];
    }
    else {
      uVar8 = uVar9 + 4;
      if (uVar9 + 4 < uVar9 << 2) {
        uVar8 = uVar9 << 2;
      }
      pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
      if (pvVar12 == (void *)0x0) {
        uVar11 = FUN_00543360(param_1);
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        pvVar12 = (void *)param_1[4];
        uVar8 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar12;
        uVar8 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined4 *)((long)pvVar12 + (ulong)uVar8) = 4;
    iVar26 = *(int *)(param_1 + 6);
    uVar9 = *(uint *)(param_1 + 5);
    uVar8 = iVar26 + 4;
    *(uint *)(param_1 + 6) = uVar8;
    *(uint *)((long)param_1 + 0x2c) = uVar8;
    uVar2 = *puVar20;
    if (iVar26 + 5U < uVar9) {
      pvVar12 = (void *)param_1[4];
    }
    else {
      uVar8 = uVar9 + 4;
      if (uVar9 + 4 < uVar9 << 2) {
        uVar8 = uVar9 << 2;
      }
      pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
      if (pvVar12 == (void *)0x0) {
        uVar11 = FUN_00543360(param_1);
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        pvVar12 = (void *)param_1[4];
        uVar8 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar12;
        uVar8 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined2 *)((long)pvVar12 + (ulong)uVar8) = uVar2;
    iVar26 = *(int *)(param_1 + 6);
    uVar9 = *(uint *)(param_1 + 5);
    uVar8 = iVar26 + 2;
    *(uint *)(param_1 + 6) = uVar8;
    *(uint *)((long)param_1 + 0x2c) = uVar8;
    if (iVar26 + 3U < uVar9) {
      pvVar12 = (void *)param_1[4];
    }
    else {
      uVar8 = uVar9 + 4;
      if (uVar9 + 4 < uVar9 << 2) {
        uVar8 = uVar9 << 2;
      }
      pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar8);
      if (pvVar12 == (void *)0x0) {
        uVar11 = FUN_00543360(param_1);
        if ((int)uVar11 != 0) {
          return uVar11;
        }
        pvVar12 = (void *)param_1[4];
        uVar8 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar12;
        uVar8 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined2 *)((long)pvVar12 + (ulong)uVar8) = 0;
    iVar26 = *(int *)(param_1 + 6);
    *(int *)(param_1 + 6) = iVar26 + 2;
    *(int *)((long)param_1 + 0x2c) = iVar26 + 2;
  }
  uVar11 = FUN_005439c0(param_1,0x434a424f);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar8 = param_2[0x1a] + 3 & 0xfffffffc;
  uVar11 = FUN_005439c0(param_1,uVar8);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar11 = 0;
  if (param_2[0x1a] != 0) {
    do {
      puVar22 = (undefined1 *)(*(long *)(param_2 + 0x1c) + uVar11);
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar9;
      uVar13 = FUN_00543aa0(param_1,*puVar22);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
    } while (uVar9 < (uint)param_2[0x1a]);
  }
  if ((uint)uVar11 < uVar8) {
    do {
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar9;
      uVar13 = FUN_00543820(param_1);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
    } while (uVar9 != uVar8);
  }
  puVar24 = *(undefined4 **)(param_2 + 0x1e);
  if (puVar24 == (undefined4 *)0x0) {
    return 0;
  }
  uVar11 = FUN_005439c0(param_1,0x444d4e46);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  uVar8 = puVar24[0x11];
  if (uVar8 == 0) {
    iVar26 = 0;
  }
  else {
    uVar9 = (uVar8 - 5 >> 2) + 1;
    piVar15 = *(int **)(puVar24 + 0x12);
    uVar10 = uVar9 * 4;
    if (uVar8 - 1 < 4) {
      iVar26 = 0;
      uVar10 = 0;
    }
    else {
      iVar26 = 0;
      iVar28 = 0;
      iVar30 = 0;
      iVar32 = 0;
      uVar16 = 0;
      piVar19 = piVar15;
      do {
        iVar35 = *piVar19;
        piVar4 = piVar19 + 4;
        piVar5 = piVar19 + 8;
        piVar6 = piVar19 + 0xc;
        piVar19 = piVar19 + 0x10;
        uVar16 = uVar16 + 1;
        iVar26 = iVar26 + (iVar35 + 4U & 0xfffffffc);
        iVar28 = iVar28 + (*piVar4 + 4U & 0xfffffffc);
        iVar30 = iVar30 + (*piVar5 + 4U & 0xfffffffc);
        iVar32 = iVar32 + (*piVar6 + 4U & 0xfffffffc);
      } while (uVar16 < uVar9);
      iVar26 = iVar26 + iVar28 + iVar30 + iVar32;
      if (uVar10 == uVar8) goto LAB_00546d60;
    }
    iVar26 = iVar26 + (piVar15[(ulong)uVar10 * 4] + 4U & 0xfffffffc);
    if (uVar10 + 1 < uVar8) {
      iVar26 = iVar26 + (piVar15[(ulong)(uVar10 + 1) * 4] + 4U & 0xfffffffc);
      if (uVar10 + 2 < uVar8) {
        iVar26 = iVar26 + (piVar15[(ulong)(uVar10 + 2) * 4] + 4U & 0xfffffffc);
        if (uVar10 + 3 < uVar8) {
          iVar26 = iVar26 + (piVar15[(ulong)(uVar10 + 3) * 4] + 4U & 0xfffffffc);
          if (uVar10 + 4 < uVar8) {
            iVar26 = iVar26 + (piVar15[(ulong)(uVar10 + 4) * 4] + 4U & 0xfffffffc);
            if (uVar10 + 5 < uVar8) {
              iVar26 = iVar26 + (piVar15[(ulong)(uVar10 + 5) * 4] + 4U & 0xfffffffc);
              if (uVar10 + 6 < uVar8) {
                iVar26 = iVar26 + (piVar15[(ulong)(uVar10 + 6) * 4] + 4U & 0xfffffffc);
              }
            }
          }
        }
      }
    }
  }
LAB_00546d60:
  uVar11 = FUN_005439c0(param_1,uVar8 * 8 + puVar24[2] * 4 + 0x28 + (puVar24[8] + 4 & 0xfffffffc) +
                                (puVar24[0xc] + 4 & 0xfffffffc) + iVar26);
  if (((((int)uVar11 == 0) && (uVar11 = FUN_005439c0(param_1,*puVar24), (int)uVar11 == 0)) &&
      (uVar11 = FUN_005439c0(param_1,puVar24[1]), (int)uVar11 == 0)) &&
     (uVar11 = FUN_005439c0(param_1,puVar24[2]), (int)uVar11 == 0)) {
    if (puVar24[2] == 0) {
LAB_00546e88:
      uVar11 = FUN_00543aa0(param_1,*(undefined1 *)(puVar24 + 6));
      if ((((((int)uVar11 == 0) &&
            (uVar11 = FUN_00543aa0(param_1,*(undefined1 *)((long)puVar24 + 0x19)), (int)uVar11 == 0)
            ) && ((uVar11 = FUN_005438e0(param_1,0), (int)uVar11 == 0 &&
                  ((uVar11 = FUN_005447a0(param_1,puVar24 + 8), (int)uVar11 == 0 &&
                   (uVar11 = FUN_005447a0(param_1,puVar24 + 0xc), (int)uVar11 == 0)))))) &&
          (uVar11 = FUN_005439c0(param_1,puVar24[0x10]), (int)uVar11 == 0)) &&
         (uVar11 = FUN_005439c0(param_1,puVar24[0x11]), (int)uVar11 == 0)) {
        if (puVar24[0x11] != 0) {
          uVar11 = 0;
          do {
            lVar14 = uVar11 * 0x10;
            uVar8 = (int)uVar11 + 1;
            uVar11 = (ulong)uVar8;
            uVar13 = FUN_005447a0(param_1,*(long *)(puVar24 + 0x12) + lVar14);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
          } while (uVar8 < (uint)puVar24[0x11]);
        }
        return 0;
      }
    }
    else {
      uVar8 = 0;
      uVar9 = **(uint **)(puVar24 + 4);
      while (uVar9 < 0x3de8) {
        uVar10 = *(uint *)(param_1 + 6);
        uVar16 = *(uint *)(param_1 + 5);
        if (uVar10 + 3 < uVar16) {
          pvVar12 = (void *)param_1[4];
LAB_00546dd8:
          *(uint *)((long)pvVar12 + (ulong)uVar10) = uVar9;
          uVar11 = 0;
          iVar26 = *(int *)(param_1 + 6);
          *(int *)(param_1 + 6) = iVar26 + 4;
          *(int *)((long)param_1 + 0x2c) = iVar26 + 4;
        }
        else {
          uVar10 = uVar16 + 4;
          if (uVar16 + 4 < uVar16 << 2) {
            uVar10 = uVar16 << 2;
          }
          pvVar12 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
          if (pvVar12 != (void *)0x0) {
            memcpy(pvVar12,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar12;
            uVar10 = *(uint *)(param_1 + 6);
            goto LAB_00546dd8;
          }
          if ((code *)param_1[2] != (code *)0x0) {
            (*(code *)param_1[2])(param_1,2,"Could not expand memory buffer");
          }
          uVar11 = 2;
        }
        uVar8 = uVar8 + 1;
        if ((uint)puVar24[2] <= uVar8) {
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          goto LAB_00546e88;
        }
        uVar9 = *(uint *)(*(long *)(puVar24 + 4) + (ulong)uVar8 * 4);
      }
      (*(code *)param_1[2])
                (param_1,3,
                 "Trying to write a value larger than FSHA_variant_MAX_VALUE_ALLOWED for \'tvar\'[]"
                );
      uVar11 = 3;
    }
  }
  return uVar11;
}

