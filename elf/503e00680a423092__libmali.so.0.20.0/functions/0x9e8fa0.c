// 功能：功能未能确认；可见将 0 写入 plVar8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009e8fa0
// address: 0x9e8fa0
// body: available
// range: 0x9e8fa0-0x9e930b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009e8fa0(long param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *local_8;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar2[1];
    if (puVar9 == (undefined8 *)puVar2[2]) {
LAB_009e901c:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x9e9028);
      (*pcVar1)();
    }
    if ((undefined *)*puVar9 != &DAT_013eaa68) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar2[2] == puVar9) goto LAB_009e901c;
      } while ((undefined *)*puVar9 != &DAT_013eaa68);
    }
    plVar3 = (long *)puVar9[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013eaa68);
  }
  uVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013eaa68);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013eb090,1);
  if (plVar3 != (long *)0x0) {
    lVar5 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013eb090);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                               (*(long **)(param_1 + 8),&DAT_013eac10,1);
    if (plVar3 == (long *)0x0) {
      if (lVar5 == 0) goto LAB_009e91f0;
    }
    else {
      lVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013eac10);
      if (lVar5 == 0) goto LAB_009e9160;
    }
    pvVar7 = operator_new(0x78);
    FUN_00a2c44c();
    plVar3 = *(long **)(param_1 + 0x70);
    *(void **)(param_1 + 0x70) = pvVar7;
    goto joined_r0x009e91e0;
  }
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013eac10,1);
  if (plVar3 == (long *)0x0) {
LAB_009e91f0:
    pvVar7 = operator_new(0x4a8);
    FUN_00a4bd50();
    plVar3 = *(long **)(param_1 + 0x80);
    *(void **)(param_1 + 0x80) = pvVar7;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
      pvVar7 = *(void **)(param_1 + 0x80);
    }
    lVar5 = FUN_00950444(pvVar7);
    *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(param_1 + 0x88);
    FUN_0095a8b8(lVar5,0);
    lVar6 = *(long *)(param_1 + 0x80);
  }
  else {
    lVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013eac10);
LAB_009e9160:
    if (lVar6 == 0) goto LAB_009e91f0;
  }
  FUN_00952cc0(&local_8);
  plVar3 = local_8;
  plVar8 = *(long **)(param_1 + 0x78);
  local_8 = (long *)0x0;
  *(long **)(param_1 + 0x78) = plVar3;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 8))();
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 8))();
    }
    plVar3 = *(long **)(param_1 + 0x78);
  }
  if (*(long *)(lVar6 + 0x4a0) == 0) {
    plVar8 = operator_new(0x48);
    *(undefined4 *)(plVar8 + 1) = 0;
    *(undefined4 *)(plVar8 + 5) = 0;
    *plVar8 = (long)(plVar8 + 2);
    *(undefined4 *)((long)plVar8 + 0xc) = 1;
    plVar8[3] = 0;
    *(undefined4 *)(plVar8 + 4) = 0;
    *(undefined4 *)((long)plVar8 + 0x24) = 0;
    plVar8[7] = 0;
    *(undefined1 *)(plVar8 + 8) = 0;
    *(undefined4 *)((long)plVar8 + 0x44) = 0;
    puVar2 = *(undefined8 **)(lVar6 + 0x4a0);
    *(long **)(lVar6 + 0x4a0) = plVar8;
    if (puVar2 != (undefined8 *)0x0) {
      if (*(uint *)(puVar2 + 5) == 0) {
LAB_009e92d8:
        plVar10 = (long *)puVar2[3];
      }
      else {
        plVar8 = (long *)puVar2[3];
        plVar10 = plVar8 + (ulong)*(uint *)(puVar2 + 5) * 2;
        if (plVar8 != plVar10) {
          do {
            if (((*plVar8 != -8) && (*plVar8 != -0x10)) &&
               (pvVar7 = (void *)plVar8[1], pvVar7 != (void *)0x0)) {
              if (*(void **)((long)pvVar7 + 0x18) != (void *)0x0) {
                operator_delete(*(void **)((long)pvVar7 + 0x18));
              }
              operator_delete(pvVar7);
            }
            plVar8 = plVar8 + 2;
          } while (plVar10 != plVar8);
          goto LAB_009e92d8;
        }
      }
      operator_delete(plVar10);
      if ((undefined8 *)*puVar2 != puVar2 + 2) {
        free((undefined8 *)*puVar2);
      }
      operator_delete(puVar2);
    }
  }
  FUN_00a4d360(lVar6);
  FUN_00a70440(plVar3 + 0xe,*(undefined8 *)(lVar6 + 0x4a0));
  lVar5 = *(long *)(param_1 + 0x78);
  pvVar7 = operator_new(0x78);
  FUN_00a2c44c();
  plVar3 = *(long **)(param_1 + 0x70);
  *(void **)(param_1 + 0x70) = pvVar7;
joined_r0x009e91e0:
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
    pvVar7 = *(void **)(param_1 + 0x70);
  }
  FUN_00a338a0(pvVar7,*(undefined8 *)(param_1 + 0x88),uVar4,lVar5);
  return *(undefined8 *)(param_1 + 0x70);
}

