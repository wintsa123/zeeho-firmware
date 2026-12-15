// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008d2cac
// address: 0x8d2cac
// body: available
// range: 0x8d2cac-0x8d33d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d2cac(long param_1,ulong param_2,long *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong *puVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  ulong *puVar19;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar4 = FUN_008d11a0(param_1,**(undefined8 **)(param_2 + 0x20),
                       (*(undefined8 **)(param_2 + 0x20))[1],param_3);
  lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
  if (*(uint *)(lVar6 + 0x20) < 0x41) {
    uVar11 = *(ulong *)(lVar6 + 0x18);
  }
  else {
    uVar11 = **(ulong **)(lVar6 + 0x18);
  }
  uVar7 = FUN_00b37020(*(long *)(param_1 + 0x18),
                       *(undefined8 *)
                        (*(long *)(*(long *)(param_1 + 0x18) + 0xf0) + (uVar11 & 0xffffffff) * 8));
  uVar5 = FUN_00a828cc(*(undefined8 *)(param_1 + 8),uVar7,"",0);
  lVar6 = *(long *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(lVar6 + 0x38);
  puVar19 = *(ulong **)(param_1 + 0x30);
  puVar8 = (ulong *)FUN_00a510d4(uVar7,*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x3c0,
                                 param_2 + 0x40,0);
  FUN_00a240d8(lVar6 + 0x10,puVar8);
  uVar11 = *puVar19;
  puVar8[1] = (ulong)puVar19;
  *puVar8 = *puVar8 & 7 | uVar11 & 0xfffffffffffffff8;
  *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar8;
  *puVar19 = (ulong)puVar8 | *puVar19 & 7;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0x1000000;
  local_1c = uVar5;
  FUN_00a5f49c(puVar8,uVar7,&local_20);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0;
  local_1c = uVar4;
  FUN_00a5f49c(puVar8,uVar7,&local_20);
  uVar13 = *(uint *)(param_3 + 2);
  puVar19 = (ulong *)*param_3;
  puVar8 = puVar19;
  if (uVar13 != 0) {
    uVar2 = uVar13 - 1;
    uVar18 = (uint)(param_2 >> 9) ^ (uint)(param_2 >> 4);
    iVar15 = 1;
    puVar10 = (ulong *)0x0;
    uVar12 = uVar18;
    while( true ) {
      uVar12 = uVar12 & uVar2;
      puVar14 = puVar19 + (ulong)uVar12 * 3;
      if (param_2 != puVar19[(ulong)uVar12 * 3]) break;
      if ((int)puVar14[1] == 0) {
        return;
      }
LAB_008d2e94:
      uVar12 = iVar15 + uVar12;
      iVar15 = iVar15 + 1;
    }
    if (puVar19[(ulong)uVar12 * 3] != 0) goto LAB_008d2e94;
    if ((int)puVar14[1] != -1) {
      if (((int)puVar14[1] == -2) && (puVar10 == (ulong *)0x0)) {
        puVar10 = puVar14;
      }
      goto LAB_008d2e94;
    }
    iVar15 = (int)param_3[1] + 1;
    if (puVar10 == (ulong *)0x0) {
      puVar10 = puVar14;
    }
    if ((uint)(iVar15 * 4) < uVar13 * 3) {
      if (uVar13 >> 3 < (uVar13 - *(int *)((long)param_3 + 0xc)) - iVar15) {
LAB_008d2eac:
        *(int *)(param_3 + 1) = iVar15;
        if ((*puVar10 != 0) || ((int)puVar10[1] != -1)) {
          *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
        }
        *puVar10 = param_2;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)(puVar10 + 2) = uVar5;
        return;
      }
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar12 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar12 < 0x40) {
        uVar12 = 0x40;
      }
      *(uint *)(param_3 + 2) = uVar12;
      puVar9 = operator_new((ulong)uVar12 * 0x18);
      *param_3 = (long)puVar9;
      if (puVar19 == (ulong *)0x0) {
        uVar13 = *(uint *)(param_3 + 2);
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar1 = puVar9 + (ulong)uVar13 * 3;
        if (puVar9 != puVar1) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0;
              *(undefined4 *)(puVar9 + 1) = 0xffffffff;
            }
            puVar9 = puVar9 + 3;
          } while (puVar1 != puVar9);
          goto LAB_008d326c;
        }
        iVar15 = 1;
      }
      else {
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar1 = puVar9 + (ulong)*(uint *)(param_3 + 2) * 3;
        for (; puVar9 != puVar1; puVar9 = puVar9 + 3) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0;
            *(undefined4 *)(puVar9 + 1) = 0xffffffff;
          }
        }
        for (; puVar8 != puVar19 + (ulong)uVar13 * 3; puVar8 = puVar8 + 3) {
          uVar11 = *puVar8;
          if ((uVar11 != 0) || (1 < (int)puVar8[1] + 2U)) {
            if ((int)param_3[2] == 0) goto LAB_008d308c;
            iVar15 = 1;
            uVar12 = ((uint)(uVar11 >> 9) ^ (uint)(uVar11 >> 4)) + (int)puVar8[1];
            puVar10 = (ulong *)0x0;
LAB_008d3200:
            uVar12 = uVar12 & (int)param_3[2] - 1U;
            lVar6 = (ulong)uVar12 * 0x18;
            puVar14 = (ulong *)(*param_3 + lVar6);
            uVar16 = *(ulong *)(*param_3 + lVar6);
            if ((uVar11 == uVar16) && ((int)puVar8[1] == (int)puVar14[1])) goto LAB_008d3234;
            if (uVar16 != 0) {
LAB_008d3218:
              uVar12 = iVar15 + uVar12;
              iVar15 = iVar15 + 1;
              goto LAB_008d3200;
            }
            if ((int)puVar14[1] != -1) {
              if (((int)puVar14[1] == -2) && (puVar10 == (ulong *)0x0)) {
                puVar10 = puVar14;
              }
              goto LAB_008d3218;
            }
            if (puVar10 == (ulong *)0x0) {
              puVar10 = puVar14;
            }
            puVar14 = puVar10;
LAB_008d3234:
            *puVar14 = *puVar8;
            *(int *)(puVar14 + 1) = (int)puVar8[1];
            *(int *)(puVar14 + 2) = (int)puVar8[2];
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
        }
        operator_delete(puVar19);
LAB_008d326c:
        puVar9 = (undefined8 *)*param_3;
        uVar13 = *(uint *)(param_3 + 2);
        iVar15 = (int)param_3[1] + 1;
      }
      if (uVar13 != 0) {
        iVar17 = 1;
        puVar8 = (ulong *)0x0;
        do {
          uVar18 = uVar13 - 1 & uVar18;
          puVar10 = puVar9 + (ulong)uVar18 * 3;
          if (param_2 == puVar9[(ulong)uVar18 * 3]) {
            if ((int)puVar10[1] == 0) goto LAB_008d2eac;
          }
          else if (puVar9[(ulong)uVar18 * 3] == 0) {
            if ((int)puVar10[1] == -1) {
              if (puVar8 == (ulong *)0x0) {
                puVar8 = puVar10;
              }
              puVar10 = puVar8;
              goto LAB_008d2eac;
            }
            if (((int)puVar10[1] == -2) && (puVar8 == (ulong *)0x0)) {
              puVar8 = puVar10;
            }
          }
          uVar18 = iVar17 + uVar18;
          iVar17 = iVar17 + 1;
        } while( true );
      }
      goto LAB_008d307c;
    }
  }
  uVar12 = uVar13 * 2 - 1;
  uVar12 = uVar12 | uVar12 >> 1;
  uVar12 = uVar12 | uVar12 >> 2;
  uVar12 = uVar12 | uVar12 >> 4;
  uVar12 = uVar12 | uVar12 >> 8;
  uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
  if (uVar12 < 0x40) {
    uVar12 = 0x40;
  }
  *(uint *)(param_3 + 2) = uVar12;
  puVar9 = operator_new((ulong)uVar12 * 0x18);
  *param_3 = (long)puVar9;
  if (puVar19 == (ulong *)0x0) {
    uVar13 = *(uint *)(param_3 + 2);
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    puVar1 = puVar9 + (ulong)uVar13 * 3;
    if (puVar9 != puVar1) {
      do {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0;
          *(undefined4 *)(puVar9 + 1) = 0xffffffff;
        }
        puVar9 = puVar9 + 3;
      } while (puVar1 != puVar9);
      goto LAB_008d3020;
    }
    iVar15 = 1;
  }
  else {
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    puVar1 = puVar9 + (ulong)*(uint *)(param_3 + 2) * 3;
    for (; puVar9 != puVar1; puVar9 = puVar9 + 3) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0xffffffff;
      }
    }
    for (; puVar8 != puVar19 + (ulong)uVar13 * 3; puVar8 = puVar8 + 3) {
      uVar11 = *puVar8;
      if ((uVar11 != 0) || (1 < (int)puVar8[1] + 2U)) {
        if ((int)param_3[2] == 0) {
LAB_008d308c:
          uRam0000000000000000 = *puVar8;
          _DAT_00000008 = (undefined4)puVar8[1];
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x8d30a4);
          (*pcVar3)();
        }
        iVar15 = 1;
        uVar12 = ((uint)(uVar11 >> 9) ^ (uint)(uVar11 >> 4)) + (int)puVar8[1];
        puVar10 = (ulong *)0x0;
LAB_008d2fb4:
        uVar12 = uVar12 & (int)param_3[2] - 1U;
        lVar6 = (ulong)uVar12 * 0x18;
        puVar14 = (ulong *)(*param_3 + lVar6);
        uVar16 = *(ulong *)(*param_3 + lVar6);
        if ((uVar11 == uVar16) && ((int)puVar8[1] == (int)puVar14[1])) goto LAB_008d2fe8;
        if (uVar16 != 0) {
LAB_008d2fcc:
          uVar12 = iVar15 + uVar12;
          iVar15 = iVar15 + 1;
          goto LAB_008d2fb4;
        }
        if ((int)puVar14[1] != -1) {
          if (((int)puVar14[1] == -2) && (puVar10 == (ulong *)0x0)) {
            puVar10 = puVar14;
          }
          goto LAB_008d2fcc;
        }
        if (puVar10 == (ulong *)0x0) {
          puVar10 = puVar14;
        }
        puVar14 = puVar10;
LAB_008d2fe8:
        *puVar14 = *puVar8;
        *(int *)(puVar14 + 1) = (int)puVar8[1];
        *(int *)(puVar14 + 2) = (int)puVar8[2];
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
    }
    operator_delete(puVar19);
