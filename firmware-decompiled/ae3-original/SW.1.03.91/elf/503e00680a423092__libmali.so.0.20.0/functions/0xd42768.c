// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d42768
// address: 0xd42768
// body: available
// range: 0xd42768-0xd42e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d42768(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  void *pvVar10;
  void *pvVar12;
  void *pvVar11;
  undefined8 *puVar14;
  undefined8 *puVar13;
  undefined8 *puVar15;
  void *__ptr;
  undefined8 *__ptr_00;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined **local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  ulong local_20 [4];
  
  if (*(code **)(*param_1 + 0x78) == (code *)&LAB_00d42700) {
    if (DAT_013f42f0 != '\0') {
      FUN_00d42258();
    }
  }
  else {
    (**(code **)(*param_1 + 0x78))();
  }
  iVar3 = (int)param_1[6];
  if (*(uint *)(param_1 + 7) == 0) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      return;
    }
    uVar4 = 0;
LAB_00d427d8:
    uVar9 = 0x40;
    if ((iVar3 + -1 != 0) &&
       (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar9 < 0x41)) {
      uVar9 = 0x40;
    }
    if (uVar4 != uVar9) {
      operator_delete((void *)param_1[5]);
      uVar4 = (uVar9 << 2) / 3 + 1;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      lVar6 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
      *(int *)(param_1 + 7) = (int)lVar6;
      puVar5 = operator_new(lVar6 * 0x30);
      param_1[5] = (long)puVar5;
      local_28 = &PTR_LAB_013ab8b0;
      *(undefined4 *)(param_1 + 6) = 0;
      puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 7) * 6;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = -8;
      local_20[3] = 0;
      if (puVar5 == puVar1) {
        return;
      }
      do {
        if (puVar5 != (undefined8 *)0x0) {
          puVar5[2] = 0;
          puVar5[1] = local_20[0] & 6;
          puVar5[3] = local_20[2];
          if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
            FUN_00f0e9ec(puVar5 + 1,local_20[0] & 0xfffffffffffffff8);
          }
          *puVar5 = &PTR_LAB_013ab8b0;
          puVar5[4] = local_20[3];
        }
        puVar5 = puVar5 + 6;
      } while (puVar1 != puVar5);
      if (local_20[2] == -0x10 || local_20[2] == -8) {
        return;
      }
      if (local_20[2] == 0) {
        return;
      }
      goto LAB_00d42938;
    }
  }
  else {
    puVar5 = (undefined8 *)param_1[5];
    puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 7) * 6;
    local_98 = 2;
    local_90 = 0;
    local_88 = -8;
    local_80 = 0;
    local_70 = 2;
    local_68 = 0;
    local_60 = -0x10;
    local_78 = &PTR_LAB_013ab8b0;
    local_58 = 0;
    if (puVar5 != puVar1) {
      lVar6 = puVar5[3];
      if (lVar6 == -8) goto LAB_00d42af0;
      do {
        puVar8 = puVar5;
        if (lVar6 != local_60) {
          pvVar10 = (void *)puVar5[5];
          if (pvVar10 != (void *)0x0) {
            if (*(uint *)((long)pvVar10 + 0x88) != 0) {
              local_20[2] = -0x10;
              local_20[1] = 0;
              local_20[0] = 2;
              local_28 = &PTR_LAB_013ab880;
              local_20[3] = 0;
              puVar15 = *(undefined8 **)((long)pvVar10 + 0x78);
              local_48 = 2;
              puVar2 = puVar15 + (ulong)*(uint *)((long)pvVar10 + 0x88) * 10;
              local_40 = 0;
              local_38 = -8;
              local_50 = &PTR_LAB_013ab880;
              local_30 = 0;
              if (puVar15 != puVar2) {
                do {
                  uVar7 = local_38;
                  if ((puVar15[3] != local_38) && (uVar7 = local_20[2], puVar15[3] != local_20[2]))
                  {
                    __ptr_00 = (undefined8 *)puVar15[5];
                    puVar13 = __ptr_00 + (ulong)*(uint *)(puVar15 + 6) * 3;
                    if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(puVar15 + 6) * 3) {
                      do {
                        puVar14 = puVar13 + -3;
                        lVar6 = puVar13[-1];
                        if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
                          FUN_00f0f6e0(puVar14);
                        }
                        puVar13 = puVar14;
                      } while (__ptr_00 != puVar14);
                      __ptr_00 = (undefined8 *)puVar15[5];
                    }
                    if (__ptr_00 != puVar15 + 7) {
                      free(__ptr_00);
                    }
                    uVar7 = puVar15[3];
                  }
                  *puVar15 = &PTR_LAB_01395280;
                  if ((uVar7 != 0 && uVar7 != -8) && (uVar7 != -0x10)) {
                    FUN_00f0f6e0(puVar15 + 1);
                  }
                  puVar15 = puVar15 + 10;
                } while (puVar2 != puVar15);
                local_28 = &PTR_LAB_01395280;
                if ((local_20[2] != -8 && local_20[2] != 0) && (local_20[2] != -0x10)) {
                  FUN_00f0f6e0(local_20);
                }
              }
              local_50 = &PTR_LAB_01395280;
              if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
                FUN_00f0f6e0(&local_48);
              }
            }
            operator_delete(*(void **)((long)pvVar10 + 0x78));
            __ptr = *(void **)((long)pvVar10 + 8);
            pvVar12 = (void *)((long)__ptr + (ulong)*(uint *)((long)pvVar10 + 0x10) * 0x18);
            if (__ptr != pvVar12) {
              do {
                pvVar11 = (void *)((long)pvVar12 + -0x18);
                lVar6 = *(long *)((long)pvVar12 + -8);
                if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
                  FUN_00f0f6e0(pvVar11);
                }
                pvVar12 = pvVar11;
              } while (__ptr != pvVar11);
              __ptr = *(void **)((long)pvVar10 + 8);
            }
            if (__ptr != (void *)((long)pvVar10 + 0x18)) {
              free(__ptr);
            }
            operator_delete(pvVar10);
            lVar6 = puVar5[3];
          }
        }
        while( true ) {
          *puVar8 = &PTR_LAB_01395280;
          if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
            FUN_00f0f6e0(puVar8 + 1);
          }
          puVar5 = puVar8 + 6;
          if (puVar1 == puVar5) {
            local_78 = &PTR_LAB_01395280;
            if ((local_60 != -8 && local_60 != -0x10) && (local_60 != 0)) {
              FUN_00f0f6e0(&local_70);
            }
            goto LAB_00d42cc0;
          }
          lVar6 = puVar8[9];
          if (lVar6 != local_88) break;
