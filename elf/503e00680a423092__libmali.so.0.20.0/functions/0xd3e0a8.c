// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00d3e0a8
// address: 0xd3e0a8
// body: available
// range: 0xd3e0a8-0xd3ede7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d3e0a8(long param_1,undefined8 param_2)

{
  ulong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *local_8;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar8 = (undefined8 *)puVar3[1];
    if (puVar8 == (undefined8 *)puVar3[2]) goto LAB_00d3e128;
    if ((undefined *)*puVar8 != &DAT_013f8218) {
      do {
        puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar3[2] == puVar8) goto LAB_00d3e128;
      } while ((undefined *)*puVar8 != &DAT_013f8218);
    }
    plVar4 = (long *)puVar8[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f8218);
  }
  lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f8218);
  plVar4 = operator_new(0x38);
  *plVar4 = lVar5 + 0xe8;
  plVar4[1] = 0;
  plVar4[2] = 0;
  plVar4[3] = 0;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[6] = 0;
  pvVar11 = *(void **)(param_1 + 0x28);
  *(long **)(param_1 + 0x28) = plVar4;
  if (pvVar11 != (void *)0x0) {
    if (*(void **)((long)pvVar11 + 0x20) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar11 + 0x20));
    }
    plVar4 = *(long **)((long)pvVar11 + 8);
    plVar9 = *(long **)((long)pvVar11 + 0x10);
    if (plVar4 != plVar9) {
      do {
        if ((long *)*plVar4 != (long *)0x0) {
          (**(code **)(*(long *)*plVar4 + 8))();
        }
        plVar4 = plVar4 + 1;
      } while (plVar9 != plVar4);
      plVar9 = *(long **)((long)pvVar11 + 8);
    }
    if (plVar9 != (long *)0x0) {
      operator_delete(plVar9);
    }
    operator_delete(pvVar11);
  }
  if (DAT_013f4228 == '\0') {
    puVar3 = *(undefined8 **)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 0x28);
    if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
      puVar8 = (undefined8 *)puVar3[1];
      if (puVar8 == (undefined8 *)puVar3[2]) {
LAB_00d3e128:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xd3e134);
        (*pcVar2)();
      }
      if ((undefined *)*puVar8 != &DAT_013f43d0) {
        do {
          puVar8 = puVar8 + 2;
          if ((undefined8 *)puVar3[2] == puVar8) goto LAB_00d3e128;
        } while ((undefined *)*puVar8 != &DAT_013f43d0);
      }
      plVar4 = (long *)puVar8[1];
    }
    else {
      plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f43d0);
    }
    lVar10 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f43d0);
    plVar4 = *(long **)(lVar10 + 0x28);
    puVar3 = operator_new(0x10);
    puVar3[1] = plVar4;
    *puVar3 = &PTR_LAB_01386580;
    *plVar4 = lVar5;
    plVar4 = *(long **)(lVar5 + 0x10);
    if (plVar4 == *(long **)(lVar5 + 0x18)) {
      plVar9 = *(long **)(lVar5 + 8);
      lVar10 = (long)plVar4 - (long)plVar9;
      uVar7 = lVar10 >> 3;
      if (uVar7 == 0) {
        uVar12 = 8;
LAB_00d3ec28:
        plVar6 = operator_new(uVar12);
        plVar9 = *(long **)(lVar5 + 8);
        plVar13 = plVar6 + 1;
        plVar4 = *(long **)(lVar5 + 0x10);
        lVar10 = (long)plVar4 - (long)plVar9;
      }
      else {
        uVar1 = uVar7 * 2;
        uVar12 = 0xfffffffffffffff8;
        if ((uVar1 < uVar7) || (0x1fffffffffffffff < uVar1)) goto LAB_00d3ec28;
        uVar12 = uVar7 << 4;
        plVar13 = (long *)&DAT_00000008;
        plVar6 = (long *)0x0;
        if (uVar1 != 0) goto LAB_00d3ec28;
      }
      if ((long)plVar6 + lVar10 != 0) {
        *(undefined8 **)((long)plVar6 + lVar10) = puVar3;
        plVar4 = *(long **)(lVar5 + 0x10);
        plVar9 = *(long **)(lVar5 + 8);
      }
      if (plVar9 != plVar4) {
        plVar13 = plVar9;
        plVar14 = plVar6;
        do {
          if (plVar14 != (long *)0x0) {
            lVar10 = *plVar13;
            *plVar13 = 0;
            *plVar14 = lVar10;
          }
          plVar13 = plVar13 + 1;
          plVar14 = plVar14 + 1;
        } while (plVar13 != plVar4);
        plVar14 = *(long **)(lVar5 + 8);
        uVar7 = (long)plVar4 - (long)(plVar9 + 1);
        plVar4 = *(long **)(lVar5 + 0x10);
        plVar13 = (long *)((long)plVar6 + (uVar7 & 0xfffffffffffffff8) + 0x10);
        if (plVar14 != plVar4) {
          do {
            if ((long *)*plVar14 != (long *)0x0) {
              (**(code **)(*(long *)*plVar14 + 8))();
            }
            plVar14 = plVar14 + 1;
          } while (plVar4 != plVar14);
          plVar4 = *(long **)(lVar5 + 8);
        }
      }
      if (plVar4 != (long *)0x0) {
        operator_delete(plVar4);
      }
      *(long **)(lVar5 + 8) = plVar6;
      *(long **)(lVar5 + 0x10) = plVar13;
      *(ulong *)(lVar5 + 0x18) = (long)plVar6 + uVar12;
    }
    else {
      lVar10 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)puVar3;
        lVar10 = *(long *)(lVar5 + 0x10);
      }
      *(long *)(lVar5 + 0x10) = lVar10 + 8;
    }
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f6718,1);
  if ((plVar4 != (long *)0x0) &&
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f6718), lVar5 != 0)) {
    lVar10 = *(long *)(param_1 + 0x28);
    plVar4 = *(long **)(lVar5 + 0x28);
    puVar3 = operator_new(0x10);
    puVar3[1] = plVar4;
    *puVar3 = &PTR_LAB_013865e0;
    *plVar4 = lVar10;
    plVar4 = *(long **)(lVar10 + 0x10);
    if (plVar4 == *(long **)(lVar10 + 0x18)) {
      plVar9 = *(long **)(lVar10 + 8);
      lVar5 = (long)plVar4 - (long)plVar9;
      uVar7 = lVar5 >> 3;
      if (uVar7 == 0) {
        uVar12 = 8;
LAB_00d3e840:
        plVar6 = operator_new(uVar12);
        plVar9 = *(long **)(lVar10 + 8);
        plVar13 = plVar6 + 1;
        plVar4 = *(long **)(lVar10 + 0x10);
        lVar5 = (long)plVar4 - (long)plVar9;
      }
      else {
        uVar1 = uVar7 * 2;
        uVar12 = 0xfffffffffffffff8;
        if ((uVar1 < uVar7) || (0x1fffffffffffffff < uVar1)) goto LAB_00d3e840;
        uVar12 = uVar7 << 4;
        plVar13 = (long *)&DAT_00000008;
        plVar6 = (long *)0x0;
        if (uVar1 != 0) goto LAB_00d3e840;
      }
      if ((long)plVar6 + lVar5 != 0) {
        *(undefined8 **)((long)plVar6 + lVar5) = puVar3;
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar9 = *(long **)(lVar10 + 8);
      }
      if (plVar4 != plVar9) {
        plVar13 = plVar9;
        plVar14 = plVar6;
        do {
          if (plVar14 != (long *)0x0) {
            lVar5 = *plVar13;
            *plVar13 = 0;
            *plVar14 = lVar5;
          }
          plVar13 = plVar13 + 1;
          plVar14 = plVar14 + 1;
        } while (plVar13 != plVar4);
        plVar14 = *(long **)(lVar10 + 8);
        uVar7 = (long)plVar4 - (long)(plVar9 + 1);
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar13 = (long *)((long)plVar6 + (uVar7 & 0xfffffffffffffff8) + 0x10);
        if (plVar14 != plVar4) {
          do {
            if ((long *)*plVar14 != (long *)0x0) {
              (**(code **)(*(long *)*plVar14 + 8))();
            }
            plVar14 = plVar14 + 1;
          } while (plVar4 != plVar14);
          plVar4 = *(long **)(lVar10 + 8);
        }
      }
      if (plVar4 != (long *)0x0) {
        operator_delete(plVar4);
      }
      *(long **)(lVar10 + 8) = plVar6;
      *(long **)(lVar10 + 0x10) = plVar13;
      *(ulong *)(lVar10 + 0x18) = (long)plVar6 + uVar12;
    }
    else {
      lVar5 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)puVar3;
        lVar5 = *(long *)(lVar10 + 0x10);
      }
      *(long *)(lVar10 + 0x10) = lVar5 + 8;
    }
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f8539,1);
  if ((plVar4 != (long *)0x0) &&
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f8539), lVar5 != 0)) {
    lVar10 = *(long *)(param_1 + 0x28);
    plVar4 = *(long **)(lVar5 + 0x28);
    puVar3 = operator_new(0x10);
    puVar3[1] = plVar4;
    *puVar3 = &PTR_LAB_01386640;
    *plVar4 = lVar10;
    plVar4 = *(long **)(lVar10 + 0x10);
    if (plVar4 == *(long **)(lVar10 + 0x18)) {
      plVar9 = *(long **)(lVar10 + 8);
      lVar5 = (long)plVar4 - (long)plVar9;
      uVar7 = lVar5 >> 3;
      if (uVar7 == 0) {
        uVar12 = 8;
LAB_00d3e928:
        plVar6 = operator_new(uVar12);
        plVar9 = *(long **)(lVar10 + 8);
        plVar13 = plVar6 + 1;
        plVar4 = *(long **)(lVar10 + 0x10);
        lVar5 = (long)plVar4 - (long)plVar9;
      }
      else {
        uVar1 = uVar7 * 2;
        uVar12 = 0xfffffffffffffff8;
        if ((uVar1 < uVar7) || (0x1fffffffffffffff < uVar1)) goto LAB_00d3e928;
        uVar12 = uVar7 << 4;
        plVar13 = (long *)&DAT_00000008;
        plVar6 = (long *)0x0;
        if (uVar1 != 0) goto LAB_00d3e928;
      }
      if ((long)plVar6 + lVar5 != 0) {
        *(undefined8 **)((long)plVar6 + lVar5) = puVar3;
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar9 = *(long **)(lVar10 + 8);
      }
      if (plVar9 != plVar4) {
        plVar13 = plVar9;
        plVar14 = plVar6;
        do {
          if (plVar14 != (long *)0x0) {
            lVar5 = *plVar13;
            *plVar13 = 0;
            *plVar14 = lVar5;
          }
          plVar13 = plVar13 + 1;
          plVar14 = plVar14 + 1;
        } while (plVar13 != plVar4);
        plVar14 = *(long **)(lVar10 + 8);
        uVar7 = (long)plVar4 - (long)(plVar9 + 1);
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar13 = (long *)((long)plVar6 + (uVar7 & 0xfffffffffffffff8) + 0x10);
        if (plVar14 != plVar4) {
          do {
            if ((long *)*plVar14 != (long *)0x0) {
              (**(code **)(*(long *)*plVar14 + 8))();
            }
            plVar14 = plVar14 + 1;
          } while (plVar4 != plVar14);
          plVar4 = *(long **)(lVar10 + 8);
        }
      }
      if (plVar4 != (long *)0x0) {
        operator_delete(plVar4);
      }
      *(long **)(lVar10 + 8) = plVar6;
      *(long **)(lVar10 + 0x10) = plVar13;
      *(ulong *)(lVar10 + 0x18) = (long)plVar6 + uVar12;
    }
    else {
      lVar5 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)puVar3;
        lVar5 = *(long *)(lVar10 + 0x10);
      }
      *(long *)(lVar10 + 0x10) = lVar5 + 8;
    }
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f5758,1);
  if ((plVar4 != (long *)0x0) &&
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f5758), lVar5 != 0)) {
    lVar10 = *(long *)(param_1 + 0x28);
    plVar4 = *(long **)(lVar5 + 0x28);
    local_8 = operator_new(0x10);
    local_8[1] = plVar4;
    *local_8 = &PTR_LAB_013866a0;
    *plVar4 = lVar10;
    puVar3 = *(undefined8 **)(lVar10 + 0x10);
    if (puVar3 == *(undefined8 **)(lVar10 + 0x18)) {
      FUN_00d3de20(lVar10 + 8,&local_8);
    }
    else {
      lVar5 = 0;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = local_8;
        lVar5 = *(long *)(lVar10 + 0x10);
      }
      *(long *)(lVar10 + 0x10) = lVar5 + 8;
    }
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f51d0,1);
  if ((plVar4 != (long *)0x0) &&
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f51d0), lVar5 != 0)) {
    lVar10 = *(long *)(param_1 + 0x28);
    plVar4 = *(long **)(lVar5 + 0x28);
    puVar3 = operator_new(0x10);
    puVar3[1] = plVar4;
    *puVar3 = &PTR_LAB_01386700;
    *plVar4 = lVar10;
    plVar4 = *(long **)(lVar10 + 0x10);
    if (plVar4 == *(long **)(lVar10 + 0x18)) {
      plVar9 = *(long **)(lVar10 + 8);
      lVar5 = (long)plVar4 - (long)plVar9;
      uVar7 = lVar5 >> 3;
      if (uVar7 == 0) {
        uVar12 = 8;
LAB_00d3ea20:
        plVar6 = operator_new(uVar12);
        plVar9 = *(long **)(lVar10 + 8);
        plVar13 = plVar6 + 1;
        plVar4 = *(long **)(lVar10 + 0x10);
        lVar5 = (long)plVar4 - (long)plVar9;
      }
      else {
        uVar1 = uVar7 * 2;
        uVar12 = 0xfffffffffffffff8;
        if ((uVar1 < uVar7) || (0x1fffffffffffffff < uVar1)) goto LAB_00d3ea20;
        uVar12 = uVar7 << 4;
        plVar13 = (long *)&DAT_00000008;
        plVar6 = (long *)0x0;
        if (uVar1 != 0) goto LAB_00d3ea20;
      }
      if ((long)plVar6 + lVar5 != 0) {
        *(undefined8 **)((long)plVar6 + lVar5) = puVar3;
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar9 = *(long **)(lVar10 + 8);
      }
      if (plVar4 != plVar9) {
        plVar13 = plVar9;
        plVar14 = plVar6;
        do {
          if (plVar14 != (long *)0x0) {
            lVar5 = *plVar13;
            *plVar13 = 0;
            *plVar14 = lVar5;
          }
          plVar13 = plVar13 + 1;
          plVar14 = plVar14 + 1;
        } while (plVar4 != plVar13);
        plVar14 = *(long **)(lVar10 + 8);
        uVar7 = (long)plVar4 - (long)(plVar9 + 1);
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar13 = (long *)((long)plVar6 + (uVar7 & 0xfffffffffffffff8) + 0x10);
        if (plVar14 != plVar4) {
          do {
            if ((long *)*plVar14 != (long *)0x0) {
              (**(code **)(*(long *)*plVar14 + 8))();
            }
            plVar14 = plVar14 + 1;
          } while (plVar4 != plVar14);
          plVar4 = *(long **)(lVar10 + 8);
        }
      }
      if (plVar4 != (long *)0x0) {
        operator_delete(plVar4);
      }
      *(long **)(lVar10 + 8) = plVar6;
      *(long **)(lVar10 + 0x10) = plVar13;
      *(ulong *)(lVar10 + 0x18) = (long)plVar6 + uVar12;
    }
    else {
      lVar5 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)puVar3;
        lVar5 = *(long *)(lVar10 + 0x10);
      }
      *(long *)(lVar10 + 0x10) = lVar5 + 8;
    }
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f6618,1);
  if ((plVar4 != (long *)0x0) &&
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f6618), lVar5 != 0)) {
    lVar10 = *(long *)(param_1 + 0x28);
    plVar4 = *(long **)(lVar5 + 0x28);
    local_8 = operator_new(0x10);
    local_8[1] = plVar4;
    *local_8 = &PTR_LAB_01386760;
    *plVar4 = lVar10;
    puVar3 = *(undefined8 **)(lVar10 + 0x10);
    if (puVar3 == *(undefined8 **)(lVar10 + 0x18)) {
      FUN_00d3df64(lVar10 + 8,&local_8);
    }
    else {
      lVar5 = 0;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = local_8;
        lVar5 = *(long *)(lVar10 + 0x10);
      }
      *(long *)(lVar10 + 0x10) = lVar5 + 8;
    }
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f4e80,1);
  if ((plVar4 != (long *)0x0) &&
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f4e80), lVar5 != 0)) {
    lVar10 = *(long *)(param_1 + 0x28);
    plVar4 = *(long **)(lVar5 + 0x28);
    puVar3 = operator_new(0x10);
    puVar3[1] = plVar4;
    *puVar3 = &PTR_LAB_013867c0;
    *plVar4 = lVar10;
    plVar4 = *(long **)(lVar10 + 0x10);
    if (plVar4 == *(long **)(lVar10 + 0x18)) {
      plVar9 = *(long **)(lVar10 + 8);
      lVar5 = (long)plVar4 - (long)plVar9;
      uVar7 = lVar5 >> 3;
      if (uVar7 == 0) {
        uVar12 = 8;
LAB_00d3eb18:
        plVar6 = operator_new(uVar12);
        plVar9 = *(long **)(lVar10 + 8);
        plVar13 = plVar6 + 1;
        plVar4 = *(long **)(lVar10 + 0x10);
        lVar5 = (long)plVar4 - (long)plVar9;
      }
      else {
        uVar1 = uVar7 * 2;
        uVar12 = 0xfffffffffffffff8;
        if ((uVar1 < uVar7) || (0x1fffffffffffffff < uVar1)) goto LAB_00d3eb18;
        uVar12 = uVar7 << 4;
        plVar13 = (long *)&DAT_00000008;
        plVar6 = (long *)0x0;
        if (uVar1 != 0) goto LAB_00d3eb18;
      }
      if ((long)plVar6 + lVar5 != 0) {
        *(undefined8 **)((long)plVar6 + lVar5) = puVar3;
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar9 = *(long **)(lVar10 + 8);
      }
      if (plVar4 != plVar9) {
        plVar13 = plVar9;
        plVar14 = plVar6;
        do {
          if (plVar14 != (long *)0x0) {
            lVar5 = *plVar13;
            *plVar13 = 0;
            *plVar14 = lVar5;
          }
          plVar13 = plVar13 + 1;
          plVar14 = plVar14 + 1;
        } while (plVar13 != plVar4);
        plVar14 = *(long **)(lVar10 + 8);
        uVar7 = (long)plVar4 - (long)(plVar9 + 1);
        plVar4 = *(long **)(lVar10 + 0x10);
        plVar13 = (long *)((long)plVar6 + (uVar7 & 0xfffffffffffffff8) + 0x10);
        if (plVar14 != plVar4) {
          do {
            if ((long *)*plVar14 != (long *)0x0) {
              (**(code **)(*(long *)*plVar14 + 8))();
            }
            plVar14 = plVar14 + 1;
          } while (plVar4 != plVar14);
          plVar4 = *(long **)(lVar10 + 8);
        }
      }
      if (plVar4 != (long *)0x0) {
        operator_delete(plVar4);
      }
      *(long **)(lVar10 + 8) = plVar6;
      *(long **)(lVar10 + 0x10) = plVar13;
      *(ulong *)(lVar10 + 0x18) = (long)plVar6 + uVar12;
    }
    else {
      lVar5 = 0;
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)puVar3;
        lVar5 = *(long *)(lVar10 + 0x10);
      }
      *(long *)(lVar10 + 0x10) = lVar5 + 8;
    }
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f4e98,1);
  if ((plVar4 == (long *)0x0) ||
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f4e98), lVar5 == 0)) goto LAB_00d3e5d4;
  lVar10 = *(long *)(param_1 + 0x28);
  plVar4 = *(long **)(lVar5 + 0x28);
  puVar3 = operator_new(0x10);
  puVar3[1] = plVar4;
  *puVar3 = &PTR_LAB_01386820;
  *plVar4 = lVar10;
  plVar4 = *(long **)(lVar10 + 0x10);
  if (plVar4 != *(long **)(lVar10 + 0x18)) {
    lVar5 = 0;
    if (plVar4 != (long *)0x0) {
      *plVar4 = (long)puVar3;
      lVar5 = *(long *)(lVar10 + 0x10);
    }
    *(long *)(lVar10 + 0x10) = lVar5 + 8;
    goto LAB_00d3e5d4;
  }
  plVar9 = *(long **)(lVar10 + 8);
  lVar5 = (long)plVar4 - (long)plVar9;
  uVar7 = lVar5 >> 3;
  if (uVar7 == 0) {
    uVar12 = 8;
LAB_00d3e758:
    plVar6 = operator_new(uVar12);
    plVar9 = *(long **)(lVar10 + 8);
    plVar13 = plVar6 + 1;
    plVar4 = *(long **)(lVar10 + 0x10);
    lVar5 = (long)plVar4 - (long)plVar9;
  }
  else {
    uVar1 = uVar7 * 2;
    uVar12 = 0xfffffffffffffff8;
    if ((uVar1 < uVar7) || (0x1fffffffffffffff < uVar1)) goto LAB_00d3e758;
    uVar12 = uVar7 << 4;
    plVar13 = (long *)&DAT_00000008;
    plVar6 = (long *)0x0;
    if (uVar1 != 0) goto LAB_00d3e758;
  }
  if ((long)plVar6 + lVar5 != 0) {
    *(undefined8 **)((long)plVar6 + lVar5) = puVar3;
    plVar4 = *(long **)(lVar10 + 0x10);
    plVar9 = *(long **)(lVar10 + 8);
  }
  if (plVar9 != plVar4) {
    plVar13 = plVar9;
    plVar14 = plVar6;
    do {
      if (plVar14 != (long *)0x0) {
        lVar5 = *plVar13;
        *plVar13 = 0;
        *plVar14 = lVar5;
      }
      plVar13 = plVar13 + 1;
      plVar14 = plVar14 + 1;
    } while (plVar13 != plVar4);
    plVar14 = *(long **)(lVar10 + 8);
    uVar7 = (long)plVar4 - (long)(plVar9 + 1);
    plVar4 = *(long **)(lVar10 + 0x10);
    plVar13 = (long *)((long)plVar6 + (uVar7 & 0xfffffffffffffff8) + 0x10);
    if (plVar14 != plVar4) {
      do {
        if ((long *)*plVar14 != (long *)0x0) {
          (**(code **)(*(long *)*plVar14 + 8))();
        }
        plVar14 = plVar14 + 1;
      } while (plVar4 != plVar14);
      plVar4 = *(long **)(lVar10 + 8);
    }
  }
  if (plVar4 != (long *)0x0) {
    operator_delete(plVar4);
  }
  *(long **)(lVar10 + 8) = plVar6;
  *(long **)(lVar10 + 0x10) = plVar13;
  *(ulong *)(lVar10 + 0x18) = (long)plVar6 + uVar12;
LAB_00d3e5d4:
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f4248,1);
  if (((plVar4 != (long *)0x0) &&
      (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f4248), lVar5 != 0)) &&
     (*(long *)(lVar5 + 0x38) != 0)) {
    (**(code **)(lVar5 + 0x40))(lVar5 + 0x28,param_1,param_2,*(undefined8 *)(param_1 + 0x28));
  }
  return 0;
}