LAB_008d3020:
    puVar9 = (undefined8 *)*param_3;
    uVar13 = *(uint *)(param_3 + 2);
    iVar15 = (int)param_3[1] + 1;
  }
  if (uVar13 != 0) {
    uVar12 = (uint)(param_2 >> 9) ^ (uint)(param_2 >> 4);
    iVar17 = 1;
    puVar8 = (ulong *)0x0;
    do {
      uVar12 = uVar13 - 1 & uVar12;
      puVar10 = puVar9 + (ulong)uVar12 * 3;
      if (param_2 == puVar9[(ulong)uVar12 * 3]) {
        if ((int)puVar10[1] == 0) goto LAB_008d2eac;
      }
      else if (puVar9[(ulong)uVar12 * 3] == 0) {
        if ((int)puVar10[1] == -1) {
          if (puVar8 == (ulong *)0x0) {
            puVar8 = puVar10;
          }
          puVar10 = puVar8;
          goto LAB_008d2eac;
        }
        if (((int)puVar10[1] == -2) && (puVar8 == (ulong *)0x0)) {
          puVar8 = puVar10;
        }
      }
      uVar12 = iVar17 + uVar12;
      iVar17 = iVar17 + 1;
    } while( true );
  }
LAB_008d307c:
  *(int *)(param_3 + 1) = iVar15;
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x8d308c);
  (*pcVar3)();
}

