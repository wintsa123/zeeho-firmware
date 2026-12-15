// 功能：功能未能确认；可见对 LZCOUNT、memcmp 的调用。
// rea decompile_all
// name: FUN_00673f64
// address: 0x673f64
// body: available
// range: 0x673f64-0x674daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00673f64(long *param_1,long param_2)

{
  ulong uVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  ulong *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  ulong *puVar21;
  int *piVar22;
  undefined8 *puVar23;
  ulong *puVar24;
  ulong uVar25;
  uint *puVar26;
  uint uVar27;
  undefined8 *puVar28;
  size_t __size;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  uint *puVar32;
  ulong uVar33;
  ulong uVar34;
  undefined1 auVar35 [16];
  undefined8 *local_f0;
  uint local_e8;
  undefined4 local_e4;
  undefined8 local_e0 [4];
  undefined1 *local_c0;
  uint local_b8;
  uint local_b4;
  undefined1 auStack_b0 [32];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [32];
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  char *local_30;
  uint local_28;
  undefined4 local_24;
  char local_20 [32];
  
  puVar6 = (undefined8 *)param_1[1];
  uVar20 = *(undefined8 *)(param_2 + 0x28);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar6[1];
    if (puVar23 == (undefined8 *)puVar6[2]) {
LAB_00673ff0:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x673ffc);
      (*pcVar2)();
    }
    if ((undefined *)*puVar23 != &DAT_013eb092) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar6[2] == puVar23) goto LAB_00673ff0;
      } while ((undefined *)*puVar23 != &DAT_013eb092);
    }
    plVar7 = (long *)puVar23[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013eb092);
  }
  uVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013eb092);
  plVar7 = (long *)FUN_00a73c08(uVar8,param_2);
  if (plVar7 == (long *)0x0) {
    return '\0';
  }
  lVar9 = 0;
  pcVar2 = *(code **)(*(long *)plVar7[2] + 0x70);
  if (pcVar2 != (code *)&LAB_005bb30c) {
    lVar9 = (*pcVar2)((long *)plVar7[2]);
  }
  param_1[6] = lVar9;
  iVar5 = (int)param_1[10];
  param_1[7] = plVar7[5];
  param_1[8] = 0;
  if (iVar5 == 0) {
    if (*(int *)((long)param_1 + 0x54) != 0) {
      uVar17 = *(uint *)(param_1 + 0xb);
      if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_0067437c;
      operator_delete((void *)param_1[9]);
      *(undefined4 *)(param_1 + 0xb) = 0;
      param_1[9] = 0;
      *(undefined4 *)(param_1 + 10) = 0;
      *(undefined4 *)((long)param_1 + 0x54) = 0;
    }
  }
  else {
    uVar17 = *(uint *)(param_1 + 0xb);
    if (((uint)(iVar5 * 4) < uVar17) && (0x40 < uVar17)) {
      if ((iVar5 + -1 == 0) ||
         (uVar27 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar5 + -1) & 0x1f), (int)uVar27 < 0x41)) {
        uVar27 = 0x40;
      }
      else if (uVar27 == uVar17) {
        puVar11 = (undefined4 *)param_1[9];
        *(undefined4 *)(param_1 + 10) = 0;
        puVar15 = puVar11 + (ulong)uVar27 * 2;
        *(undefined4 *)((long)param_1 + 0x54) = 0;
        for (; puVar11 != puVar15; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = 0xffffffff;
          }
        }
        goto LAB_00674064;
      }
      operator_delete((void *)param_1[9]);
      uVar17 = (uVar27 << 2) / 3 + 1;
      uVar17 = uVar17 | uVar17 >> 1;
      uVar17 = uVar17 | uVar17 >> 2;
      uVar17 = uVar17 | uVar17 >> 4;
      uVar17 = uVar17 | uVar17 >> 8;
      lVar9 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
      *(int *)(param_1 + 0xb) = (int)lVar9;
      puVar15 = operator_new(lVar9 * 8);
      *(undefined4 *)(param_1 + 10) = 0;
      param_1[9] = (long)puVar15;
      *(undefined4 *)((long)param_1 + 0x54) = 0;
      puVar11 = puVar15 + (ulong)*(uint *)(param_1 + 0xb) * 2;
      for (; puVar15 != puVar11; puVar15 = puVar15 + 2) {
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = 0xffffffff;
        }
      }
    }
    else {
LAB_0067437c:
      puVar11 = (undefined4 *)param_1[9];
      puVar15 = puVar11 + (ulong)uVar17 * 2;
      for (; puVar11 != puVar15; puVar11 = puVar11 + 2) {
        *puVar11 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 10) = 0;
      *(undefined4 *)((long)param_1 + 0x54) = 0;
    }
  }