LAB_00d42af0:
          lVar6 = local_88;
          puVar8 = puVar5;
        }
      } while( true );
    }
LAB_00d42cc0:
    if ((local_88 != 0 && local_88 != -8) && (local_88 != -0x10)) {
      FUN_00f0f6e0(&local_98);
    }
    uVar4 = *(uint *)(param_1 + 7);
    if (iVar3 != 0) goto LAB_00d427d8;
    uVar9 = 0;
    if (uVar4 != 0) {
      operator_delete((void *)param_1[5]);
      *(undefined4 *)(param_1 + 7) = 0;
      param_1[5] = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      return;
    }
  }
  puVar5 = (undefined8 *)param_1[5];
  puVar1 = puVar5 + (ulong)uVar9 * 6;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -8;
  local_28 = &PTR_LAB_013ab8b0;
  local_20[3] = 0;
  if (puVar5 != puVar1) {
    do {
      if (puVar5 != (undefined8 *)0x0) {
        puVar5[2] = 0;
        puVar5[1] = local_20[0] & 6;
        puVar5[3] = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(puVar5 + 1,local_20[0] & 0xfffffffffffffff8);
        }
        *puVar5 = &PTR_LAB_013ab8b0;
        puVar5[4] = local_20[3];
      }
      puVar5 = puVar5 + 6;
    } while (puVar1 != puVar5);
    if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
LAB_00d42938:
      local_28 = &PTR_LAB_01395280;
      FUN_00f0f6e0(local_20);
      return;
    }
  }
  return;
}

