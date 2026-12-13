// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00dd99e4
// address: 0xdd99e4
// body: available
// range: 0xdd99e4-0xdd9c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dd99e4(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  int *piVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int *piVar8;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  puVar3 = operator_new(0x70);
  puVar3[6] = 0;
  *puVar3 = 1;
  *(undefined8 *)(puVar3 + 2) = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[0xc] = 0;
  *(undefined8 *)(puVar3 + 8) = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0x12] = 0;
  *(undefined8 *)(puVar3 + 0xe) = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0x18] = 0;
  *(undefined8 *)(puVar3 + 0x14) = 0;
  puVar3[0x16] = 0;
  puVar3[0x17] = 0;
  *(undefined8 *)(puVar3 + 0x1a) = param_2;
  pvVar7 = *(void **)(param_1 + 0x28);
  *(undefined4 **)(param_1 + 0x28) = puVar3;
  if (pvVar7 == (void *)0x0) {
    return 0;
  }
  if (*(uint *)((long)pvVar7 + 0x60) == 0) {
LAB_00dd9a70:
    operator_delete(*(void **)((long)pvVar7 + 0x50));
    uVar2 = *(uint *)((long)pvVar7 + 0x48);
    if (uVar2 == 0) goto LAB_00dd9ac8;
LAB_00dd9a80:
    piVar5 = *(int **)((long)pvVar7 + 0x38);
    piVar8 = piVar5 + (ulong)uVar2 * 0x12;
    if (piVar5 != piVar8) {
      do {
        if ((1 < *piVar5 + 2U) && (*(void **)(piVar5 + 2) != *(void **)(piVar5 + 4))) {
          free(*(void **)(piVar5 + 4));
        }
        piVar5 = piVar5 + 0x12;
      } while (piVar8 != piVar5);
      goto LAB_00dd9ac8;
    }
  }
  else {
    puVar6 = *(undefined8 **)((long)pvVar7 + 0x50);
    puVar1 = puVar6 + (ulong)*(uint *)((long)pvVar7 + 0x60) * 5;
    local_48 = 2;
    local_40 = 0;
    local_38 = -8;
    local_30 = 0;
    local_20 = 2;
    local_18 = 0;
    local_10 = -0x10;
    local_28 = &PTR_LAB_013acb40;
    local_8 = 0;
    if (puVar6 != puVar1) {
      do {
        lVar4 = puVar6[3];
        *puVar6 = &PTR_LAB_01395280;
        if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
          FUN_00f0f6e0(puVar6 + 1);
        }
        puVar6 = puVar6 + 5;
      } while (puVar1 != puVar6);
      local_28 = &PTR_LAB_01395280;
      if ((local_10 != -8 && local_10 != 0) && (local_10 != -0x10)) {
        FUN_00f0f6e0(&local_20);
      }
    }
    if ((local_38 == 0 || local_38 == -8) || (local_38 == -0x10)) goto LAB_00dd9a70;
    FUN_00f0f6e0(&local_48);
    operator_delete(*(void **)((long)pvVar7 + 0x50));
    uVar2 = *(uint *)((long)pvVar7 + 0x48);
    if (uVar2 != 0) goto LAB_00dd9a80;
LAB_00dd9ac8:
    piVar8 = *(int **)((long)pvVar7 + 0x38);
  }
  operator_delete(piVar8);
  if (*(uint *)((long)pvVar7 + 0x30) != 0) {
    piVar5 = *(int **)((long)pvVar7 + 0x20);
    piVar8 = piVar5 + (ulong)*(uint *)((long)pvVar7 + 0x30) * 0x12;
    if (piVar5 == piVar8) goto LAB_00dd9b28;
    do {
      if ((1 < *piVar5 + 2U) && (*(void **)(piVar5 + 2) != *(void **)(piVar5 + 4))) {
        free(*(void **)(piVar5 + 4));
      }
      piVar5 = piVar5 + 0x12;
    } while (piVar8 != piVar5);
  }
  piVar8 = *(int **)((long)pvVar7 + 0x20);
LAB_00dd9b28:
  operator_delete(piVar8);
  operator_delete(*(void **)((long)pvVar7 + 8));
  operator_delete(pvVar7);
  return 0;
}