LAB_00674064:
  puVar6 = (undefined8 *)plVar7[6];
  if (puVar6 == (undefined8 *)0x0) {
    plVar7[0x19] = plVar7[0x19] + 200;
    lVar19 = plVar7[0xf];
    lVar9 = (lVar19 + 7U & 0xfffffffffffffff8) - lVar19;
    if ((ulong)(plVar7[0x10] - lVar19) < lVar9 + 200U) {
      uVar17 = *(uint *)(plVar7 + 0x12);
      __size = 0x40000000000;
      if (uVar17 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar17 >> 7) & 0x3f);
      }
      pcVar12 = malloc(__size);
      if (pcVar12 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar17 = *(uint *)(plVar7 + 0x12);
      }
      local_30 = pcVar12;
      if (*(uint *)((long)plVar7 + 0x94) <= uVar17) {
        FUN_00ffe354(plVar7 + 0x11,plVar7 + 0x13,0,8);
        uVar17 = *(uint *)(plVar7 + 0x12);
      }
      puVar6 = (undefined8 *)((ulong)(pcVar12 + 7) & 0xfffffffffffffff8);
      *(char **)(plVar7[0x11] + (ulong)uVar17 * 8) = local_30;
      *(int *)(plVar7 + 0x12) = (int)plVar7[0x12] + 1;
      plVar7[0x10] = (long)(pcVar12 + __size);
      plVar7[0xf] = (long)(puVar6 + 0x19);
    }
    else {
      puVar6 = (undefined8 *)(lVar19 + lVar9);
      plVar7[0xf] = (long)(puVar6 + 0x19);
    }
    if (puVar6 != (undefined8 *)0x0) {
      puVar6[1] = plVar7;
      *puVar6 = &PTR_LAB_01362fc0;
      lVar19 = *plVar7;
      puVar23 = *(undefined8 **)(lVar19 + 0x28);
      FUN_00ed90f4(*puVar23);
      local_20[1] = 1;
      local_30 = "module_metadata";
      local_20[0] = '\x03';
      lVar9 = FUN_00efdacc(puVar23,&local_30);
      if (lVar9 == 0) {
LAB_00674b00:
        auVar35 = FUN_00f0c9c8(lVar19);
        if ((auVar35._8_8_ < 7) || (iVar5 = memcmp(auVar35._0_8_,"__entry",7), iVar5 != 0)) {
          uVar4 = 0xb;
        }
        else {
          uVar4 = 7;
        }
      }
      else {
        lVar9 = FUN_00ef12dc(lVar9,0);
        lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
        if (lVar9 == 0) goto LAB_00674b00;
        FUN_00ec4f80(lVar19);
        FUN_00ed90f4();
        lVar31 = FUN_00efcee8(lVar19,"function_metadata",0x11);
        if ((((lVar31 == 0) ||
             (lVar31 = *(long *)(*(long *)(lVar31 + (ulong)*(uint *)(lVar31 + 8) * -8) + 0x10),
             lVar31 == 0)) || (lVar31 = *(long *)(lVar31 + 0x78), lVar31 == 0)) ||
           ((uVar4 = 0xb, *(char *)(lVar31 + 0x18) == '\0' &&
            (uVar4 = 10, *(char *)(lVar31 + 0x19) == '\0')))) {
          piVar22 = *(int **)(lVar9 + 0x18);
          if (*(long *)(lVar9 + 0x10) == 0) {
            if (piVar22 != (int *)0x0) {
              iVar5 = *piVar22;
LAB_00674cd0:
              if ((iVar5 == 3) || (iVar5 == 5)) {
                uVar4 = 0;
                goto LAB_0067474c;
              }
              goto LAB_00674744;
            }
            piVar16 = *(int **)(lVar9 + 0x20);
            if (((piVar16 != (int *)0x0) ||
                (piVar16 = *(int **)(lVar9 + 0x28), piVar16 != (int *)0x0)) ||
               ((piVar16 = *(int **)(lVar9 + 0x30), piVar16 != (int *)0x0 ||
                ((piVar16 = *(int **)(lVar9 + 0x38), piVar16 != (int *)0x0 ||
                 (piVar16 = *(int **)(lVar9 + 0x40), piVar16 != (int *)0x0)))))) {
              iVar5 = *piVar16;
              goto LAB_00674cd0;
            }
          }
          else {
LAB_00674744:
            uVar4 = 6;
            if (piVar22 != (int *)0x0) goto LAB_0067474c;
          }
          uVar4 = 2;
          if ((((*(long *)(lVar9 + 0x20) == 0) && (uVar4 = 1, *(long *)(lVar9 + 0x28) == 0)) &&
              (uVar4 = 4, *(long *)(lVar9 + 0x30) == 0)) &&
             ((uVar4 = 5, *(long *)(lVar9 + 0x38) == 0 && (uVar4 = 3, *(long *)(lVar9 + 0x40) == 0))
             )) {
            if (*(long *)(lVar9 + 0x10) == 0) {
              auVar35 = FUN_00f0c9c8(lVar19);
              if (6 < auVar35._8_8_) {
                iVar5 = memcmp(auVar35._0_8_,"__entry",7);
                uVar4 = 7;
                if (iVar5 == 0) goto LAB_0067474c;
              }
              uVar4 = 0xb;
            }
            else {
              uVar4 = 9;
              if (*(char *)(*(long *)(lVar9 + 0x58) + 2) == '\0') {
                uVar4 = 8;
              }
            }
          }
        }
      }
LAB_0067474c:
      *(undefined4 *)(puVar6 + 2) = uVar4;
      puVar23 = *(undefined8 **)(*plVar7 + 0x28);
      puVar6[3] = puVar23;
      uVar13 = FUN_00ed90f4(*puVar23);
      puVar6[4] = uVar13;
      local_20[1] = 1;
      local_30 = "module_metadata";
      local_20[0] = '\x03';
      lVar9 = FUN_00efdacc(puVar23,&local_30);
      if (lVar9 == 0) {
        uVar13 = 0;
      }
      else {
        lVar9 = FUN_00ef12dc(lVar9,0);
        uVar13 = *(undefined8 *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
      }
      puVar6[5] = uVar13;
      lVar9 = *plVar7;
      puVar6[6] = lVar9;
      FUN_00ec4f80(lVar9);
      uVar13 = FUN_00ed90f4();
      puVar6[7] = uVar13;
      lVar9 = FUN_00efcee8(lVar9,"function_metadata",0x11);
      if (lVar9 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(undefined8 *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
      }
      puVar6[8] = uVar13;
      *(undefined1 *)(puVar6 + 9) = 0;
      *(undefined4 *)((long)puVar6 + 0x4c) = 0;
      *(undefined4 *)(puVar6 + 10) = 0;
      *(undefined4 *)((long)puVar6 + 0x54) = 0;
      uVar4 = FUN_00710e4c(puVar6,plVar7);
      *(undefined4 *)(puVar6 + 0xb) = uVar4;
      *(undefined4 *)(puVar6 + 0xc) = 2;
      *(undefined4 *)(puVar6 + 0xe) = 0;
      puVar6[0x10] = puVar6 + 0xe;
      puVar6[0x11] = puVar6 + 0xe;
      *puVar6 = &PTR_FUN_01363020;
      puVar6[0x16] = puVar6 + 0x14;
      puVar6[0x17] = puVar6 + 0x14;
      puVar6[0xf] = 0;
      puVar6[0x12] = 0;
      *(undefined4 *)(puVar6 + 0x14) = 0;
      puVar6[0x15] = 0;
      puVar6[0x18] = 0;
      uVar4 = 4;
      if (*(char *)(plVar7[2] + 0x188) == '\0') {
        uVar4 = 8;
      }
      *(undefined4 *)((long)puVar6 + 0x5c) = uVar4;
    }
    plVar7[6] = (long)puVar6;
  }
  lVar9 = puVar6[8];
  if (lVar9 == 0) {
    local_f0 = local_e0;
    local_e4 = 4;
    uVar29 = 0;
    uVar18 = 0;
  }
  else {
    if (((ulong)*(uint *)(lVar9 + 0x38) & param_1[5]) != 0) {
      return '\0';
    }
    lVar9 = *(long *)(lVar9 + 0x78);
    if (lVar9 == 0) {
      uVar29 = 0;
      local_f0 = local_e0;
      local_e4 = 4;
      uVar18 = 0;
    }
    else {
      uVar29 = (ulong)*(uint *)(lVar9 + 8);
      local_f0 = local_e0;
      local_e8 = 0;
      local_e4 = 4;
      uVar18 = 0;
      puVar32 = *(uint **)(lVar9 + 0x10);
      lVar9 = 0;
      if (4 < uVar29) {
        FUN_00ffe354(&local_f0,local_f0,uVar29,8);
        uVar18 = (ulong)local_e8;
        lVar9 = uVar18 << 3;
      }
      puVar10 = (ulong *)((long)local_f0 + lVar9);
      if (uVar29 != 0) {
        if ((puVar32 < (uint *)((long)local_f0 + lVar9 + uVar29 * 8) && puVar10 < puVar32 + uVar29)
           || (uVar29 < 0xb)) {
          uVar18 = 0;
          do {
            puVar10[uVar18] = (ulong)puVar32[uVar18];
            uVar18 = uVar18 + 1;
          } while (uVar18 != uVar29);
        }
        else {
          uVar18 = (ulong)puVar10 >> 3 & 1;
          if (uVar29 < uVar18) {
            uVar18 = uVar29;
          }
          puVar24 = puVar10;
          puVar26 = puVar32;
          uVar30 = uVar29;
          if (uVar18 != 0) {
            puVar26 = puVar32 + 1;
            uVar30 = uVar29 - 1;
            puVar24 = puVar10 + 1;
            *puVar10 = (ulong)*puVar32;
          }
          uVar1 = ((uVar29 - uVar18) - 4 >> 2) + 1;
          uVar25 = 0;
          puVar10 = (ulong *)((long)local_f0 + lVar9 + uVar18 * 8);
          puVar21 = (ulong *)(puVar32 + uVar18);
          do {
            uVar34 = puVar21[1];
            uVar33 = *puVar21;
            uVar25 = uVar25 + 1;
            puVar10[1] = uVar33 >> 0x20;
            *puVar10 = uVar33 & 0xffffffff;
            puVar10[3] = uVar34 >> 0x20;
            puVar10[2] = uVar34 & 0xffffffff;
            puVar10 = puVar10 + 4;
            puVar21 = puVar21 + 2;
          } while (uVar25 < uVar1);
          lVar9 = uVar30 + uVar1 * -4;
          if (((uVar29 - uVar18 != uVar1 * 4) &&
              (puVar24[uVar1 * 4] = (ulong)puVar26[uVar1 * 4], 0 < lVar9 + -1)) &&
             (puVar24[uVar1 * 4 + 1] = (ulong)puVar26[uVar1 * 4 + 1], lVar9 != 2)) {
            puVar24[uVar1 * 4 + 2] = (ulong)puVar26[uVar1 * 4 + 2];
          }
        }
        uVar18 = (ulong)local_e8;
      }
    }
  }
  puVar23 = local_f0 + (uVar18 + uVar29 & 0xffffffff);
  local_e8 = (uint)(uVar18 + uVar29);
  local_c0 = auStack_b0;
  local_b8 = 0;
  local_b4 = 4;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 4;
  if (puVar23 == local_f0) {
    cVar3 = '\0';
    goto LAB_006742a4;
  }
  puVar28 = local_f0;
  do {
    while (local_30 = (char *)*puVar28, param_1[5] != ((ulong)*puVar28 & param_1[5])) {
      if (local_b4 <= local_b8) {
        FUN_00ffe354(&local_c0,auStack_b0,0,8);
      }
      puVar28 = puVar28 + 1;
      *(char **)(local_c0 + (ulong)local_b8 * 8) = local_30;
      local_b8 = local_b8 + 1;
      if (puVar23 == puVar28) goto LAB_00674298;
    }
    if (local_84 <= local_88) {
      FUN_00ffe354(&local_90,auStack_80,0,8);
    }
    puVar28 = puVar28 + 1;
    *(char **)(local_90 + (ulong)local_88 * 8) = local_30;
    local_88 = local_88 + 1;
  } while (puVar23 != puVar28);
LAB_00674298:
  cVar3 = '\0';
  if (local_88 == 0) goto LAB_006742a4;
  cVar3 = (**(code **)(*param_1 + 0x90))(param_1,plVar7);
  if (cVar3 == '\0') {
    uVar18 = param_1[5];
    if ((uVar18 != 0) && ((uVar18 - 1 & uVar18) == 0)) {
      local_58 = 0;
      local_54 = 4;
      local_60 = local_50;
      if (puVar6[8] == 0) {
LAB_00674c44:
        local_28 = 0;
        local_30 = local_20;
        local_24 = 4;
        uVar17 = 0;
        lVar9 = *(long *)(puVar6[8] + 0x78);
      }
      else {
        lVar9 = *(long *)(puVar6[8] + 0x78);
        if (lVar9 == 0) {
LAB_00674514:
          local_30 = local_20;
          local_24 = 4;
          local_28 = 0;
          uVar17 = 0;
          lVar9 = *(long *)(puVar6[8] + 0x78);
        }
        else {
          puVar32 = *(uint **)(lVar9 + 0x10);
          puVar26 = puVar32 + *(uint *)(lVar9 + 8);
          if (puVar32 == puVar26) goto LAB_00674c44;
          uVar17 = 0;
          while( true ) {
            if (*puVar32 != uVar18) {
              local_30 = (char *)((ulong)*puVar32 & (uVar18 ^ 0xffffffffffffffff));
              if (local_54 <= uVar17) {
                FUN_00ffe354(&local_60,local_50,0,8);
                uVar17 = local_58;
              }
              *(char **)(local_60 + (ulong)uVar17 * 8) = local_30;
              uVar17 = local_58 + 1;
              local_58 = uVar17;
            }
            puVar32 = puVar32 + 1;
            if (puVar26 == puVar32) break;
            uVar18 = param_1[5];
          }
          local_30 = local_20;
          local_28 = 0;
          local_24 = 4;
          if (uVar17 == 0) goto LAB_00674514;
          FUN_006701c0(&local_30,&local_60);
          uVar17 = local_28;
          lVar9 = *(long *)(puVar6[8] + 0x78);
          if (*(uint *)(lVar9 + 8) < local_28) {
            uVar20 = FUN_0102a4f4(*(undefined8 *)puVar6[7],(ulong)local_28 << 2);
            *(undefined8 *)(lVar9 + 0x10) = uVar20;
            lVar9 = *(long *)(puVar6[8] + 0x78);
          }
        }
      }
      *(uint *)(lVar9 + 8) = uVar17;
      lVar9 = 0;
      for (pcVar12 = local_30; pcVar12 != local_30 + (ulong)local_28 * 8; pcVar12 = pcVar12 + 8) {
        *(int *)(*(long *)(*(long *)(puVar6[8] + 0x78) + 0x10) + lVar9) =
             (int)*(undefined8 *)pcVar12;
        lVar9 = lVar9 + 4;
      }
      if (local_30 != local_20) {
        free(local_30);
      }
      if (local_60 != local_50) {
        free(local_60);
      }
    }
  }
  else {
    if (local_b8 != 0) {
      lVar9 = FUN_006713f8(param_1,uVar20,uVar8,param_2);
      lVar19 = *(long *)(lVar9 + 0x30);
      if (lVar19 == 0) {
        lVar19 = FUN_005beb5c(lVar9 + 0x78,lVar9);
        *(long *)(lVar9 + 0x30) = lVar19;
      }
      lVar31 = *(long *)(lVar19 + 0x40);
      local_30 = local_20;
      puVar23 = *(undefined8 **)(lVar19 + 0x38);
      *(uint *)(lVar31 + 0x38) = *(uint *)(lVar31 + 0x38) | (uint)param_1[5];
      local_28 = 0;
      local_24 = 4;
      if (local_88 == 0) {
        lVar19 = *(long *)(lVar31 + 0x78);
        uVar17 = 0;
      }
      else {
        FUN_006701c0(&local_30,&local_90);
        uVar17 = local_28;
        lVar19 = *(long *)(lVar31 + 0x78);
        if (*(uint *)(lVar19 + 8) < local_28) {
          uVar20 = FUN_0102a4f4(*puVar23,(ulong)local_28 << 2);
          *(undefined8 *)(lVar19 + 0x10) = uVar20;
          lVar19 = *(long *)(lVar31 + 0x78);
        }
      }
      *(uint *)(lVar19 + 8) = uVar17;
      if (local_30 != local_30 + (ulong)local_28 * 8) {
        lVar19 = 0;
        pcVar12 = local_30;
        do {
          pcVar14 = pcVar12 + 8;
          *(int *)(*(long *)(*(long *)(lVar31 + 0x78) + 0x10) + lVar19) =
               (int)*(undefined8 *)pcVar12;
          lVar19 = lVar19 + 4;
          pcVar12 = pcVar14;
        } while (pcVar14 != local_30 + (ulong)local_28 * 8);
      }
      if (local_30 != local_20) {
        free(local_30);
      }
      local_30 = local_20;
      local_28 = 0;
      local_24 = 4;
      if (local_b8 == 0) {
        uVar17 = 0;
        lVar19 = *(long *)(puVar6[8] + 0x78);
      }
      else {
        FUN_006701c0(&local_30,&local_c0);
        uVar17 = local_28;
        lVar19 = *(long *)(puVar6[8] + 0x78);
        if (*(uint *)(lVar19 + 8) < local_28) {
          uVar20 = FUN_0102a4f4(*(undefined8 *)puVar6[7],(ulong)local_28 << 2);
          *(undefined8 *)(lVar19 + 0x10) = uVar20;
          lVar19 = *(long *)(puVar6[8] + 0x78);
        }
      }
      *(uint *)(lVar19 + 8) = uVar17;
      if (local_30 != local_30 + (ulong)local_28 * 8) {
        lVar19 = 0;
        pcVar12 = local_30;
        do {
          pcVar14 = pcVar12 + 8;
          *(int *)(*(long *)(*(long *)(puVar6[8] + 0x78) + 0x10) + lVar19) =
               (int)*(undefined8 *)pcVar12;
          lVar19 = lVar19 + 4;
          pcVar12 = pcVar14;
        } while (pcVar14 != local_30 + (ulong)local_28 * 8);
      }
      if (local_30 != local_20) {
        free(local_30);
      }
      if (*(code **)(*param_1 + 0x98) != (code *)&LAB_0066bc08) {
        (**(code **)(*param_1 + 0x98))(param_1,lVar9);
      }
      goto LAB_006742a4;
    }
    FUN_0066f8bc(param_1,uVar8,param_2);
    *(uint *)(puVar6[8] + 0x38) = *(uint *)(puVar6[8] + 0x38) | (uint)param_1[5];
    if (*(code **)(*param_1 + 0x98) != (code *)&LAB_0066bc08) {
      (**(code **)(*param_1 + 0x98))(param_1,plVar7);
      goto LAB_006742a4;
    }
  }
  cVar3 = '\x01';
LAB_006742a4:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_c0 != auStack_b0) {
    free(local_c0);
  }
  if (local_f0 == local_e0) {
    return cVar3;
  }
  free(local_f0);
  return cVar3;
}

