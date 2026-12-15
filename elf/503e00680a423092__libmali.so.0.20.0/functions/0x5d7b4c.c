// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005d7b4c
// address: 0x5d7b4c
// body: available
// range: 0x5d7b4c-0x5d82d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_005d7b4c(long param_1,long *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined2 *puVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  int *piVar13;
  int *piVar14;
  long *plVar15;
  undefined8 *puVar16;
  size_t __size;
  byte bVar17;
  long lVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined2 *local_30;
  int local_28;
  undefined4 local_24;
  undefined2 local_20 [4];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar6 = (long *)param_2[2];
  *(long **)(param_1 + 0x80) = plVar6;
  *(long *)(param_1 + 0x70) = param_2[5];
  if (*(code **)(*plVar6 + 0x28) == (code *)&LAB_005c41c4) {
    lVar7 = plVar6[0x34];
  }
  else {
    lVar7 = (**(code **)(*plVar6 + 0x28))();
  }
  *(long *)(param_1 + 0x78) = lVar7;
  local_30 = local_20;
  plVar6 = (long *)param_2[0x29];
  local_28 = 0;
  local_24 = 2;
  if (plVar6 == param_2 + 0x28) {
    bVar17 = 0;
    goto LAB_005d7c60;
  }
  bVar17 = 0;
  plVar15 = plVar6;
  while( true ) {
    bVar3 = FUN_005d7714(param_1,plVar15,&local_30,plVar6 == plVar15);
    plVar15 = (long *)plVar15[1];
    bVar17 = bVar17 | bVar3;
    if (param_2 + 0x28 == plVar15) break;
    plVar6 = (long *)param_2[0x29];
  }
  if ((bVar17 != 0) && (*(char *)(param_1 + 0x88) != '\0')) {
    FUN_005d2888(param_1,param_2,local_28 != 0);
  }
  if (local_28 == 0) goto LAB_005d7c60;
  puVar16 = (undefined8 *)param_2[6];
  if (puVar16 == (undefined8 *)0x0) {
    param_2[0x19] = param_2[0x19] + 200;
    lVar18 = param_2[0xf];
    lVar7 = (lVar18 + 7U & 0xfffffffffffffff8) - lVar18;
    if ((ulong)(param_2[0x10] - lVar18) < lVar7 + 200U) {
      uVar20 = *(uint *)(param_2 + 0x12);
      __size = 0x40000000000;
      if (uVar20 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar20 >> 7) & 0x3f);
      }
      pcVar11 = malloc(__size);
      if (pcVar11 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar20 = *(uint *)(param_2 + 0x12);
      }
      local_18[0] = pcVar11;
      if (*(uint *)((long)param_2 + 0x94) <= uVar20) {
        FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
        uVar20 = *(uint *)(param_2 + 0x12);
      }
      puVar16 = (undefined8 *)((ulong)(pcVar11 + 7) & 0xfffffffffffffff8);
      *(char **)(param_2[0x11] + (ulong)uVar20 * 8) = local_18[0];
      *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
      param_2[0x10] = (long)(pcVar11 + __size);
      param_2[0xf] = (long)(puVar16 + 0x19);
    }
    else {
      puVar16 = (undefined8 *)(lVar18 + lVar7);
      param_2[0xf] = (long)(puVar16 + 0x19);
    }
    if (puVar16 != (undefined8 *)0x0) {
      puVar16[1] = param_2;
      *puVar16 = &PTR_LAB_01362fc0;
      lVar18 = *param_2;
      puVar12 = *(undefined8 **)(lVar18 + 0x28);
      FUN_00ed90f4(*puVar12);
      local_7 = 1;
      local_18[0] = "module_metadata";
      local_8 = 3;
      lVar7 = FUN_00efdacc(puVar12,local_18);
      if (lVar7 == 0) {
LAB_005d8174:
        auVar21 = FUN_00f0c9c8(lVar18);
        if ((auVar21._8_8_ < 7) || (iVar5 = memcmp(auVar21._0_8_,"__entry",7), iVar5 != 0)) {
          uVar4 = 0xb;
        }
        else {
          uVar4 = 7;
        }
      }
      else {
        lVar7 = FUN_00ef12dc(lVar7,0);
        lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
        if (lVar7 == 0) goto LAB_005d8174;
        FUN_00ec4f80(lVar18);
        FUN_00ed90f4();
        lVar9 = FUN_00efcee8(lVar18,"function_metadata",0x11);
        if ((((lVar9 == 0) ||
             (lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10),
             lVar9 == 0)) || (lVar9 = *(long *)(lVar9 + 0x78), lVar9 == 0)) ||
           ((uVar4 = 0xb, *(char *)(lVar9 + 0x18) == '\0' &&
            (uVar4 = 10, *(char *)(lVar9 + 0x19) == '\0')))) {
          piVar14 = *(int **)(lVar7 + 0x18);
          if (*(long *)(lVar7 + 0x10) == 0) {
            if (piVar14 != (int *)0x0) {
              iVar5 = *piVar14;
LAB_005d8258:
              if ((iVar5 == 3) || (iVar5 == 5)) {
                uVar4 = 0;
                goto LAB_005d7e78;
              }
              goto LAB_005d7e70;
            }
            piVar13 = *(int **)(lVar7 + 0x20);
            if (((piVar13 != (int *)0x0) ||
                (piVar13 = *(int **)(lVar7 + 0x28), piVar13 != (int *)0x0)) ||
               ((piVar13 = *(int **)(lVar7 + 0x30), piVar13 != (int *)0x0 ||
                ((piVar13 = *(int **)(lVar7 + 0x38), piVar13 != (int *)0x0 ||
                 (piVar13 = *(int **)(lVar7 + 0x40), piVar13 != (int *)0x0)))))) {
              iVar5 = *piVar13;
              goto LAB_005d8258;
            }
          }
          else {
LAB_005d7e70:
            uVar4 = 6;
            if ((piVar14 != (int *)0x0) || (uVar4 = 2, *(long *)(lVar7 + 0x20) != 0))
            goto LAB_005d7e78;
          }
          uVar4 = 1;
          if ((*(long *)(lVar7 + 0x28) == 0) &&
             (((uVar4 = 4, *(long *)(lVar7 + 0x30) == 0 && (uVar4 = 5, *(long *)(lVar7 + 0x38) == 0)
               ) && (uVar4 = 3, *(long *)(lVar7 + 0x40) == 0)))) {
            if (*(long *)(lVar7 + 0x10) == 0) {
              auVar21 = FUN_00f0c9c8(lVar18);
              if (6 < auVar21._8_8_) {
                iVar5 = memcmp(auVar21._0_8_,"__entry",7);
                uVar4 = 7;
                if (iVar5 == 0) goto LAB_005d7e78;
              }
              uVar4 = 0xb;
            }
            else {
              uVar4 = 9;
              if (*(char *)(*(long *)(lVar7 + 0x58) + 2) == '\0') {
                uVar4 = 8;
              }
            }
          }
        }
      }
