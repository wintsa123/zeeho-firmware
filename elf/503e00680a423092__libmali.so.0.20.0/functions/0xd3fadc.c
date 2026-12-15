// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00d3fadc
// address: 0xd3fadc
// body: available
// range: 0xd3fadc-0xd3febf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3fadc(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar8;
  void *pvVar7;
  void *__ptr;
  undefined8 *puVar10;
  undefined8 *puVar9;
  undefined8 *puVar11;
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
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  *param_1 = &PTR_FUN_013ab8e0;
  if (*(uint *)(param_1 + 7) != 0) {
    puVar4 = (undefined8 *)param_1[5];
    puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 7) * 6;
    local_98 = 2;
    local_90 = 0;
    local_88 = -8;
    local_80 = 0;
    local_70 = 2;
    local_68 = 0;
    local_60 = -0x10;
    local_78 = &PTR_LAB_013ab8b0;
    local_58 = 0;
    if (puVar4 != puVar1) {
      lVar3 = puVar4[3];
      if (lVar3 == -8) goto LAB_00d3fcac;
      do {
        puVar5 = puVar4;
        if (lVar3 != local_60) {
          pvVar6 = (void *)puVar4[5];
          if (pvVar6 != (void *)0x0) {
            if (*(uint *)((long)pvVar6 + 0x88) != 0) {
              puVar11 = *(undefined8 **)((long)pvVar6 + 0x78);
              local_48 = 2;
              puVar2 = puVar11 + (ulong)*(uint *)((long)pvVar6 + 0x88) * 10;
              local_40 = 0;
              local_38 = -8;
              local_50 = &PTR_LAB_013ab880;
              local_30 = 0;
              local_20 = 2;
              local_18 = 0;
              local_10 = -0x10;
              local_28 = &PTR_LAB_013ab880;
              local_8 = 0;
              if (puVar11 != puVar2) {
                do {
                  lVar3 = local_38;
                  if ((puVar11[3] != local_38) && (lVar3 = local_10, puVar11[3] != local_10)) {
                    __ptr_00 = (undefined8 *)puVar11[5];
                    puVar9 = __ptr_00 + (ulong)*(uint *)(puVar11 + 6) * 3;
                    if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(puVar11 + 6) * 3) {
                      do {
                        puVar10 = puVar9 + -3;
                        lVar3 = puVar9[-1];
                        if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
                          FUN_00f0f6e0(puVar10);
                        }
                        puVar9 = puVar10;
                      } while (__ptr_00 != puVar10);
                      __ptr_00 = (undefined8 *)puVar11[5];
                    }
                    if (__ptr_00 != puVar11 + 7) {
                      free(__ptr_00);
                    }
                    lVar3 = puVar11[3];
                  }
                  *puVar11 = &PTR_LAB_01395280;
                  if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
                    FUN_00f0f6e0(puVar11 + 1);
                  }
                  puVar11 = puVar11 + 10;
                } while (puVar2 != puVar11);
                local_28 = &PTR_LAB_01395280;
                if ((local_10 != -0x10 && local_10 != -8) && (local_10 != 0)) {
                  FUN_00f0f6e0(&local_20);
                }
              }
              local_50 = &PTR_LAB_01395280;
              if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
                FUN_00f0f6e0(&local_48);
              }
            }
            operator_delete(*(void **)((long)pvVar6 + 0x78));
            __ptr = *(void **)((long)pvVar6 + 8);
            pvVar8 = (void *)((long)__ptr + (ulong)*(uint *)((long)pvVar6 + 0x10) * 0x18);
            if (__ptr != pvVar8) {
              do {
                pvVar7 = (void *)((long)pvVar8 + -0x18);
                lVar3 = *(long *)((long)pvVar8 + -8);
                if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
                  FUN_00f0f6e0(pvVar7);
                }
                pvVar8 = pvVar7;
              } while (__ptr != pvVar7);
              __ptr = *(void **)((long)pvVar6 + 8);
            }
            if (__ptr != (void *)((long)pvVar6 + 0x18)) {
              free(__ptr);
            }
            operator_delete(pvVar6);
            lVar3 = puVar4[3];
          }
        }
        while( true ) {
          *puVar5 = &PTR_LAB_01395280;
          if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
            FUN_00f0f6e0(puVar5 + 1);
          }
          puVar4 = puVar5 + 6;
          if (puVar1 == puVar4) {
            local_78 = &PTR_LAB_01395280;
            if ((local_60 != 0 && local_60 != -0x10) && (local_60 != -8)) {
              FUN_00f0f6e0(&local_70);
            }
            goto LAB_00d3fe7c;
          }
          lVar3 = puVar5[9];
          if (lVar3 != local_88) break;
LAB_00d3fcac:
          lVar3 = local_88;
          puVar5 = puVar4;
        }
      } while( true );
    }
LAB_00d3fe7c:
    if ((local_88 != 0 && local_88 != -8) && (local_88 != -0x10)) {
      FUN_00f0f6e0(&local_98);
    }
  }
  operator_delete((void *)param_1[5]);
  FUN_00f00df4(param_1);
  operator_delete(param_1);
  return;
}

