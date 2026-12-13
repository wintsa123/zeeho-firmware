// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0066d5e4
// address: 0x66d5e4
// body: available
// range: 0x66d5e4-0x66e407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066d5e4(long *param_1)

{
  long *plVar1;
  ulong *puVar2;
  char *pcVar3;
  byte bVar4;
  ushort uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  ushort *puVar18;
  undefined8 *puVar19;
  long lVar20;
  size_t sVar21;
  undefined8 *puVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  ulong *puVar26;
  ushort uVar27;
  ulong *puVar28;
  undefined1 auVar29 [16];
  uint local_160;
  char *local_148;
  ushort *local_138;
  ushort local_130;
  undefined4 local_12c;
  int local_128;
  undefined8 *local_120;
  uint local_118;
  uint local_114;
  undefined8 local_110 [8];
  char *local_d0;
  uint local_c8;
  uint local_c4;
  char local_c0;
  undefined1 local_bf;
  
  puVar19 = (undefined8 *)param_1[6];
  if (puVar19 == (undefined8 *)0x0) {
    param_1[0x19] = param_1[0x19] + 200;
    lVar16 = param_1[0xf];
    lVar20 = (lVar16 + 7U & 0xfffffffffffffff8) - lVar16;
    if ((ulong)(param_1[0x10] - lVar16) < lVar20 + 200U) {
      uVar7 = *(uint *)(param_1 + 0x12);
      sVar21 = 0x40000000000;
      if (uVar7 >> 7 < 0x1e) {
        sVar21 = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
      }
      pcVar12 = malloc(sVar21);
      if (pcVar12 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar7 = *(uint *)(param_1 + 0x12);
      }
      local_d0 = pcVar12;
      if (*(uint *)((long)param_1 + 0x94) <= uVar7) {
        FUN_00ffe354(param_1 + 0x11,param_1 + 0x13,0,8);
        uVar7 = *(uint *)(param_1 + 0x12);
      }
      puVar19 = (undefined8 *)((ulong)(pcVar12 + 7) & 0xfffffffffffffff8);
      *(char **)(param_1[0x11] + (ulong)uVar7 * 8) = local_d0;
      *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
      param_1[0x10] = (long)(pcVar12 + sVar21);
      param_1[0xf] = (long)(puVar19 + 0x19);
    }
    else {
      puVar19 = (undefined8 *)(lVar16 + lVar20);
      param_1[0xf] = (long)(puVar19 + 0x19);
    }
    if (puVar19 != (undefined8 *)0x0) {
      puVar19[1] = param_1;
      *puVar19 = &PTR_LAB_01362fc0;
      lVar16 = *param_1;
      puVar22 = *(undefined8 **)(lVar16 + 0x28);
      FUN_00ed90f4(*puVar22);
      local_bf = 1;
      local_d0 = "module_metadata";
      local_c0 = '\x03';
      lVar20 = FUN_00efdacc(puVar22,&local_d0);
      if (lVar20 == 0) {
LAB_0066e258:
        auVar29 = FUN_00f0c9c8(lVar16);
        if ((auVar29._8_8_ < 7) || (iVar9 = memcmp(auVar29._0_8_,"__entry",7), iVar9 != 0)) {
          uVar8 = 0xb;
        }
        else {
          uVar8 = 7;
        }
      }
      else {
        lVar20 = FUN_00ef12dc(lVar20,0);
        lVar20 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
        if (lVar20 == 0) goto LAB_0066e258;
        FUN_00ec4f80(lVar16);
        FUN_00ed90f4();
        lVar13 = FUN_00efcee8(lVar16,"function_metadata",0x11);
        if ((((lVar13 == 0) ||
             (lVar13 = *(long *)(*(long *)(lVar13 + (ulong)*(uint *)(lVar13 + 8) * -8) + 0x10),
             lVar13 == 0)) || (lVar13 = *(long *)(lVar13 + 0x78), lVar13 == 0)) ||
           ((uVar8 = 0xb, *(char *)(lVar13 + 0x18) == '\0' &&
            (uVar8 = 10, *(char *)(lVar13 + 0x19) == '\0')))) {
          if ((*(long *)(lVar20 + 0x10) == 0) &&
             ((((piVar14 = *(int **)(lVar20 + 0x18), piVar14 != (int *)0x0 ||
                (piVar14 = *(int **)(lVar20 + 0x20), piVar14 != (int *)0x0)) ||
               ((piVar14 = *(int **)(lVar20 + 0x28), piVar14 != (int *)0x0 ||
                (((piVar14 = *(int **)(lVar20 + 0x30), piVar14 != (int *)0x0 ||
                  (piVar14 = *(int **)(lVar20 + 0x38), piVar14 != (int *)0x0)) ||
                 (piVar14 = *(int **)(lVar20 + 0x40), piVar14 != (int *)0x0)))))) &&
              ((*piVar14 == 3 || (*piVar14 == 5)))))) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_0066c298(lVar20);
            switch(uVar8) {
            case 0:
              uVar8 = 1;
              break;
            case 1:
              uVar8 = 2;
              break;
            case 2:
              uVar8 = 8;
              if (*(char *)(*(long *)(lVar20 + 0x58) + 2) != '\0') {
                uVar8 = 9;
              }
              break;
            case 3:
              uVar8 = 6;
              break;
            case 4:
              uVar8 = 4;
              break;
            case 5:
              uVar8 = 5;
              break;
            case 6:
              uVar8 = 3;
              break;
            default:
              uVar8 = FUN_002109c0(lVar16);
            }
          }
        }
      }
      *(undefined4 *)(puVar19 + 2) = uVar8;
      puVar22 = *(undefined8 **)(*param_1 + 0x28);
      puVar19[3] = puVar22;
      uVar15 = FUN_00ed90f4(*puVar22);
      puVar19[4] = uVar15;
      local_bf = 1;
      local_d0 = "module_metadata";
      local_c0 = '\x03';
      lVar20 = FUN_00efdacc(puVar22,&local_d0);
      if (lVar20 == 0) {
        uVar15 = 0;
      }
      else {
        lVar20 = FUN_00ef12dc(lVar20,0);
        uVar15 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
      }
      puVar19[5] = uVar15;
      lVar20 = *param_1;
      puVar19[6] = lVar20;
      FUN_00ec4f80(lVar20);
      uVar15 = FUN_00ed90f4();
      puVar19[7] = uVar15;
      lVar20 = FUN_00efcee8(lVar20,"function_metadata",0x11);
      if (lVar20 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
      }
      puVar19[8] = uVar15;
      *(undefined1 *)(puVar19 + 9) = 0;
      *(undefined4 *)((long)puVar19 + 0x4c) = 0;
      *(undefined4 *)(puVar19 + 10) = 0;
      *(undefined4 *)((long)puVar19 + 0x54) = 0;
      uVar8 = FUN_00710e4c(puVar19,param_1);
      *(undefined4 *)(puVar19 + 0xb) = uVar8;
      *(undefined4 *)(puVar19 + 0xc) = 2;
      *(undefined4 *)(puVar19 + 0xe) = 0;
      puVar19[0x10] = puVar19 + 0xe;
      puVar19[0x11] = puVar19 + 0xe;
      *puVar19 = &PTR_FUN_01363020;
      puVar19[0x16] = puVar19 + 0x14;
      puVar19[0x17] = puVar19 + 0x14;
      puVar19[0xf] = 0;
      puVar19[0x12] = 0;
      *(undefined4 *)(puVar19 + 0x14) = 0;
      puVar19[0x15] = 0;
      puVar19[0x18] = 0;
      uVar8 = 8;
      if (*(char *)(param_1[2] + 0x188) != '\0') {
        uVar8 = 4;
      }
      *(undefined4 *)((long)puVar19 + 0x5c) = uVar8;
    }
    param_1[6] = (long)puVar19;
  }
  if (*(int *)(puVar19 + 2) != 2) {
    return;
  }
  plVar23 = (long *)param_1[0x29];
  plVar1 = param_1 + 0x28;
  local_120 = local_110;
  local_118 = 0;
  local_114 = 4;
  if (plVar23 == plVar1) {
    lVar20 = 0;
  }
  else {
    do {
      for (plVar25 = (long *)plVar23[4]; plVar25 != plVar23 + 3; plVar25 = (long *)plVar25[1]) {
        uVar7 = FUN_006b0000(plVar25,&local_138);
        if ((uVar7 & 0x1f) == 2) {
          uVar15 = FUN_006b03d0(plVar25);
          iVar9 = FUN_006cd2fc(&DAT_013e1790,uVar15,0x31);
          uVar7 = local_118;
          if (local_118 < local_114) {
            lVar20 = (ulong)local_118 << 4;
          }
          else {
            uVar11 = (ulong)local_114 + 2;
            uVar17 = uVar11 | uVar11 >> 1;
            uVar17 = uVar17 | uVar17 >> 2;
            uVar17 = uVar17 | uVar17 >> 4;
            uVar17 = uVar17 | uVar17 >> 8;
            local_d0 = (char *)((uVar17 | uVar17 >> 0x10 | uVar11 >> 0x20) + 1);
            if (local_d0 < (char *)0x100000000) {
              sVar21 = (long)local_d0 * 0x10;
              local_160 = (uint)local_d0;
            }
            else {
              local_d0 = (char *)0xffffffff;
              local_160 = 0xffffffff;
              sVar21 = 0xffffffff0;
            }
            puVar19 = malloc(sVar21);
            if (puVar19 == (undefined8 *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar7 = local_118;
            }
            lVar20 = (ulong)uVar7 * 0x10;
            puVar10 = puVar19;
            for (puVar22 = local_120; puVar22 != local_120 + (ulong)uVar7 * 2; puVar22 = puVar22 + 2
                ) {
              if (puVar10 != (undefined8 *)0x0) {
                uVar15 = puVar22[1];
                *puVar10 = *puVar22;
                puVar10[1] = uVar15;
              }
              puVar10 = puVar10 + 2;
            }
            if (local_120 != local_110) {
              free(local_120);
              lVar20 = (ulong)local_118 << 4;
              uVar7 = local_118;
            }
            local_120 = puVar19;
            local_114 = local_160;
          }
          if ((long)local_120 + lVar20 != 0) {
            *(ushort **)((long)local_120 + lVar20) = local_138;
            *(bool *)((long)local_120 + lVar20 + 8) = iVar9 != 0;
            uVar7 = local_118;
          }
          local_118 = uVar7 + 1;
        }
        if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x66d88c);
          (*pcVar6)();
        }
        if (((uint)*plVar25 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)plVar25 + 0x36) >> 3 & 1) != 0) {
            plVar25 = (long *)plVar25[1];
          }
        }
      }
      plVar23 = (long *)plVar23[1];
    } while (plVar1 != plVar23);
    lVar20 = (ulong)local_118 << 4;
  }
  puVar19 = (undefined8 *)((long)local_120 + lVar20);
  local_d0 = &local_c0;
  local_c8 = 0;
  local_c4 = 8;
  if (puVar19 != local_120) {
    local_148 = "";
    puVar22 = local_120;
    do {
      if (*(char *)(puVar22 + 1) == '\0') {
        puVar26 = (ulong *)*puVar22;
        plVar23 = (long *)puVar26[4];
        puVar18 = (ushort *)puVar26[3];
        puVar2 = (ulong *)(plVar23 + 3);
        if (puVar26 == puVar2) {
          uVar27 = *puVar18;
LAB_0066db7c:
          plVar25 = *(long **)plVar23[0xb];
        }
        else {
          uVar27 = *puVar18;
          puVar28 = puVar26;
          uVar5 = uVar27;
          while (uVar5 != 0x10) {
            puVar28 = (ulong *)puVar28[1];
            if (puVar2 == puVar28) goto LAB_0066db7c;
            uVar5 = *(ushort *)puVar28[3];
          }
          plVar25 = (long *)FUN_00a51e34(param_1,plVar23[5]);
          plVar24 = (long *)plVar23[1];
          FUN_00a26f50(plVar1,plVar25);
          lVar20 = *plVar24;
          *plVar25 = lVar20;
          plVar25[1] = (long)plVar24;
          *(long **)(lVar20 + 8) = plVar25;
          *plVar24 = (long)plVar25;
          puVar26 = (ulong *)plVar25[4];
          if (puVar2 != puVar26) {
            if (plVar23 != plVar25) {
              thunk_FUN_00a24168(plVar25 + 2,plVar23 + 2,puVar28,puVar2);
            }
            if ((puVar2 != puVar28) && (puVar2 != puVar26)) {
              uVar11 = plVar23[3];
              *(ulong **)((*puVar28 & 0xfffffffffffffff8) + 8) = puVar2;
              plVar23[3] = plVar23[3] & 7U | *puVar28 & 0xfffffffffffffff8;
              uVar17 = *puVar26;
              *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar26;
              *puVar28 = *puVar28 & 7 | uVar17 & 0xfffffffffffffff8;
              *(ulong **)((uVar17 & 0xfffffffffffffff8) + 8) = puVar28;
              *puVar26 = *puVar26 & 7 | uVar11 & 0xfffffffffffffff8;
            }
          }
          FUN_00a27740(plVar25,plVar23);
          FUN_00a270f0(plVar23,plVar25,0xffffffff);
          puVar26 = (ulong *)*puVar22;
          puVar18 = (ushort *)puVar26[3];
          uVar27 = *puVar18;
        }
      }
      else {
        puVar26 = (ulong *)*puVar22;
        plVar25 = (long *)0x0;
        puVar18 = (ushort *)puVar26[3];
        uVar27 = *puVar18;
      }
      local_130 = 0;
      local_12c = 6;
      local_128 = 1;
      local_138 = puVar18;
      if ((puVar18[1] == 0) || (bVar4 = (byte)puVar18[2], puVar18[1] == (ushort)bVar4)) {
LAB_0066da30:
        lVar20 = 0x1fffffffe0;
      }
      else {
        local_130 = (ushort)bVar4;
        local_128 = 5;
        if (*puVar18 - 0x141 < 0x672) {
          local_130 = (ushort)(bVar4 + 4);
          if ((int)(puVar18[1] - 1) <= (int)(bVar4 + 4)) {
            local_128 = 0xf;
            local_130 = puVar18[1] - 1;
            if (*puVar18 - 0x141 < 0x672) goto LAB_0066da30;
            FUN_006d1fac(&local_138);
            goto LAB_0066da28;
          }
        }
        else {
          FUN_006d21d8(&local_138);
LAB_0066da28:
          if (local_128 != 5) goto LAB_0066da30;
        }
        lVar20 = (ulong)local_130 << 5;
      }
      if ((*(char *)(puVar26[5] + lVar20) == '\t') &&
         (iVar9 = FUN_00636a7c(*(undefined8 *)(puVar26[5] + lVar20 + 0x10)), iVar9 != -1)) {
        if ((uVar27 == 0x5cc) || (uVar8 = 2, uVar27 == 0x4d8)) {
          uVar8 = 1;
        }
        if (plVar25 == (long *)0x0) {
          uVar15 = 0;
          pcVar12 = local_148;
        }
        else {
          puVar10 = (undefined8 *)FUN_00a23f90(plVar25);
          if (((uint)*puVar10 >> 2 & 1) == 0) {
            uVar15 = 0;
            pcVar12 = (char *)0x0;
          }
          else {
            uVar15 = *(undefined8 *)puVar10[-1];
            pcVar12 = (char *)((undefined8 *)puVar10[-1] + 2);
          }
        }
        if (local_c4 <= local_c8) {
          FUN_00ffe354(&local_d0,&local_c0,0,0x18);
        }
        pcVar3 = local_d0 + (ulong)local_c8 * 0x18;
        if (pcVar3 != (char *)0x0) {
          *(int *)(local_d0 + (ulong)local_c8 * 0x18) = iVar9;
          *(undefined4 *)(pcVar3 + 4) = uVar8;
          *(char **)(pcVar3 + 8) = pcVar12;
          *(undefined8 *)(pcVar3 + 0x10) = uVar15;
        }
        local_c8 = local_c8 + 1;
      }
      if (plVar25 != (long *)0x0) {
        *(undefined1 *)((long)plVar25 + 0xb4) = 1;
      }
      puVar22 = puVar22 + 2;
    } while (puVar19 != puVar22);
  }
  puVar19 = (undefined8 *)param_1[6];
  if (puVar19 != (undefined8 *)0x0) goto LAB_0066d7d0;
  param_1[0x19] = param_1[0x19] + 200;
  lVar16 = param_1[0xf];
  lVar20 = (lVar16 + 7U & 0xfffffffffffffff8) - lVar16;
  if ((ulong)(param_1[0x10] - lVar16) < lVar20 + 200U) {
    uVar7 = *(uint *)(param_1 + 0x12);
    sVar21 = 0x40000000000;
    if (uVar7 >> 7 < 0x1e) {
      sVar21 = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
    }
    puVar18 = malloc(sVar21);
    if (puVar18 == (ushort *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(param_1 + 0x12);
    }
    local_138 = puVar18;
    if (*(uint *)((long)param_1 + 0x94) <= uVar7) {
      FUN_00ffe354(param_1 + 0x11,param_1 + 0x13,0,8);
      uVar7 = *(uint *)(param_1 + 0x12);
    }
    puVar19 = (undefined8 *)((long)puVar18 + 7U & 0xfffffffffffffff8);
    *(ushort **)(param_1[0x11] + (ulong)uVar7 * 8) = local_138;
    *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
    param_1[0x10] = (long)puVar18 + sVar21;
    param_1[0xf] = (long)(puVar19 + 0x19);
  }
  else {
    puVar19 = (undefined8 *)(lVar16 + lVar20);
    param_1[0xf] = (long)(puVar19 + 0x19);
  }
  if (puVar19 != (undefined8 *)0x0) {
    puVar19[1] = param_1;
    *puVar19 = &PTR_LAB_01362fc0;
    lVar16 = *param_1;
    puVar22 = *(undefined8 **)(lVar16 + 0x28);
    FUN_00ed90f4(*puVar22);
    local_128 = CONCAT22(local_128._2_2_,0x100);
    local_138 = (ushort *)0x11ad788;
    local_128 = CONCAT31(local_128._1_3_,3);
    lVar20 = FUN_00efdacc(puVar22,&local_138);
    if (lVar20 == 0) {
LAB_0066e2e8:
      auVar29 = FUN_00f0c9c8(lVar16);
      if ((auVar29._8_8_ < 7) || (iVar9 = memcmp(auVar29._0_8_,"__entry",7), iVar9 != 0)) {
        uVar8 = 0xb;
      }
      else {
        uVar8 = 7;
      }
    }
    else {
      lVar20 = FUN_00ef12dc(lVar20,0);
      lVar20 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
      if (lVar20 == 0) goto LAB_0066e2e8;
      FUN_00ec4f80(lVar16);
      FUN_00ed90f4();
      lVar13 = FUN_00efcee8(lVar16,"function_metadata",0x11);
      if ((((lVar13 == 0) ||
           (lVar13 = *(long *)(*(long *)(lVar13 + (ulong)*(uint *)(lVar13 + 8) * -8) + 0x10),
           lVar13 == 0)) || (lVar13 = *(long *)(lVar13 + 0x78), lVar13 == 0)) ||
         ((uVar8 = 0xb, *(char *)(lVar13 + 0x18) == '\0' &&
          (uVar8 = 10, *(char *)(lVar13 + 0x19) == '\0')))) {
        if (((*(long *)(lVar20 + 0x10) == 0) &&
            (((piVar14 = *(int **)(lVar20 + 0x18), piVar14 != (int *)0x0 ||
              (piVar14 = *(int **)(lVar20 + 0x20), piVar14 != (int *)0x0)) ||
             ((piVar14 = *(int **)(lVar20 + 0x28), piVar14 != (int *)0x0 ||
              (((piVar14 = *(int **)(lVar20 + 0x30), piVar14 != (int *)0x0 ||
                (piVar14 = *(int **)(lVar20 + 0x38), piVar14 != (int *)0x0)) ||
               (piVar14 = *(int **)(lVar20 + 0x40), piVar14 != (int *)0x0)))))))) &&
           ((*piVar14 == 3 || (*piVar14 == 5)))) {
          uVar8 = 0;
        }
        else {
          uVar8 = FUN_0066c298(lVar20);
          switch(uVar8) {
          case 0:
            uVar8 = 1;
            break;
          case 1:
            uVar8 = 2;
            break;
          case 2:
            uVar8 = 8;
            if (*(char *)(*(long *)(lVar20 + 0x58) + 2) != '\0') {
              uVar8 = 9;
            }
            break;
          case 3:
            uVar8 = 6;
            break;
          case 4:
            uVar8 = 4;
            break;
          case 5:
            uVar8 = 5;
            break;
          case 6:
            uVar8 = 3;
            break;
          default:
            uVar8 = FUN_002109c0(lVar16);
          }
        }
      }
    }
    *(undefined4 *)(puVar19 + 2) = uVar8;
    puVar22 = *(undefined8 **)(*param_1 + 0x28);
    puVar19[3] = puVar22;
    uVar15 = FUN_00ed90f4(*puVar22);
    puVar19[4] = uVar15;
    local_128 = CONCAT22(local_128._2_2_,0x100);
    local_138 = (ushort *)0x11ad788;
    local_128 = CONCAT31(local_128._1_3_,3);
    lVar20 = FUN_00efdacc(puVar22,&local_138);
    if (lVar20 == 0) {
      uVar15 = 0;
    }
    else {
      lVar20 = FUN_00ef12dc(lVar20,0);
      uVar15 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
    }
    puVar19[5] = uVar15;
    lVar20 = *param_1;
    puVar19[6] = lVar20;
    FUN_00ec4f80(lVar20);
    uVar15 = FUN_00ed90f4();
    puVar19[7] = uVar15;
    lVar20 = FUN_00efcee8(lVar20,"function_metadata",0x11);
    if (lVar20 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(undefined8 *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10);
    }
    puVar19[8] = uVar15;
    *(undefined1 *)(puVar19 + 9) = 0;
    *(undefined4 *)((long)puVar19 + 0x4c) = 0;
    *(undefined4 *)(puVar19 + 10) = 0;
    *(undefined4 *)((long)puVar19 + 0x54) = 0;
    uVar8 = FUN_00710e4c(puVar19,param_1);
    *(undefined4 *)(puVar19 + 0xb) = uVar8;
    *(undefined4 *)(puVar19 + 0xc) = 2;
    *(undefined4 *)(puVar19 + 0xe) = 0;
    puVar19[0x10] = puVar19 + 0xe;
    puVar19[0x11] = puVar19 + 0xe;
    *puVar19 = &PTR_FUN_01363020;
    puVar19[0x16] = puVar19 + 0x14;
    puVar19[0x17] = puVar19 + 0x14;
    puVar19[0xf] = 0;
    puVar19[0x12] = 0;
    *(undefined4 *)(puVar19 + 0x14) = 0;
    puVar19[0x15] = 0;
    puVar19[0x18] = 0;
    uVar8 = 8;
    if (*(char *)(param_1[2] + 0x188) != '\0') {
      uVar8 = 4;
    }
    *(undefined4 *)((long)puVar19 + 0x5c) = uVar8;
  }
  param_1[6] = (long)puVar19;
LAB_0066d7d0:
  FUN_00710960(puVar19 + 6,&local_d0);
  if (local_d0 != &local_c0) {
    free(local_d0);
  }
  if (local_120 == local_110) {
    return;
  }
  free(local_120);
  return;
}