LAB_005d7e78:
      *(undefined4 *)(puVar16 + 2) = uVar4;
      puVar12 = *(undefined8 **)(*param_2 + 0x28);
      puVar16[3] = puVar12;
      uVar10 = FUN_00ed90f4(*puVar12);
      puVar16[4] = uVar10;
      local_7 = 1;
      local_18[0] = "module_metadata";
      local_8 = 3;
      lVar7 = FUN_00efdacc(puVar12,local_18);
      if (lVar7 == 0) {
        uVar10 = 0;
      }
      else {
        lVar7 = FUN_00ef12dc(lVar7,0);
        uVar10 = *(undefined8 *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
      }
      puVar16[5] = uVar10;
      lVar7 = *param_2;
      puVar16[6] = lVar7;
      FUN_00ec4f80(lVar7);
      uVar10 = FUN_00ed90f4();
      puVar16[7] = uVar10;
      lVar7 = FUN_00efcee8(lVar7,"function_metadata",0x11);
      if (lVar7 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined8 *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
      }
      puVar16[8] = uVar10;
      *(undefined1 *)(puVar16 + 9) = 0;
      *(undefined4 *)((long)puVar16 + 0x4c) = 0;
      *(undefined4 *)(puVar16 + 10) = 0;
      *(undefined4 *)((long)puVar16 + 0x54) = 0;
      uVar4 = FUN_00710e4c(puVar16,param_2);
      *(undefined4 *)(puVar16 + 0xb) = uVar4;
      *(undefined4 *)(puVar16 + 0xc) = 2;
      *(undefined4 *)(puVar16 + 0xe) = 0;
      puVar16[0x10] = puVar16 + 0xe;
      puVar16[0x11] = puVar16 + 0xe;
      *puVar16 = &PTR_FUN_01363020;
      puVar16[0x16] = puVar16 + 0x14;
      puVar16[0x17] = puVar16 + 0x14;
      puVar16[0xf] = 0;
      puVar16[0x12] = 0;
      *(undefined4 *)(puVar16 + 0x14) = 0;
      puVar16[0x15] = 0;
      puVar16[0x18] = 0;
      uVar4 = 4;
      if (*(char *)(param_2[2] + 0x188) == '\0') {
        uVar4 = 8;
      }
      *(undefined4 *)((long)puVar16 + 0x5c) = uVar4;
    }
    param_2[6] = (long)puVar16;
  }
  lVar7 = puVar16[8];
  if (local_28 == 1) {
    uVar1 = *local_30;
    if (lVar7 == 0) {
      uVar19 = **(undefined8 **)(puVar16[6] + 0x28);
      pcVar11 = operator_new(0x18);
      *pcVar11 = ' ';
      pcVar11[1] = '\x01';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pcVar11[4] = '\0';
      pcVar11[5] = '\0';
      pcVar11[6] = '\0';
      pcVar11[7] = '\0';
      *(undefined8 *)(pcVar11 + 8) = uVar19;
      pcVar11[0x10] = '\0';
      pcVar11[0x11] = '\0';
      pcVar11[0x12] = '\0';
      pcVar11[0x13] = '\0';
      pcVar11[0x14] = '\0';
      pcVar11[0x15] = '\0';
      pcVar11[0x16] = '\0';
      pcVar11[0x17] = '\0';
      puVar12 = (undefined8 *)FUN_00ed90f4(uVar19);
      uVar10 = FUN_0102a4f4(*puVar12,0x80);
      *(undefined8 *)(pcVar11 + 0x10) = uVar10;
      FUN_00edb2d0(uVar19,pcVar11);
      local_18[0] = pcVar11;
      uVar10 = FUN_00ef5c94(uVar19,local_18,1,0,1);
      FUN_00efcc8c(puVar16[6],"function_metadata",0x11,uVar10);
      lVar7 = *(long *)(pcVar11 + 0x10);
      puVar16[8] = lVar7;
    }
    lVar18 = *(long *)(lVar7 + 0x58);
    if (lVar18 == 0) {
      uVar10 = FUN_0102a4f4(*(undefined8 *)puVar16[7],0x30);
      *(undefined8 *)(lVar7 + 0x58) = uVar10;
      lVar18 = *(long *)(puVar16[8] + 0x58);
    }
    puVar8 = *(undefined2 **)(lVar18 + 0x28);
    if (puVar8 == (undefined2 *)0x0) {
      uVar10 = FUN_0102a4f4(*(undefined8 *)puVar16[7],6);
      *(undefined8 *)(lVar18 + 0x28) = uVar10;
      puVar8 = *(undefined2 **)(*(long *)(puVar16[8] + 0x58) + 0x28);
    }
    *puVar8 = uVar1;
    *(undefined2 *)(*(long *)(*(long *)(puVar16[8] + 0x58) + 0x28) + 2) = 0;
  }
  else {
    uVar1 = *local_30;
    uVar2 = local_30[1];
    if (lVar7 == 0) {
      uVar19 = **(undefined8 **)(puVar16[6] + 0x28);
      pcVar11 = operator_new(0x18);
      *pcVar11 = ' ';
      pcVar11[1] = '\x01';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pcVar11[4] = '\0';
      pcVar11[5] = '\0';
      pcVar11[6] = '\0';
      pcVar11[7] = '\0';
      *(undefined8 *)(pcVar11 + 8) = uVar19;
      pcVar11[0x10] = '\0';
      pcVar11[0x11] = '\0';
      pcVar11[0x12] = '\0';
      pcVar11[0x13] = '\0';
      pcVar11[0x14] = '\0';
      pcVar11[0x15] = '\0';
      pcVar11[0x16] = '\0';
      pcVar11[0x17] = '\0';
      puVar12 = (undefined8 *)FUN_00ed90f4(uVar19);
      uVar10 = FUN_0102a4f4(*puVar12,0x80);
      *(undefined8 *)(pcVar11 + 0x10) = uVar10;
      FUN_00edb2d0(uVar19,pcVar11);
      local_18[0] = pcVar11;
      uVar10 = FUN_00ef5c94(uVar19,local_18,1,0,1);
      FUN_00efcc8c(puVar16[6],"function_metadata",0x11,uVar10);
      lVar7 = *(long *)(pcVar11 + 0x10);
      puVar16[8] = lVar7;
    }
    lVar18 = *(long *)(lVar7 + 0x58);
    if (lVar18 == 0) {
      uVar10 = FUN_0102a4f4(*(undefined8 *)puVar16[7],0x30);
      *(undefined8 *)(lVar7 + 0x58) = uVar10;
      lVar18 = *(long *)(puVar16[8] + 0x58);
    }
    puVar8 = *(undefined2 **)(lVar18 + 0x28);
    if (puVar8 == (undefined2 *)0x0) {
      uVar10 = FUN_0102a4f4(*(undefined8 *)puVar16[7],6);
      *(undefined8 *)(lVar18 + 0x28) = uVar10;
      puVar8 = *(undefined2 **)(*(long *)(puVar16[8] + 0x58) + 0x28);
    }
    *puVar8 = uVar1;
    *(undefined2 *)(*(long *)(*(long *)(puVar16[8] + 0x58) + 0x28) + 2) = uVar2;
  }
LAB_005d7c60:
  if (local_30 != local_20) {
    free(local_30);
  }
  return bVar17;
}

